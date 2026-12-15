// FUN_0cb8721e @ 0xcb8721e  (thumb)

void FUN_0cb8721e(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  
code_r0x0cb8721e:
  FUN_0cb8612c(param_1);
  unaff_r4 = (undefined4 *)unaff_r4[-2];
joined_r0x0cb87228:
  if (unaff_r4 == (undefined4 *)0x0) {
    return;
  }
  param_1 = *unaff_r4;
  switch(*(undefined2 *)((int)unaff_r4 + 6)) {
  case 0x1101:
    FUN_0cb921dc(unaff_r4);
    unaff_r4 = (undefined4 *)unaff_r4[-2];
    goto joined_r0x0cb87228;
  case 0x110a:
    goto code_r0x0cb8721e;
  case 0x110b:
    FUN_0cb8613c();
    break;
  case 0x110c:
  case 0x110e:
    FUN_0cb8614c();
    unaff_r4 = (undefined4 *)unaff_r4[-2];
    goto joined_r0x0cb87228;
  case 0x111e:
    goto FUN_0cb871e6;
  case 0x1124:
    iVar1 = FUN_0cb913cc(param_1,2);
    if (iVar1 != 0) {
      FUN_0cb9165c();
      *(undefined2 *)(unaff_r4 + 1) = 3;
    }
  }
  unaff_r4 = (undefined4 *)unaff_r4[-2];
  goto joined_r0x0cb87228;
FUN_0cb871e6:
  FUN_0cb90308();
  unaff_r4 = (undefined4 *)unaff_r4[-2];
  goto joined_r0x0cb87228;
}


