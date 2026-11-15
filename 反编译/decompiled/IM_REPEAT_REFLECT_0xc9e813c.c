/* IM_REPEAT_REFLECT @ 0xc9e813c */

undefined4 IM_REPEAT_REFLECT(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  do {
    iVar1 = func_0x0ca009d4();
    func_0x0c609110();
    while( true ) {
      if (unaff_r8 != 0) {
        if (unaff_r7[1] == *unaff_r7) {
          unaff_r8 = (uint)(iVar1 == 0);
        }
        else {
          unaff_r8 = 0;
        }
      }
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r9 == unaff_r4) {
        if (unaff_r8 == 0) {
          func_0x0c609ddc();
          func_0x0c609e74();
          func_0x0c609e10();
          return 3;
        }
        return 1;
      }
      iVar1 = func_0x0c6093fc();
      if (iVar1 == 3) break;
      func_0x0c60c320();
      iVar1 = func_0x0ca009d4();
    }
    func_0x0c60caa0();
  } while( true );
}

