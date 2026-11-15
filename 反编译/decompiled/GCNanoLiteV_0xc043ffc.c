/* GCNanoLiteV @ 0xc043ffc */

/* WARNING: Possible PIC construction at 0x0c044014: Changing call to branch */

void GCNanoLiteV(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  if (param_4 == 0) {
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + *(int *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 8) < *(uint *)(unaff_r4 + 8)) {
      *(uint *)(unaff_r4 + 8) = *(uint *)(param_1 + 8);
    }
    func_0x0c043dc8();
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 4);
    if ((iVar1 == *unaff_r6 + unaff_r5) || (*(int *)(iVar1 + 0x10) != 0)) {
      return;
    }
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + *(int *)(unaff_r4 + 0xc);
    if (*(uint *)(unaff_r4 + 8) < *(uint *)(iVar1 + 8)) {
      *(uint *)(iVar1 + 8) = *(uint *)(unaff_r4 + 8);
    }
    func_0x0c043dc8();
  }
                    /* WARNING: Could not recover jumptable at 0x0c04d0c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c04d0c4)();
  return;
}

