/* reminder_stop_vibrator @ 0xc074aa0 */

undefined4 reminder_stop_vibrator(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  
  do {
    if (param_1 == 1) {
      iVar1 = func_0x0c0c7e24();
joined_r0x0c074ab0:
      if (iVar1 == 1) {
        func_0x0c078798(**(undefined4 **)(unaff_r6 + 0xc));
        if (*(code **)(unaff_r6 + 0x10) != (code *)0x0) {
          (**(code **)(unaff_r6 + 0x10))();
        }
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    func_0x0c09dc84(unaff_r4);
    unaff_r4 = func_0x0c09dbd4(unaff_r4);
    if (unaff_r4 == 0) {
      iVar1 = func_0x0c0c7e24();
      goto joined_r0x0c074ab0;
    }
    param_1 = func_0x0c09dc64(unaff_r4);
  } while( true );
}

