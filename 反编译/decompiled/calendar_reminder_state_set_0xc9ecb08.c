/* calendar_reminder_state_set @ 0xc9ecb08 */

undefined4 calendar_reminder_state_set(void)

{
  int iVar1;
  
  do {
    iVar1 = func_0x0c6093fc();
    if ((iVar1 == 4) && (iVar1 = func_0x0c609a9c(), iVar1 != 0)) {
      func_0x0ca00a9c(iVar1,uRam0c9ecb54);
    }
    func_0x0c9ec5c8();
    do {
      func_0x0c609110();
      iVar1 = func_0x0c60af68();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = func_0x0c6095ec();
    } while (iVar1 == 0);
  } while( true );
}

