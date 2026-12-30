// FUN_0c402050 @ 0xc402050  (thumb)

undefined4 FUN_0c402050(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  if (param_1 <= 0.0) {
    uVar1 = 0;
  }
  else if (param_1 < 120.0 == NAN(param_1)) {
    uVar1 = 0x43960000;
  }
  else {
    uVar1 = FUN_0c486028((param_1 - 127.23722) * -0.007859335);
    uVar2 = FUN_0c48f1e8(uVar1);
    FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x20000000,0xc05a2958,in_r3);
    uVar1 = FUN_0c4866c8();
  }
  return uVar1;
}


