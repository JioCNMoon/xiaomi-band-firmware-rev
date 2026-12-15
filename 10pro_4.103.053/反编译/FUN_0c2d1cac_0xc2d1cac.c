// FUN_0c2d1cac @ 0xc2d1cac  (thumb)

undefined4 FUN_0c2d1cac(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  int iStack_68;
  int iStack_64;
  
  if ((*(int *)(param_2 + 0x15c) != 0) && (iVar1 = FUN_0c2d5f68(), iVar1 == 0)) {
    uVar4 = FUN_0ca284b8(*(undefined4 *)(param_2 + 0x15c),1);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
    *(int *)(param_2 + 0x50) = iVar1;
    if ((iVar1 == -1) || (iVar2 = FUN_0ca27958(iVar1,auStack_88), iVar2 != 0)) {
      uVar3 = FUN_0ca47eb0(2,iVar2);
      FUN_0c2d1c2c(uVar3,0x2cbf1abc,*(undefined4 *)(param_2 + 0x15c));
      if (*(int *)(param_2 + 0x50) != -1) {
        FUN_0ca2661c();
        *(undefined4 *)(param_2 + 0x50) = 0;
      }
      return 0x1a;
    }
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if ((uStack_80 & 0xf000) == 0x8000) {
      if (iStack_64 == -1 && iStack_68 == -1) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0c2d8064(*(undefined4 *)(param_2 + 0x10),0,param_1,*(undefined4 *)(param_2 + 8),
                             0x2cbf1acc,0x75a3,iStack_68,iStack_64);
      }
      goto LAB_0c2d1ccc;
    }
  }
  iStack_68 = -1;
  uVar3 = 0;
  iStack_64 = -1;
LAB_0c2d1ccc:
  *(int *)(param_2 + 0x148) = iStack_68;
  *(int *)(param_2 + 0x14c) = iStack_64;
  FUN_0c2d8f30(&uStack_98);
  *(undefined4 *)(param_2 + 0x20) = uStack_98;
  *(undefined4 *)(param_2 + 0x24) = uStack_94;
  *(undefined4 *)(param_2 + 0x28) = uStack_90;
  *(undefined4 *)(param_2 + 0x2c) = uStack_8c;
  return uVar3;
}


