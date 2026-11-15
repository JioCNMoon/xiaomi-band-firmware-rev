/* elements @ 0xc07503a */

void elements(void)

{
  int *piVar1;
  int unaff_r5;
  
  func_0x0c078798(**(undefined4 **)(unaff_r5 + 0xc));
  *(undefined4 *)(unaff_r5 + 0xc) = 0;
  piVar1 = (int *)func_0x0c0a9e6c();
  do {
    if (piVar1 == (int *)0x0) {
      func_0x0c0a9d90();
      return;
    }
    while (*(int *)(*piVar1 + 8) == 0) {
      piVar1 = (int *)func_0x0c0a9e8c();
      if (piVar1 == (int *)0x0) {
        func_0x0c0a9d90();
        return;
      }
    }
    *(undefined4 *)(*(int *)(*piVar1 + 8) + 4) = 0;
    piVar1 = (int *)func_0x0c0a9e8c();
  } while( true );
}

