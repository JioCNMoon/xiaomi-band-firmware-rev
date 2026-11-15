//  @ 0xc32247c  (thumb)

void FUN_0c32247c(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    if (pcRam200d5178 != (code *)0x0) {
      (*pcRam200d5178)(1);
    }
  }
  else {
    uRam200d52d4 = uRam200d52d4 & 0xfffffcff;
    func_0x0c42695c();
  }
  piVar1 = piRam200d5148;
  if ((piRam200d5148 != (int *)0x0) && (*piRam200d5148 != 0)) {
    func_0x0c30e8ce(0x200d5148);
    func_0x0c070790(piVar1 + -2);
  }
  return;
}


