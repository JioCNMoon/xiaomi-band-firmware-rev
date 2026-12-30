// FUN_0c29edd0 @ 0xc29edd0  (thumb)

void FUN_0c29edd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  watch_sport_swim_outdoor(*(undefined4 *)(param_1 + 0x38),param_2,0xe,0);
  iVar1 = *unaff_r5;
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c29ed00(iVar1,*(undefined4 *)(*unaff_r6 + 0x34));
  iVar1 = *unaff_r5;
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c1c2ca0(iVar1,0);
  return;
}


