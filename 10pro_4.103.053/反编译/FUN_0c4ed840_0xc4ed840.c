// FUN_0c4ed840 @ 0xc4ed840  (thumb)

undefined4 FUN_0c4ed840(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ed854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 8))(iVar2);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc22884,0x2cc22874,0x129);
  return 0;
}


