// FUN_0c194888 @ 0xc194888  (thumb)

undefined4 FUN_0c194888(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (param_2 != (int *)0x0)) &&
     ((*param_2 != 0 && (iVar1 == *param_2)))) {
    switch(*(undefined1 *)(iVar1 + 4)) {
    case 3:
      FUN_0c195274(param_1[1],param_2[1]);
      break;
    case 4:
      rYF(param_1[1],param_2[1]);
      break;
    case 5:
    case 6:
      FUN_0c19ecc4(param_1[1],param_2[1]);
      break;
    case 7:
    case 8:
      FUN_0c1a0700(param_1[1],param_2[1]);
      break;
    case 9:
      FUN_0c199c98(param_1[1],param_2[1]);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      GpK(param_1[1],param_2[1]);
      break;
    default:
      return 0xffffaf00;
    }
    return 0;
  }
  return 0xffffaf00;
}


