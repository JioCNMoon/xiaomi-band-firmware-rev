// FUN_0c06ecdc @ 0xc06ecdc  (thumb)

int FUN_0c06ecdc(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 7U & 0xfffffff8);
  for (uVar1 = (param_1 + param_2 & 0xfffffff8U) - (int)piVar2 >> 2;
      (*piVar2 == -0x21524111 && (uVar1 != 0)); uVar1 = uVar1 - 1) {
    piVar2 = piVar2 + 1;
  }
  return uVar1 << 2;
}


