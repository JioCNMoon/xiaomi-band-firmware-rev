// cal_get_sync_status @ 0xc6c3cf4  (thumb)

void cal_get_sync_status(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uStack_3c;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  piVar1 = piRam20108e20;
  if (piRam20108e20 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6bb28,0x2cbd1080,0x2cdd1770);
  }
  else {
    *(undefined1 *)(piRam20108e20 + 0x16) = 0;
    uStack_2c = 0xf0014;
    auStack_30[0] = 1;
    iStack_24 = *(int *)(param_2 + 0x18) + 0x48;
    uStack_28 = 0;
    (**(code **)(*piVar1 + 0x2c))(*piVar1,auStack_30);
    uVar2 = func_0x0c597210(param_2,0xffffffff);
    uVar2 = FUN_0c6c5284(param_2,uVar2);
    func_0x0c5972e8();
    func_0x0c595e50(uVar2,0xc6c3ea9,0x27,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_3c,0);
    func_0x0c596f60(uVar2,0xff,0);
    iVar3 = FUN_0c5f7db8(uVar2);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x44) == 0) {
        uVar6 = 0x100;
      }
      else {
        uVar6 = 0x4000 / *(int *)(iVar3 + 0x44) & 0xffff;
      }
      func_0x0c597708(iVar3,uVar6);
      func_0x0c596248(iVar3,0x40);
      func_0x0c597000(iVar3,0x999999,0);
      func_0x0c596d80(iVar3,0xff,0);
      func_0x0c597290(iVar3,2,0,0x24);
      uVar4 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar4,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar4,0x999999,0);
      uVar5 = FUN_0ca41974(piRam20108e20[9]);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ac8(uVar4,iVar3,0xe,0,8);
      (**(code **)(*piRam20108e20 + 0xf8))(*piRam20108e20,&UNK_0c6c40fd,uVar2,uVar2);
      iVar3 = iRam20108e1c;
      *(undefined1 *)(piRam20108e20 + 0x16) = 1;
      if (iVar3 == 0) {
        iVar3 = func_0x0c596ed8(&UNK_0c6c407d,3000,uVar2);
        iRam20108e1c = iVar3;
      }
      func_0x0c597040(iVar3,1);
    }
  }
  return;
}


