// FUN_0ca82db0 @ 0xca82db0  (thumb)

undefined4 FUN_0ca82db0(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (param_2 != (int *)0x0)) &&
     ((*param_2 != 0 && (iVar1 == *param_2)))) {
    switch(*(undefined1 *)(iVar1 + 4)) {
    case 3:
      FUN_0ca838ec(param_1[1],param_2[1]);
      break;
    case 4:
      FUN_0ca8c050(param_1[1],param_2[1]);
      break;
    case 5:
    case 6:
      FUN_0ca8d454(param_1[1],param_2[1]);
      break;
    case 7:
    case 8:
      FUN_0ca8efb0(param_1[1],param_2[1]);
      break;
    case 9:
      FUN_0ca8832c(param_1[1],param_2[1]);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      FUN_0ca8e9a8(param_1[1],param_2[1]);
      break;
    default:
      return 0xffffaf00;
    }
    return 0;
  }
  return 0xffffaf00;
}


