// FUN_0cb87040 @ 0xcb87040  (thumb)

void FUN_0cb87040(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  while (unaff_r4 = (int *)unaff_r4[-2], unaff_r4 != (int *)0x0) {
    if (*unaff_r4 == unaff_r5) {
      switch(*(undefined2 *)((int)unaff_r4 + 6)) {
      case 0x1101:
        FUN_0cb921dc(unaff_r4);
        break;
      case 0x110a:
        FUN_0cb8612c();
        break;
      case 0x110b:
        FUN_0cb8613c();
        break;
      case 0x110c:
      case 0x110e:
        FUN_0cb8614c();
        break;
      case 0x111e:
        FUN_0cb90308();
        break;
      case 0x1124:
        iVar1 = FUN_0cb913cc(*unaff_r4,2);
        if (iVar1 != 0) {
          FUN_0cb9165c();
          *(undefined2 *)(unaff_r4 + 1) = 3;
        }
      }
    }
  }
  return;
}


