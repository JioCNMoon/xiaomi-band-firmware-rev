// FUN_0caaa4f4 @ 0xcaaa4f4  (thumb)

undefined4 FUN_0caaa4f4(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  code *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
code_r0x0caaa4f4:
  do {
    iVar1 = FUN_0caa9f1c();
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(unaff_r4 + 2) & 0xce) == 0x86) {
      iVar1 = (*unaff_r7)();
    }
    else {
      iVar1 = (*unaff_r7)();
    }
    if (iVar1 == 0) {
      return 0;
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r8 == unaff_r9) {
      return 1;
    }
    switch(*(byte *)(unaff_r4 + 2) & 0xf) {
    case 0:
    case 1:
    case 2:
    case 3:
      break;
    case 4:
      break;
    case 5:
      goto code_r0x0caaa4f4;
    case 6:
    case 7:
    case 8:
    case 10:
      break;
    default:
      iVar1 = *(int *)(unaff_r6 + 0x10);
      if (iVar1 == 0) {
        iVar1 = 0x2cd059b4;
      }
      *(int *)(unaff_r6 + 0x10) = iVar1;
      return 0;
    }
  } while( true );
}


