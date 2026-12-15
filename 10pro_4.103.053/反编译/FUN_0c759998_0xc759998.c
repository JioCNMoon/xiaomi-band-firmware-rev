// FUN_0c759998 @ 0xc759998  (thumb)

void FUN_0c759998(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 == param_1) || (param_2 == 2)) {
    return;
  }
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7599d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaea0)();
    return;
  }
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar3 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


