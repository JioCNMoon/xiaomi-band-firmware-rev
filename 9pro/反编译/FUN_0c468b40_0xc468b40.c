// FUN_0c468b40 @ 0xc468b40  (thumb)

void FUN_0c468b40(void)

{
  int iVar1;
  code *in_r3;
  int *unaff_r4;
  
  do {
    iVar1 = (*in_r3)();
    if (iVar1 != 0) {
      return;
    }
    do {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return;
      }
      in_r3 = (code *)unaff_r4[0x1a];
    } while (in_r3 == (code *)0x0);
  } while( true );
}


