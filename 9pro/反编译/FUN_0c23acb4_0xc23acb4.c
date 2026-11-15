//  @ 0xc23acb4  (thumb)

undefined8 FUN_0c23acb4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined1 uStack_20;
  
  iVar1 = func_0x0c071170(0x38);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6a6160,0x2c6923b3,0x2c6a8449);
    uVar3 = 0;
  }
  else {
    func_0x0c1ba740(iVar1,param_1,0x38);
    iStack_2c = param_2 >> 0x1f;
    uStack_20 = 0;
    puStack_24 = &UNK_0c2bb52d;
    iStack_30 = param_2;
    iStack_28 = iVar1;
    uVar3 = func_0x0c3b59ec(&iStack_30);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
      func_0x0c1d8498(iVar1);
      func_0x0c06b0e8(6,0x2c6a6188,0x2c6a5183,0x2c6a8449,param_2);
    }
    func_0x0c06b0e8(6,0x2c6a61cf,0x2c6a5183,0x2c6a8449,uVar3);
  }
  return uVar3;
}


