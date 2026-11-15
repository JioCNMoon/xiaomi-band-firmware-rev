// FUN_0c21c5e8 @ 0xc21c5e8  (FUN_0c3a2658)

int FUN_0c21c5e8(int param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 7:
  case 0xc:
  case 0xe:
    iVar1 = *(int *)(param_1 + 0x98);
    break;
  case 8:
    iVar1 = *(int *)(param_1 + 0x88);
    break;
  default:
    return -0x16;
  case 0xf:
    iVar1 = *(int *)(param_1 + 0x94);
  }
  if (((*(uint *)(param_1 + 0x5c) & 3) == 0) && (iVar1 != -1)) {
    uStack_14 = *param_4;
    iVar1 = (*param_2)(iVar1,param_3,&uStack_14);
    if (iVar1 != 0) {
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
    *param_4 = uStack_14;
    iVar1 = 0;
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}


