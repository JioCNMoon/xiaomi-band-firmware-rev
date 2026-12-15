// FUN_0c146c64 @ 0xc146c64  (thumb)

void FUN_0c146c64(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar1 = *(ushort *)(param_1 + 8);
  uVar5 = (uint)*(ushort *)(param_1 + 4);
  uVar4 = (uint)*(ushort *)(param_1 + 6);
  if (param_2 == 0) {
    if ((uVar5 == 0) || (uVar4 == 0)) {
      FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300,0x2cbdac18,0,0,uVar5,uVar4);
      uVar4 = (uint)*(ushort *)(param_1 + 6);
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x10);
      uVar5 = *(byte *)(param_1 + 1) - 7 & 0xff;
      if (uVar5 < 4) {
        iVar2 = iVar2 + *(int *)(uVar5 * 4 + 0x2cd81298);
      }
    }
    FUN_0c17a1f8(iVar2,0,uVar1 * uVar4);
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c172d78(&iStack_30,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      (**(code **)(iVar2 + 0x10))(param_1,&iStack_30);
      return;
    }
  }
  else {
    iStack_38 = uVar5 - 1;
    iStack_34 = uVar4 - 1;
    uStack_40 = 0;
    iVar2 = FUN_0c172e1c(&iStack_30,param_2,&uStack_40);
    if ((iVar2 != 0) && (iStack_30 <= iStack_28)) {
      if (iStack_2c <= iStack_24) {
        iVar2 = FUN_0c146bd8(param_1);
        iVar3 = FUN_0c174ca4(*(undefined1 *)(param_1 + 1));
        if (iStack_2c <= iStack_24) {
          do {
            FUN_0c17a1f8(iVar2,0,(iStack_28 - iStack_30) * iVar3 + iVar3 + 7 >> 3);
            iStack_2c = iStack_2c + 1;
            iVar2 = iVar2 + (uint)uVar1;
          } while (iStack_2c <= iStack_24);
        }
        pcVar6 = *(code **)(*(int *)(param_1 + 0x18) + 0x10);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,param_2);
        }
      }
    }
  }
  return;
}


