// FUN_0c2ddc78 @ 0xc2ddc78  (thumb)

void FUN_0c2ddc78(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0:
    FUN_0c1c2f3a(param_1,0xffff0000,0);
    uVar1 = 0x55;
    break;
  case 1:
    FUN_0c1c2f3a(param_1,0xff00ff00,0);
    uVar1 = 0x87;
    break;
  case 2:
    FUN_0c1c2f3a(param_1,0xff0000ff,0);
    uVar1 = 0xaa;
    break;
  case 3:
    uVar1 = 0xff000000;
    goto code_r0x0c2ddcba;
  case 4:
    uVar1 = 0xffffffff;
code_r0x0c2ddcba:
    FUN_0c1c2f3a(param_1,uVar1,0);
    uVar1 = 0xcd;
    break;
  case 5:
    FUN_0c1c2f3a(param_1,0xff7a7a7a,0);
    uVar1 = 0xff;
    break;
  default:
    goto LAB_0c2ddc98;
  }
  FUN_0c3ccccc(uVar1);
LAB_0c2ddc98:
  return;
}


