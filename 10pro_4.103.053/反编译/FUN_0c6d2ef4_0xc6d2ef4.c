// FUN_0c6d2ef4 @ 0xc6d2ef4  (thumb)

void FUN_0c6d2ef4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc6e1e4,0);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c1ff808(piVar1,0x2cbeab10);
    if (((iVar2 != 0) && (iVar3 = FUN_0c200264(), iVar3 != 0)) &&
       (iVar2 = FUN_0c200248(iVar2), iVar2 != 0)) {
      if (piVar1 == (int *)0x0) {
        return;
      }
      do {
        iVar2 = piVar1[3];
        piVar5 = (int *)*piVar1;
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
        piVar1 = piVar5;
        if (piVar5 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    FUN_0c1feff0(piVar1);
  }
  iVar2 = *(int *)(param_1 + 0x90);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x1c);
  uVar4 = func_0x0c596428(param_1 + 0x134);
                    /* WARNING: Could not recover jumptable at 0x0c6d2f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,5,uVar4);
  return;
}


