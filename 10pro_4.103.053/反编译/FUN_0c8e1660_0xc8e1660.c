// FUN_0c8e1660 @ 0xc8e1660  (thumb)

undefined4 FUN_0c8e1660(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_0c8e076c();
  iVar3 = FUN_0c19d6c0(param_1,2);
  if (iVar3 == 1) {
    uVar1 = FUN_0c19dce0(param_1,2);
    func_0x0c597148(uVar2,uVar1);
    return 0;
  }
  iVar3 = FUN_0c19d7c8();
  if (iVar3 == 0) {
    uVar4 = FUN_0c19dba8(param_1,2,0);
    uVar1 = FUN_0ca9d96c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    func_0x0c597148(uVar2,uVar1);
    return 0;
  }
  uVar1 = FUN_0c19dc40(param_1,2,0);
  func_0x0c597148(uVar2,uVar1);
  return 0;
}


