// FUN_0cb871a0 @ 0xcb871a0  (thumb)

void FUN_0cb871a0(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
code_r0x0cb871a0:
  FUN_0cb8614c();
  goto FUN_0cb87040;
  do {
    switch(*(undefined2 *)((int)unaff_r4 + 6)) {
    case 0x1101:
      FUN_0cb921dc(unaff_r4);
    default:
FUN_0cb87040:
      do {
        unaff_r4 = (int *)unaff_r4[-2];
        if (unaff_r4 == (int *)0x0) {
          return;
        }
      } while (*unaff_r4 != unaff_r5);
      break;
    case 0x110a:
      FUN_0cb8612c();
      break;
    case 0x110b:
      FUN_0cb8613c();
      break;
    case 0x110c:
    case 0x110e:
      goto code_r0x0cb871a0;
    case 0x111e:
      FUN_0cb90308();
      break;
    case 0x1124:
      iVar1 = FUN_0cb913cc(*unaff_r4,2);
      if (iVar1 != 0) {
        FUN_0cb9165c();
        *(undefined2 *)(unaff_r4 + 1) = 3;
      }
      break;
    }
  } while( true );
}


