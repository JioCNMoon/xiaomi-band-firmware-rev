// FUN_0cb8720c @ 0xcb8720c  (thumb)

void FUN_0cb8720c(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  
code_r0x0cb8720c:
  FUN_0cb921dc(unaff_r4);
  unaff_r4 = (undefined4 *)unaff_r4[-2];
joined_r0x0cb87218:
  if (unaff_r4 == (undefined4 *)0x0) {
    return;
  }
  switch(*(undefined2 *)((int)unaff_r4 + 6)) {
  case 0x1101:
    goto code_r0x0cb8720c;
  case 0x110a:
    FUN_0cb8612c();
    unaff_r4 = (undefined4 *)unaff_r4[-2];
    goto joined_r0x0cb87218;
  case 0x110b:
    FUN_0cb8613c();
    break;
  case 0x110c:
  case 0x110e:
    FUN_0cb8614c();
    unaff_r4 = (undefined4 *)unaff_r4[-2];
    goto joined_r0x0cb87218;
  case 0x111e:
    goto FUN_0cb871e6;
  case 0x1124:
    iVar1 = FUN_0cb913cc(*unaff_r4,2);
    if (iVar1 != 0) {
      FUN_0cb9165c();
      *(undefined2 *)(unaff_r4 + 1) = 3;
    }
  }
  unaff_r4 = (undefined4 *)unaff_r4[-2];
  goto joined_r0x0cb87218;
FUN_0cb871e6:
  FUN_0cb90308();
  unaff_r4 = (undefined4 *)unaff_r4[-2];
  goto joined_r0x0cb87218;
}


