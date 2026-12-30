// FUN_0c24b460 @ 0xc24b460  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24b460(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar2;
  char in_NG;
  char in_OV;
  undefined4 *puVar3;
  
  if (in_NG == in_OV) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    *unaff_r6 = unaff_r4;
    unaff_r6[1] = unaff_r5;
    unaff_r6[2] = uVar2;
    puVar3 = unaff_r6 + 3;
    *puVar3 = param_3;
    unaff_r6[4] = puVar3;
    unaff_r6[5] = uVar2;
    *puVar3 = param_3;
    unaff_r6[4] = uVar1;
    unaff_r6[5] = unaff_r5;
    unaff_r6[6] = uVar2;
    FUN_0c06b0e8(6,_FUN_0c24b4a8,0x2c6923b3,0x2c6adb04,uVar1);
    if (iRam200cc6c4 != 0) {
      FUN_0c247fc8();
      FUN_0c247f48(iRam200cc6c4);
    }
    return;
  }
  watch_sport_swim_outdoor();
  return;
}


