// FUN_0c195004 @ 0xc195004  (FUN_0c3a2658)

int FUN_0c195004(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*param_1 != 0) && (iVar2 = param_1[2], iVar2 != 0)) {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      iVar1 = func_0x0c195280(param_1[1]);
      break;
    case 4:
      iVar1 = func_0x0c19d98c(param_1[1]);
      break;
    case 5:
      iVar1 = func_0x0c19ecd0(param_1[1],1);
      break;
    case 6:
      iVar1 = func_0x0c19ecd0(param_1[1],0);
      break;
    case 7:
      iVar1 = func_0x0c1a0710(param_1[1],1);
      break;
    case 8:
      iVar1 = func_0x0c1a0710(param_1[1],0);
      break;
    case 9:
      iVar1 = func_0x0c199ca4(param_1[1]);
      break;
    case 10:
      iVar1 = func_0x0c1a0114(param_1[1],1);
      break;
    case 0xb:
      iVar1 = func_0x0c1a0114(param_1[1],2);
      break;
    case 0xc:
      iVar1 = func_0x0c1a0114(param_1[1],3);
      break;
    case 0xd:
      iVar1 = func_0x0c1a0114(param_1[1],4);
      break;
    default:
      goto LAB_0c1950a4;
    }
    if (iVar1 == 0) {
      iVar1 = func_0x0c194a78(param_1,iVar2,*(undefined1 *)(*param_1 + 6));
    }
    return iVar1;
  }
LAB_0c1950a4:
  return -0x5100;
}


