// FUN_0c63a0b8 @ 0xc63a0b8  (thumb)

void FUN_0c63a0b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0c63bdcc(param_1 + 0x230,param_2 & 0xff);
  if (param_2 == 6) {
    if (*(int *)(param_1 + 0x3e0) != 0 || *(int *)(param_1 + 0x3e4) != 0) {
      uVar1 = func_0x0c596428(param_1 + 0x164);
      uVar2 = func_0x0c596428(param_1 + 0x184);
      uVar3 = func_0x0c596428(param_1 + 0x144);
      iVar7 = *(int *)(param_1 + 0x3e0);
      iVar6 = *(int *)(param_1 + 0x3e4);
      uVar8 = *(undefined8 *)(param_1 + 0x3e0);
      iVar4 = FUN_0ca4fa14(0);
      iVar5 = *(int *)(param_1 + 0x3e0);
      uStack_40 = uVar1;
      uStack_3c = uVar2;
      uStack_38 = uVar3;
      if (iVar7 == 0 && iVar6 == 0) {
        uVar8 = FUN_0ca4fa14(0);
      }
      FUN_0c8fa7bc(0x42,3,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),iVar4 - iVar5,&uStack_40,3);
      *(undefined4 *)(param_1 + 0x3e0) = 0;
      *(undefined4 *)(param_1 + 0x3e4) = 0;
      return;
    }
  }
  else if (param_2 == 8) {
    iVar5 = *(int *)(param_1 + 1000);
    iVar4 = *(int *)(param_1 + 0x3ec);
    if (iVar5 != 0 || iVar4 != 0) {
      func_0x0c596e18(&uStack_40,0,0x20);
      uStack_3c = 1;
      iStack_30 = iVar5;
      iStack_2c = iVar4;
      iStack_28 = FUN_0ca4fa14(0);
      iStack_28 = iStack_28 - *(int *)(param_1 + 1000);
      FUN_0c63a03c(param_1,&uStack_40);
      *(undefined4 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3ec) = 0;
      return;
    }
  }
  return;
}


