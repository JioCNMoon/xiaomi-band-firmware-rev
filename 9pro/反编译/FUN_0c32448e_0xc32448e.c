// FUN_0c32448e @ 0xc32448e  (thumb)

int FUN_0c32448e(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = iRam200d5150;
  while (iVar2 != 0) {
    puVar1 = (uint *)(iVar2 + 0x108);
    iVar2 = *(int *)(iVar2 + -8);
    if ((param_1 & *puVar1) != 0) {
      param_3 = param_3 + 1;
    }
  }
  return param_3;
}


