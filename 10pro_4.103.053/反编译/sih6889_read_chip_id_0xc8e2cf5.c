// sih6889_read_chip_id @ 0xc8e2cf5  (thumb)

undefined4 sih6889_read_chip_id(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,2);
  if (iVar2 == 1) {
    uVar3 = func_0x0c19dce0(param_1,2);
  }
  else {
    iVar2 = func_0x0c19d7c8();
    if (iVar2 == 0) {
      uVar5 = func_0x0c19dba8(param_1,2,0);
      uVar3 = func_0x0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    else {
      uVar3 = func_0x0c19dc40(param_1,2,0);
    }
  }
  iVar2 = func_0x0c19d6c0(param_1,3);
  if (iVar2 == 1) {
    uVar4 = func_0x0c19dce0(param_1,3);
    func_0x0c5963d8(uVar1,uVar3,uVar4);
    return 0;
  }
  iVar2 = func_0x0c19d7c8();
  if (iVar2 == 0) {
    uVar5 = func_0x0c19dba8(param_1,3,0);
    uVar4 = func_0x0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    func_0x0c5963d8(uVar1,uVar3,uVar4);
    return 0;
  }
  uVar4 = func_0x0c19dc40(param_1,3,0);
  func_0x0c5963d8(uVar1,uVar3,uVar4);
  return 0;
}


