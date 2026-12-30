// FUN_0c3248dc @ 0xc3248dc  (thumb)

void FUN_0c3248dc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int iVar1;
  undefined4 *unaff_r6;
  
  if (*(int *)(param_3 + 0x1c) != unaff_r4) {
    for (iVar1 = *(int *)(unaff_r4 + -8);
        (iVar1 != 0 && ((5 - (param_4 & 1) & *(uint *)(iVar1 + 8)) != 0));
        iVar1 = *(int *)(iVar1 + -8)) {
    }
    if (iVar1 != *(int *)(unaff_r4 + -8)) {
      FUN_0c46a6f2(0x200d5160);
      FUN_0c30e8a8(0x200d5160,iVar1);
    }
  }
  FUN_0c338b00(*unaff_r6);
  return;
}


