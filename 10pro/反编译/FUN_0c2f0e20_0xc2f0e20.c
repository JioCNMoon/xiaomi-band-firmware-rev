// FUN_0c2f0e20 @ 0xc2f0e20  (FUN_0c3a2658)

int FUN_0c2f0e20(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa8) == 0)) {
    uVar2 = func_0x0c2e9688(1);
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    iVar3 = func_0x0c2e96ec(uVar2,0,param_2);
    if (iVar3 == 0) {
      func_0x0c2e97f4(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    else {
      cVar1 = func_0x0c2ec47c(param_1,auStack_2dc,0xc5);
      if (cStack_2d0 == '\0' && cVar1 == '\0') {
        return iVar3;
      }
      func_0x0c2e97f4(*(undefined4 *)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  return 0;
}


