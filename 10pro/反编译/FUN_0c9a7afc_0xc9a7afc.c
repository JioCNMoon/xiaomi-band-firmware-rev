// FUN_0c9a7afc @ 0xc9a7afc  (thumb)

void FUN_0c9a7afc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  
  if (0 < param_4) {
    iVar2 = 0;
    *unaff_r7 = param_1 + 4;
    do {
      uVar1 = async_complete_screen_state_change(8,1);
      FUN_0c12a8bc(uVar1,8);
      *(undefined4 *)(param_1 + iVar2 * 8) = uVar1;
      *(int *)(*unaff_r7 + iVar2 * 8) = iVar2 - unaff_r8 * (iVar2 / unaff_r8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_r5 + 0x53c));
  }
  *(int *)(unaff_r5 + 0x534) = param_1;
  FUN_0c9a75e8();
  if (0 < *(int *)(unaff_r5 + 0x538)) {
    FUN_0c99c430();
  }
  return;
}


