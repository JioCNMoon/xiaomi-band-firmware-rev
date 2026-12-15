// FUN_0c621aa4 @ 0xc621aa4  (thumb)

void FUN_0c621aa4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[0x2c], iVar4 != 0)) {
    if (1 < *(byte *)(piVar3 + 0x2e)) {
      *(byte *)(piVar3 + 0x2e) = *(byte *)(piVar3 + 0x2e) - 1;
      iVar1 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
      if (*(int *)(iVar4 + 0x34) == 0) {
        uVar2 = func_0x0c595fc8(0x2cdfa090,iVar4);
        func_0x0c596460();
        func_0x0c596248(uVar2,0x2000005a,0x200007d1);
        func_0x0c595b38(uVar2,2,0);
        *(undefined4 *)(iVar4 + 0x34) = uVar2;
        FUN_0c874e48(iVar4);
      }
      if (iVar1 != 0) {
        uVar2 = func_0x0c596af0(iVar1);
        func_0x0c595c20(*(undefined4 *)(iVar4 + 0x34));
        func_0x0c596b38(uVar2);
      }
      return;
    }
    if (piVar3[0x2d] != 0) {
      func_0x0c596ec8();
      piVar3[0x2d] = 0;
    }
    if (*piVar3 != 0) {
      (**(code **)(*piVar3 + 0x54))();
      *(undefined1 *)(piVar3 + 4) = 0;
      func_0x0c5972e8(piVar3[1]);
      FUN_0c621300(piVar3[1]);
                    /* WARNING: Could not recover jumptable at 0x0c621b0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0xc))();
      return;
    }
  }
  return;
}


