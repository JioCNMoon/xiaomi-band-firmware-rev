//  @ 0xc322514  (thumb)

void FUN_0c322514(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = piRam200d5148;
  if (piRam200d5148 == (int *)0x0) {
LAB_0c32255e:
    if (iRam200d532c != 0) {
      func_0x0c338b00();
    }
  }
  else {
    if (*piRam200d5148 == 0) {
      func_0x0c4349c0(0x200d5334,0,0x18,in_r3,in_r3);
      func_0x0c30e8ce(0x200d5148);
      func_0x0c070790(piVar1 + -2);
      if (pcRam200d5178 != (code *)0x0) {
        (*pcRam200d5178)(0);
      }
      if ((piRam200d5148 == (int *)0x0) || (*piRam200d5148 == 0)) goto LAB_0c32255e;
    }
    uRam200d52d4 = uRam200d52d4 | 0x100;
    func_0x0c329890();
  }
  return;
}


