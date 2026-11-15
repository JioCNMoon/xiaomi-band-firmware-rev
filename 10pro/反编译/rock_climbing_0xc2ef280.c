// rock_climbing @ 0xc2ef280  (FUN_0c3a2658)

int rock_climbing(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      iVar2 = func_0x0c2e96ec(*(int *)(param_1 + 0x80),0,param_2);
      return iVar2;
    }
    uVar3 = func_0x0c2e9688(6);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    iVar2 = func_0x0c2e96ec(uVar3,0,param_2);
    if (iVar2 == 0) {
      func_0x0c2e97f4(*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else {
      cVar1 = func_0x0c2ec47c(param_1,auStack_2dc,0xc);
      if (cStack_2d0 == '\0' && cVar1 == '\0') {
        return iVar2;
      }
      func_0x0c2e97f4(*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return 0;
}


