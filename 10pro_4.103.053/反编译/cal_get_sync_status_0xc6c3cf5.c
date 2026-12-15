// cal_get_sync_status @ 0xc6c3cf5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_get_sync_status(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_3c;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  piVar1 = _DAT_0c6c3ea4;
  uStack_2c = _DAT_0c6c3e80;
  piVar7 = (int *)*_DAT_0c6c3ea4;
  if (piVar7 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6c3ea0,_DAT_0c6c3e9c,_DAT_0c6c3e98);
  }
  else {
    *(undefined1 *)(piVar7 + 0x16) = 0;
    auStack_30[0] = 1;
    iStack_24 = *(int *)(param_2 + 0x18) + 0x48;
    uStack_28 = 0;
    (**(code **)(*piVar7 + 0x2c))(*piVar7,auStack_30);
    uVar2 = func_0x0c597210(param_2,0xffffffff);
    uVar2 = func_0x0c6c5284(param_2,uVar2);
    func_0x0c5972e8();
    func_0x0c595e50(uVar2,_DAT_0c6c3e84,0x27,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_3c,0);
    func_0x0c596f60(uVar2,0xff,0);
    iVar3 = func_0x0c5f7db8(uVar2);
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
      func_0x0c909364(uVar4,_DAT_0c6c3e88,0xff,0);
      func_0x0c5966a0(uVar4,0x999999,0);
      uVar5 = func_0x0ca41974(*(undefined4 *)(*piVar1 + 0x24));
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ac8(uVar4,iVar3,0xe,0,8);
      (**(code **)(*(int *)*piVar1 + 0xf8))(*(int *)*piVar1,_DAT_0c6c3e8c,uVar2,uVar2);
      piVar7 = _DAT_0c6c3e90;
      iVar3 = *_DAT_0c6c3e90;
      *(undefined1 *)(*piVar1 + 0x58) = 1;
      if (iVar3 == 0) {
        iVar3 = func_0x0c596ed8(_DAT_0c6c3e94,3000,uVar2);
        *piVar7 = iVar3;
      }
      func_0x0c597040(iVar3,1);
    }
  }
  return;
}


