// FUN_0cb8704a @ 0xcb8704a  (thumb)

void FUN_0cb8704a(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  
code_r0x0cb8704a:
  FUN_0cb8613c(param_1);
FUN_0cb8704e:
  unaff_r4 = (undefined4 *)unaff_r4[-2];
  do {
    if (unaff_r4 == (undefined4 *)0x0) {
      return;
    }
    param_1 = *unaff_r4;
    switch(*(undefined2 *)((int)unaff_r4 + 6)) {
    case 0x1101:
      FUN_0cb921dc(unaff_r4);
      unaff_r4 = (undefined4 *)unaff_r4[-2];
      break;
    default:
      goto FUN_0cb8704e;
    case 0x110a:
      FUN_0cb8612c();
      unaff_r4 = (undefined4 *)unaff_r4[-2];
      break;
    case 0x110b:
      goto code_r0x0cb8704a;
    case 0x110c:
    case 0x110e:
      FUN_0cb8614c();
      unaff_r4 = (undefined4 *)unaff_r4[-2];
      break;
    case 0x111e:
      FUN_0cb90308();
      unaff_r4 = (undefined4 *)unaff_r4[-2];
      break;
    case 0x1124:
      iVar1 = FUN_0cb913cc(param_1,2);
      if (iVar1 != 0) {
        FUN_0cb9165c();
        *(undefined2 *)(unaff_r4 + 1) = 3;
      }
      goto FUN_0cb8704e;
    }
  } while( true );
}


