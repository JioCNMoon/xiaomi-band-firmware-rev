//  @ 0xc401fe8  (thumb)

undefined4 FUN_0c401fe8(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  if (param_1 <= 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c486028(-param_1 / 104.64574);
    uVar2 = func_0x0c489108(uVar1);
    uVar2 = func_0x0c485d68(0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_r3);
    func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xa0000000,0x405fcf2e);
    uVar1 = func_0x0c4866c8();
  }
  return uVar1;
}


