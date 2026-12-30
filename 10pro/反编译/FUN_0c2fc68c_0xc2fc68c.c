// FUN_0c2fc68c @ 0xc2fc68c  (thumb)

void FUN_0c2fc68c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  *(undefined2 *)(unaff_r7 + 0xc) = param_4;
  switch(param_3) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    *(undefined4 *)(unaff_r7 + 4) = param_3;
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55978,*(undefined4 *)(unaff_r7 + 4));
    }
    param_3 = 1;
  }
  FUN_0c2ff214(unaff_r7 + 8,param_2,param_3);
  return;
}


