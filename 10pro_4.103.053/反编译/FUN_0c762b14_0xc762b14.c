// FUN_0c762b14 @ 0xc762b14  (thumb)

void FUN_0c762b14(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddb9f8,0x2cc8ab98);
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 8) == '\0') {
    return;
  }
  if (iRam2010dffc == 0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010dffc + 4) != 0) {
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
      goto LAB_0c762b36;
    }
    uVar1 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar1);
LAB_0c762b36:
  if ((iRam2010dffc != 0) && (iVar2 = *(int *)(iRam2010dffc + 4), iVar2 != 0)) {
    (**(code **)(iVar2 + 0x6c))(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c762b52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x78))(iVar2);
    return;
  }
  return;
}


