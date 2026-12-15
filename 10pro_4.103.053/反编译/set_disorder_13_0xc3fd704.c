// set_disorder_13 @ 0xc3fd704  (thumb)

void set_disorder_13(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xac);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar2 = param_1 + 9;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3fd72a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x88))(piVar1,iVar2,*(undefined4 *)(param_1 + 0x14));
  return;
}


