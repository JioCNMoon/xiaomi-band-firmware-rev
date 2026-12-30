// FUN_0c21e928 @ 0xc21e928  (thumb)

void FUN_0c21e928(int param_1)

{
  int *piVar1;
  longlong lVar2;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (*piVar1 << 0x1f < 0) {
    if (piVar1[0x16] != 0 || piVar1[0x17] != 0) {
      lVar2 = X1pG();
      fusion_center_page_control_next(piVar1 + 0x1a);
      *(longlong *)(piVar1 + 0x18) =
           lVar2 + CONCAT44((piVar1[0x19] - piVar1[0x17]) -
                            (uint)((uint)piVar1[0x18] < (uint)piVar1[0x16]),
                            piVar1[0x18] - piVar1[0x16]);
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      FUN_0c21cdc4(piVar1 + 0x1a);
      return;
    }
  }
  return;
}


