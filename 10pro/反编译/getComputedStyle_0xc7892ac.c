// getComputedStyle @ 0xc7892ac  (FUN_0c3a2658)

void getComputedStyle(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = func_0x0c138fcc(1,0x1858,param_3,param_4,param_4);
    if (iRam2013c4f0 == 0) {
      return;
    }
    func_0x0c21cde0(iRam2013c4f0 + 0x1810);
    iVar1 = func_0x0c788a30();
    if (iVar1 == 0) {
      return;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1850);
  *piVar2 = *piVar2 - *(int *)(iVar1 + 0x184c);
  if (*piVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x1850) = 0;
  }
  *(int *)(iVar1 + 0x184c) = 0;
  return;
}


