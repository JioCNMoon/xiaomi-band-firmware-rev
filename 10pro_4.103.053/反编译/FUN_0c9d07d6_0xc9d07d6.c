// FUN_0c9d07d6 @ 0xc9d07d6  (thumb)

void FUN_0c9d07d6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0x40220000;
  FUN_0ca461b4(0x201227f0,param_3);
  iStack_1c = iRam20126804;
  if (iRam20126804 == 0) {
    iRam20126808 = FUN_0c9cede0(0x20122804,0x4000);
    if (iRam20126808 == 0) {
      func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dc0c);
      FUN_0ca3dfe4(0x2ce1dbfb,0x151,0x2ce160f0);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uStack_18 = 0x38173e40;
    uStack_14 = 0x100000;
    iRam20126804 = 0x100000;
    func_0x0cbbafb8(&uStack_20);
  }
  return;
}


