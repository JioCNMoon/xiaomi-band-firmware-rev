// __stopPropagation__ @ 0xc2ef3e8  (FUN_0c3a2658)

int __stopPropagation__(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      iVar2 = func_0x0c2e96ec(*(int *)(param_1 + 0x78),0,param_2);
      return iVar2;
    }
    iVar2 = func_0x0c2e9688(6);
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      iVar2 = func_0x0c2e96ec(iVar2,0,param_2);
      if (iVar2 == 0) {
        func_0x0c2e97f4(*(undefined4 *)(param_1 + 0x78));
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      else {
        cVar1 = func_0x0c2ec47c(param_1,auStack_2dc,0x31);
        if (cStack_2d0 == '\0' && cVar1 == '\0') {
          return iVar2;
        }
        func_0x0c2e97f4(*(undefined4 *)(param_1 + 0x78));
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
    }
  }
  return 0;
}


