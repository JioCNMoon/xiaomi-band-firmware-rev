// FUN_0c8a7c98 @ 0xc8a7c98  (thumb)

undefined4 FUN_0c8a7c98(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  FUN_0ca4ef40(6,0,0x2ccc48ac,0x2cc8ce00,0x2cdfba80,*param_1,*(undefined4 *)(param_1 + 4));
  iVar6 = iRam20116f14;
  if (iRam20116f14 != 0) {
    iVar1 = func_0x0c596478(iRam20116f14);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        iVar2 = func_0x0c597210(iVar6,iVar1);
        if ((iVar2 != 0) && (iVar3 = func_0x0c596168(iVar2,0x2cdfbbc8), iVar3 != 0)) {
          iVar6 = *(int *)(iVar2 + 0x18);
          piVar4 = (int *)func_0x0c597308(0x200eb280);
          while( true ) {
            if (piVar4 == (int *)0x0) {
              return 0;
            }
            if (iVar6 == *piVar4) break;
            piVar4 = (int *)func_0x0c597628(0x200eb280);
          }
          if ((code *)piVar4[0x14] == (code *)0x0) {
            return 0;
          }
                    /* WARNING: Could not recover jumptable at 0x0c8a7d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)piVar4[0x14])(piVar4,*(undefined4 *)(param_1 + 0xc));
          return uVar5;
        }
        bVar7 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar7);
    }
  }
  return 0;
}


