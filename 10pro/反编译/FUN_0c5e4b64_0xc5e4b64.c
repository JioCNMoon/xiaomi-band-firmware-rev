// FUN_0c5e4b64 @ 0xc5e4b64  (thumb)

void FUN_0c5e4b64(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  for (; iVar1 = iRam20124300, unaff_r5 < param_1; unaff_r5 = unaff_r5 + 1) {
    iVar2 = unaff_r4[1] + unaff_r5 * 0x10;
    if (((*(int *)(unaff_r4[1] + unaff_r5 * 0x10) == 0xe) && (*(int *)(iVar2 + 4) == 1)) &&
       (*(int *)(iVar2 + 8) == 7)) {
      *unaff_r7 = 0xe;
      unaff_r7[1] = 1;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[2] = 5;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x34))(uRam20124304);
        param_1 = *unaff_r4;
      }
    }
  }
  return;
}


