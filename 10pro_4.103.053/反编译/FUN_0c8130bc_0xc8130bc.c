// FUN_0c8130bc @ 0xc8130bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8130bc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int unaff_r5;
  undefined4 unaff_r7;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  *(short *)(unaff_r5 + 0x38) = (short)param_1;
  uVar1 = _FUN_0c81312c;
  piVar4 = *(int **)(param_1 + 0x44);
  if (piVar4 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccabfd0,0x2ccac298,_FUN_0c81312c);
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      if (piVar4[7] != 0) {
        uVar3 = (**(code **)(iVar2 + 0x60))();
        iVar2 = (short)uVar3 * 0x3c;
        FUN_0c89ab14(piVar4[7],iVar2);
        FUN_0ca4ef40(6,0,0x2ccad620,0x2ccac298,uVar1,uVar3,iVar2);
        iVar2 = *piVar4;
        if (iVar2 == 0) {
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0c813122. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x30))();
      return;
    }
  }
  return;
}


