// translateX @ 0xc324540  (thumb)

int translateX(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c312630(0x200d5150,0,6,param_1,param_4);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 0x108) & 0x15) == 0)) {
    uVar2 = FUN_0c32448c(0x15);
    if (0xe < uVar2) {
      FUN_0c324340(param_1,0,7);
      return 0;
    }
    if (iVar1 == 0) {
      iVar1 = FUN_0c3244b0(param_1,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c32458c;
    }
  }
  if (param_2 != 0) {
    *(int *)(iVar1 + 0x100) = param_2;
  }
LAB_0c32458c:
  *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 0x10;
  return iVar1;
}


