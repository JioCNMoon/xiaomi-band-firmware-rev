// FUN_0c8648a0 @ 0xc8648a0  (thumb)

undefined4 FUN_0c8648a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 != 0) {
    iVar6 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cbc43dc);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff818(iVar1,0x2cbcb1c8);
      iVar3 = FUN_0c2002b4();
      if (((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
         (iVar1 = FUN_0c1ff818(iVar1,0x2ccc01dc), iVar1 != 0)) {
        uVar4 = FUN_0c1ff7bc();
        *param_3 = uVar4;
        iVar2 = ps_record_2(uVar4,0xc);
        param_3[1] = iVar2;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        piVar5 = *(int **)(iVar1 + 8);
        while( true ) {
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          iVar1 = FUN_0c2002b4(piVar5);
          if (iVar1 == 0) break;
          iVar1 = param_3[1] + iVar6;
          FUN_0ca46c20(piVar5[4],0x2cc517f4,iVar1,iVar1 + 4,iVar1 + 8);
          piVar5 = (int *)*piVar5;
          iVar6 = iVar6 + 0xc;
        }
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


