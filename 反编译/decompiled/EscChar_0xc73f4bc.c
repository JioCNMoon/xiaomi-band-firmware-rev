/* EscChar @ 0xc73f4bc */

undefined4 EscChar(void)

{
  int iVar1;
  int unaff_r6;
  
  do {
    iVar1 = func_0x0c7376dc();
    if (iVar1 != 0) {
      return 2;
    }
    do {
      unaff_r6 = *(int *)(unaff_r6 + -8);
      if (unaff_r6 == 0) {
        return 0;
      }
      iVar1 = func_0x0c7376dc();
    } while (iVar1 == 0);
  } while( true );
}

