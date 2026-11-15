//  @ 0xc335894  (thumb)

void FUN_0c335894(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = *piRam200d5140;
    FUN_0c3357d4();
    piVar2 = (int *)(iVar1 + 4);
    while (piVar2 != (int *)(iVar1 + 0x24)) {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        func_0x0c070790(*piVar2 + -4);
      }
    }
    func_0x0c070790(*(undefined4 *)(*piRam200d5140 + 0x38));
    func_0x0c070790(*(undefined4 *)(*piRam200d5140 + 0x3c));
    func_0x0c070790(*piRam200d5140);
    func_0x0c30ed30(param_1);
    piRam200d5140 = (int *)0x0;
  }
  return;
}


