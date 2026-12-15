// FUN_0c864534 @ 0xc864534  (thumb)

undefined4 FUN_0c864534(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != 0) {
    iVar5 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cbc43dc);
    if (iVar1 != 0) {
      uVar2 = FUN_0c1ff7bc();
      *param_3 = uVar2;
      iVar3 = ps_record_2(uVar2,0xc);
      param_3[1] = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      piVar4 = *(int **)(iVar1 + 8);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_0c1ff818(piVar4,0x2cbcb1c8);
        iVar3 = FUN_0c2002b4();
        if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) break;
        iVar1 = FUN_0c1ff818(piVar4,0x2ccc01dc);
        iVar3 = FUN_0c2002b4();
        if (iVar3 == 0) break;
        iVar3 = param_3[1] + iVar5;
        FUN_0ca46c20(*(undefined4 *)(iVar1 + 0x10),0x2cc517f4,iVar3,iVar3 + 4,iVar3 + 8);
        piVar4 = (int *)*piVar4;
        iVar5 = iVar5 + 0xc;
      }
    }
  }
  if (param_3[1] != 0) {
    FUN_0ca57f88();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


