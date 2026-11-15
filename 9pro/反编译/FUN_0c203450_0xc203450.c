//  @ 0xc203450  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c203450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort *unaff_r4;
  ushort *unaff_r6;
  undefined4 unaff_r9;
  char in_CY;
  
  if (in_CY == '\0') {
    if (unaff_r6 != (ushort *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0c1bbaba(0xc,param_2,param_3,0xb3);
    unaff_r9 = FUN_0c1deba0();
    ingore_call_or_msg(unaff_r9,0x2c693078);
  }
  func_0x0c1bafe2(unaff_r9,2);
  uVar1 = FUN_0c1debbc();
  func_0x0c2eee14(uVar1,0x200ba28c,0xff);
  func_0x0c1bafe2(uVar1,2);
  uVar2 = func_0x0c0645e0(0x2c6931ee);
  vibrate_custom_timer_cb(uVar1,uVar2);
  func_0x0c0645e0(0x2c6930a8);
  uVar1 = FUN_0c20295c();
  func_0x0c1c1158(uVar1,&UNK_0c281471,7);
  func_0x0c06b0e8(6,0x2c693324,0x2c63be27,0x2c694d5f);
  if ((0x252 < *unaff_r6) || (0x252 < *unaff_r4)) {
    *unaff_r6 = 0;
    *unaff_r4 = 0;
    FUN_0c20305c(uRam200ca540);
    func_0x0c06b0e8(6,0x2c693341,0x2c63be27,0x2c694d5f);
  }
  return;
}


