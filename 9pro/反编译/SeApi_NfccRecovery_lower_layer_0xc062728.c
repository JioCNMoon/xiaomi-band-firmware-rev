// SeApi_NfccRecovery_lower_layer @ 0xc062728  (thumb)

undefined4 SeApi_NfccRecovery_lower_layer(int param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = func_0x0c064b8a(0x2c5e24e4,0x824,0);
  }
  *(undefined1 *)((ulonglong)uVar1 >> 0x20) = *(undefined1 *)((int)uVar1 + 0x3c);
  return 0;
}


