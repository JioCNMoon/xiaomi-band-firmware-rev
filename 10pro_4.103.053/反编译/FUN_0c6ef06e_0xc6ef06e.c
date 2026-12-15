// FUN_0c6ef06e @ 0xc6ef06e  (thumb)

void FUN_0c6ef06e(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r6;
  int *unaff_r7;
  int iVar8;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = FUN_0c54c764(0x2cbcd724,1);
  if (iVar1 == 0) {
    uVar6 = 3;
  }
  else {
    iVar1 = FUN_0c54c764(0x2cbcd710,1);
    if (iVar1 != 0) {
      iVar2 = *(int *)(unaff_r4 + 0x20);
      iVar4 = *(int *)(unaff_r4 + 0x24);
      iVar5 = *(int *)(unaff_r4 + 0x28);
      iVar1 = unaff_r7[6];
      iVar7 = unaff_r7[7];
      iVar8 = unaff_r7[8];
      unaff_r7[9] = unaff_r7[9];
      unaff_r7[8] = unaff_r9;
      unaff_r7[7] = unaff_r8;
      unaff_r7[6] = iVar8;
      unaff_r7[5] = unaff_r6;
      unaff_r7[4] = iVar7;
      unaff_r7[3] = iVar1;
      unaff_r7[-2] = iVar2;
      unaff_r7[-1] = iVar4;
      unaff_r7[-4] = 0x2cdfb01c;
      *unaff_r7 = iVar5;
      FUN_0ca4ef40(6,0,0x2ccc32a4,0x2ccc2e70);
      iVar1 = func_0x0c597308(0x200eb140);
      while( true ) {
        if (iVar1 == 0) {
          return;
        }
        piVar3 = (int *)func_0x0c597308(iVar1);
        if ((piVar3 != (int *)0x0) && (iVar4 == piVar3[1] && iVar2 == *piVar3)) break;
        iVar1 = func_0x0c597628(0x200eb140,iVar1);
      }
      iVar2 = func_0x0c597308(iVar1);
      while( true ) {
        if (iVar2 == 0) {
          return;
        }
        if (iVar5 == *(int *)(iVar2 + 8)) break;
        iVar2 = func_0x0c597628(iVar1);
      }
      if (*(code **)(iVar2 + 0x44) == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c8a3370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x68));
      return;
    }
    uVar6 = 4;
  }
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[1] = 0;
  *(undefined1 *)(unaff_r7 + 1) = uVar6;
  iVar1 = unaff_r7[2];
  iVar2 = unaff_r7[3];
  iVar4 = unaff_r7[4];
  *(int *)(unaff_r4 + 0x50) = unaff_r7[1];
  *(int *)(unaff_r4 + 0x54) = iVar1;
  *(int *)(unaff_r4 + 0x58) = iVar2;
  *(int *)(unaff_r4 + 0x5c) = iVar4;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  (*(code *)0x1c0658c5)(unaff_r4 + 0x30,unaff_r4 + 0x50);
  return;
}


