// FUN_0c2ddd4c @ 0xc2ddd4c  (thumb)

void FUN_0c2ddd4c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      uVar1 = FUN_0c486028(*(undefined4 *)(param_3 + 8));
      check_support_language
                (uRam200d0b10,0x2c6e5637,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_4);
      uVar1 = FUN_0c486028(*(undefined4 *)(param_3 + 0xc));
      check_support_language(uRam200d0b1c,0x2c6e5637,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      uVar1 = FUN_0c486028(*(undefined4 *)(param_3 + 0x10));
      check_support_language(uRam200d0b28,0x2c6e5637,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      param_3 = 1;
    }
  }
  else {
    param_3 = 0;
  }
  uRam200d0a78 = (char)param_3;
  return;
}


