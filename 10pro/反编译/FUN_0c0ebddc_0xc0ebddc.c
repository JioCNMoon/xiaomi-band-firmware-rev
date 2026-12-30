// FUN_0c0ebddc @ 0xc0ebddc  (thumb)

void FUN_0c0ebddc(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 uStack_1d;
  undefined1 auStack_1c [4];
  
  iVar3 = 0;
LAB_0c0ebdea:
  iVar1 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x1c))(param_1);
  if (iVar1 != 0) {
    do {
      sVar2 = *(short *)(param_1 + 0x74);
      iVar1 = *(short *)(param_1 + 0x70) + 1;
      if (iVar1 < sVar2) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x70);
      }
      else {
        uVar4 = 0;
      }
      if (iVar1 < sVar2) {
        uVar4 = (int)(short)uVar4 + 1;
      }
      iVar1 = *(int *)(param_1 + 0xa4);
      if ((int)*(short *)(param_1 + 0x72) == uVar4) {
        uStack_1d = (**(code **)(iVar1 + 0x14))(param_1,auStack_1c);
LAB_0c0ebee6:
        uVar4 = 1;
        puVar5 = &uStack_1d;
      }
      else {
        if (*(code **)(iVar1 + 0x44) == (code *)0x0) {
          uStack_1d = (**(code **)(iVar1 + 0x14))(param_1,auStack_1c);
          *(undefined1 *)(*(int *)(param_1 + 0x78) + (int)*(short *)(param_1 + 0x70)) = uStack_1d;
          *(short *)(param_1 + 0x70) = (short)uVar4;
          goto LAB_0c0ebee6;
        }
        if (*(short *)(param_1 + 0x70) < *(short *)(param_1 + 0x72)) {
          sVar2 = (*(short *)(param_1 + 0x72) + -1) - *(short *)(param_1 + 0x70);
        }
        else if (*(short *)(param_1 + 0x72) == 0) {
          sVar2 = (sVar2 + -1) - *(short *)(param_1 + 0x70);
        }
        else {
          sVar2 = sVar2 - *(short *)(param_1 + 0x70);
        }
        puVar5 = (undefined1 *)((int)*(short *)(param_1 + 0x70) + *(int *)(param_1 + 0x78));
        uVar4 = (**(code **)(iVar1 + 0x44))(param_1,puVar5,sVar2);
        if ((int)uVar4 < 1) goto LAB_0c0ebdea;
        *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + (short)uVar4;
        if (*(short *)(param_1 + 0x74) <= *(short *)(param_1 + 0x70)) {
          *(undefined2 *)(param_1 + 0x70) = 0;
        }
        uVar4 = uVar4 & 0xffff;
      }
      iVar3 = FUN_0c0ebc64(param_1,puVar5,uVar4);
      iVar1 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x1c))(param_1);
      if (iVar1 == 0) break;
    } while( true );
  }
  if (*(short *)(param_1 + 0x70) < *(short *)(param_1 + 0x72)) {
    if ((ushort)((*(short *)(param_1 + 0x74) + *(short *)(param_1 + 0x70)) -
                *(short *)(param_1 + 0x72)) < (ushort)*(byte *)(param_1 + 0xac))
    goto joined_r0x0c0ebf38;
  }
  else if ((ushort)(*(short *)(param_1 + 0x70) - *(short *)(param_1 + 0x72)) <
           (ushort)*(byte *)(param_1 + 0xac)) goto joined_r0x0c0ebf38;
  FUN_0c0ebac0(param_1);
joined_r0x0c0ebf38:
  if (iVar3 != 0) {
    FUN_0c147aa0(0xffffffff,*(undefined4 *)(param_1 + 8),iVar3);
    return;
  }
  return;
}


