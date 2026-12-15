// FUN_0c9f9df0 @ 0xc9f9df0  (thumb)

int FUN_0c9f9df0(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  undefined1 *unaff_r9;
  code *pcVar9;
  undefined1 uStack_2d;
  uint auStack_2c [2];
  
  uVar6 = 0;
  uVar7 = 0;
LAB_0c9f9e00:
  iVar3 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x1c))(param_1);
  if (iVar3 != 0) {
    do {
      sVar8 = (short)unaff_r9;
      uVar2 = *(ushort *)(param_1 + 0x80);
      iVar3 = *(short *)(param_1 + 0x7c) + 1;
      if (iVar3 < (short)uVar2) {
        sVar8 = *(short *)(param_1 + 0x7c);
      }
      pcVar9 = *(code **)(*(int *)(param_1 + 0xb0) + 0x44);
      sVar1 = *(short *)(param_1 + 0x7e);
      if (iVar3 < (short)uVar2) {
        unaff_r9 = (undefined1 *)(sVar8 + 1);
      }
      else {
        unaff_r9 = (undefined1 *)0x0;
      }
      if (pcVar9 == (code *)0x0) {
        pcVar9 = *(code **)(*(int *)(param_1 + 0xb0) + 0x14);
        if (pcVar9 != (code *)0x0) {
          uStack_2d = (*pcVar9)(param_1,auStack_2c);
          if ((undefined1 *)(int)sVar1 != unaff_r9) {
            *(undefined1 *)(*(int *)(param_1 + 0x84) + (int)*(short *)(param_1 + 0x7c)) = uStack_2d;
            *(short *)(param_1 + 0x7c) = (short)unaff_r9;
          }
          goto LAB_0c9f9f16;
        }
        unaff_r9 = (undefined1 *)0x0;
        if (uVar7 != 0) goto LAB_0c9f9e00;
        unaff_r9 = (undefined1 *)0x0;
      }
      else {
        if ((undefined1 *)(int)sVar1 == unaff_r9) {
          iVar3 = (*pcVar9)(param_1,&uStack_2d,1);
          if (iVar3 < 1) {
            uVar6 = 1;
            goto LAB_0c9f9e00;
          }
LAB_0c9f9f16:
          unaff_r9 = &uStack_2d;
          uVar6 = 1;
        }
        else {
          if (*(short *)(param_1 + 0x7c) < *(short *)(param_1 + 0x7e)) {
            uVar6 = (*(ushort *)(param_1 + 0x7e) - 1) - (uint)*(ushort *)(param_1 + 0x7c);
          }
          else {
            uVar6 = (uint)uVar2;
            if (*(short *)(param_1 + 0x7e) == 0) {
              uVar6 = uVar6 - 1;
            }
            uVar6 = uVar6 - *(ushort *)(param_1 + 0x7c);
          }
          uVar6 = uVar6 & 0xffff;
          unaff_r9 = (undefined1 *)((int)*(short *)(param_1 + 0x7c) + *(int *)(param_1 + 0x84));
          uVar4 = (*pcVar9)(param_1,unaff_r9,uVar6);
          if ((int)uVar4 < 1) goto LAB_0c9f9e00;
          uVar6 = uVar4 & 0xffff;
          *(short *)(param_1 + 0x7c) = *(short *)(param_1 + 0x7c) + (short)uVar4;
          if (*(short *)(param_1 + 0x80) <= *(short *)(param_1 + 0x7c)) {
            *(undefined2 *)(param_1 + 0x7c) = 0;
          }
        }
        if (uVar7 != 0) goto LAB_0c9f9e00;
      }
      uVar7 = FUN_0c9f9c44(param_1,unaff_r9,uVar6);
      iVar3 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x1c))(param_1);
      if (iVar3 == 0) break;
    } while( true );
  }
  if (*(short *)(param_1 + 0x7c) < *(short *)(param_1 + 0x7e)) {
    if ((ushort)((*(short *)(param_1 + 0x80) + *(short *)(param_1 + 0x7c)) -
                *(short *)(param_1 + 0x7e)) < (ushort)*(byte *)(param_1 + 0xb8))
    goto joined_r0x0c9f9f7a;
  }
  else if ((ushort)(*(short *)(param_1 + 0x7c) - *(short *)(param_1 + 0x7e)) <
           (ushort)*(byte *)(param_1 + 0xb8)) goto joined_r0x0c9f9f7a;
  iVar3 = FUN_0c9f94d0(param_1);
joined_r0x0c9f9f7a:
  if (uVar7 != 0) {
    if (uVar7 < 0x40) {
      auStack_2c[1] = 0;
      auStack_2c[0] = uVar7;
      iVar5 = FUN_0ca6682c(*(undefined4 *)(param_1 + 8));
      if (iVar5 == 0) {
        iVar3 = -3;
      }
      else {
        iVar3 = FUN_0ca69888(iVar5,auStack_2c);
        FUN_0ca668c4(iVar5);
      }
    }
    else {
      iVar3 = -0x16;
    }
    return iVar3;
  }
  return iVar3;
}


