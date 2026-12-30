// FUN_0c08e3bc @ 0xc08e3bc  (FUN_0c3a2658)

void FUN_0c08e3bc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 auStack_88 [28];
  int iStack_6c;
  byte bStack_3b;
  
  piVar1 = *(int **)(param_2 + 0x1c);
  if (*piVar1 != 0) {
    func_0x0c0c79b0(auStack_88,param_2,0x70);
    iStack_6c = *piVar1;
    if ((bStack_3b & 0x20) != 0) {
      func_0x0c07fc84(param_1,auStack_88,param_3,0x1c040719);
      return;
    }
    func_0x0c080170();
  }
  return;
}


