// FUN_0c3dfc4c @ 0xc3dfc4c  (thumb)

int FUN_0c3dfc4c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 < 1) {
    iVar1 = 0;
  }
  else if (*param_1 == 0) {
    iVar1 = 0;
  }
  else {
    switch(param_2) {
    case 3:
    case 4:
    case 8:
      uVar2 = 0xc;
      break;
    default:
      uVar2 = 0x14;
      break;
    case 6:
      uVar2 = 8;
      break;
    case 7:
      uVar2 = 0x34;
    }
    iVar1 = eval_binary_file_module(param_1,param_3,uVar2,param_2 + -3,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


