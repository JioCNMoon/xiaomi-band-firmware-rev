// FUN_0c2fc740 @ 0xc2fc740  (thumb)

void FUN_0c2fc740(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0xc) = param_3;
  switch(unaff_r4) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55978);
    }
  }
  FUN_0c2ff0c8(unaff_r7 + 8);
  return;
}


