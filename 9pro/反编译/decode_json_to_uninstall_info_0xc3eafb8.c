// decode_json_to_uninstall_info @ 0xc3eafb8  (thumb)

undefined4 decode_json_to_uninstall_info(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint auStack_1c [2];
  uint uStack_14;
  
  auStack_1c[0] = 0;
  auStack_1c[1] = 0;
  uStack_14 = 0;
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 5) {
    func_0x0c10889c(param_1,0xffffffff,0x2c6240ea);
    uVar1 = func_0x0c1006a4(param_1,0xffffffff,0);
    auStack_1c[0] = CONCAT31(auStack_1c[0]._1_3_,uVar1);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,0xffffffff,0x2c75a01d);
    iVar2 = func_0x0c0fff1c(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uStack_14 = CONCAT31(uStack_14._1_3_,(char)iVar2);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c06b0e8(6,0x2c75a027,0x2c75a462,0x2c75b4dd,auStack_1c[0] & 0xff,uStack_14 & 0xff);
    uVar4 = FUN_0c3ddc68(auStack_1c);
    func_0x0c107540(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,(int)uVar4 >> 0x1f);
    uVar3 = 1;
  }
  else {
    func_0x0c105334(param_1,0xffffffff,0x2c759422);
    uVar3 = 0;
  }
  return uVar3;
}


