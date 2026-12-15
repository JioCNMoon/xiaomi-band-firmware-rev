// FUN_0c662528 @ 0xc662528  (thumb)

void FUN_0c662528(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  *(undefined4 *)(iRam20106e74 + 0x14) = 6;
  iVar1 = func_0x0c597408();
  if (iVar1 == 2) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x40003;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 != 5) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c66258e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106e74 + 4) + 0x3c))
                (*(int *)(iRam20106e74 + 4),*(undefined4 *)(iRam20106e74 + 0xc));
      return;
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x40004;
  }
  uStack_30 = *(undefined4 *)(iRam20106e74 + 0xc);
  (*pcRam200eae94)(auStack_3c);
  return;
}


