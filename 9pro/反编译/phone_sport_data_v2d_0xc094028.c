// phone_sport_data_v2d @ 0xc094028  (thumb)

void phone_sport_data_v2d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r5;
  undefined4 *unaff_r9;
  bool bVar5;
  
  FUN_0c093008(*(undefined4 *)(param_1 + 4),param_1 + 0x44,param_3,param_4,param_4);
  func_0x0c47710a(param_1);
  uVar3 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar2 = uVar3 & 0xfffffffb;
    bVar5 = (int)(uVar3 << 0x1c) < 0;
    *(uint *)(param_1 + 0x2c) = uVar2;
    if (bVar5) {
      uVar2 = *(uint *)(param_1 + 4);
      uVar3 = *(int *)(uVar2 + 4) - 1;
    }
    if (bVar5) {
      *(uint *)(uVar2 + 4) = uVar3;
    }
  }
  iVar1 = *(int *)(param_1 + 0x68);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffff3fff;
  if (iVar1 != -1) {
    if ((2 < iVar1) &&
       (iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x34),
       iVar4 + iVar1 * 8 == *(int *)(iVar4 + iVar1 * 8))) {
      FUN_0c09284c();
    }
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x84) != -1) {
    FUN_0c09284c();
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 0) goto LAB_0c0940bc;
  unaff_r5 = 0;
  unaff_r9 = (undefined4 *)(iVar1 + 4);
  do {
    if (*(uint *)(iVar1 + 4) <= unaff_r5) {
      FUN_0c091e2c(*(undefined4 *)(param_1 + 0x88));
      *(undefined4 *)(param_1 + 0x88) = 0;
LAB_0c0940bc:
      iVar4 = FUN_0c092e20(param_1 + 0x44,5);
      if (iVar4 == 0) {
        return;
      }
      func_0x0c064b8a(0x2c62468a,0x686,0);
    }
    unaff_r9 = unaff_r9 + 1;
    FUN_0c09284c(*unaff_r9);
    unaff_r5 = unaff_r5 + 1;
  } while( true );
}


