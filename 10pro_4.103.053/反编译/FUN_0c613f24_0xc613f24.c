// FUN_0c613f24 @ 0xc613f24  (thumb)

void FUN_0c613f24(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_1[5] = 0;
  iVar2 = FUN_0ca41974(0x2cc49208);
  iVar4 = param_1[5];
  param_1[6] = iVar2;
  param_1[iVar4 * 7 + 0xc] = (int)&UNK_0c614415;
  param_1[iVar4 * 7 + 9] = 0;
  param_1[iVar4 * 7 + 10] = 5;
  *(undefined1 *)(param_1 + iVar4 * 7 + 8) = 0;
  param_1[5] = iVar4 + 1;
  iVar2 = FUN_0ca41974(0x2cc49218);
  param_1[(iVar4 + 1) * 7 + 6] = iVar2;
  iVar2 = param_1[5];
  param_1[iVar2 * 7 + 9] = 0x7f;
  param_1[iVar2 * 7 + 10] = 5;
  param_1[iVar2 * 7 + 0xc] = (int)&UNK_0c614479;
  *(undefined1 *)(param_1 + iVar2 * 7 + 8) = 0;
  iVar2 = FUN_0c8edf40();
  iVar4 = param_1[5];
  if (iVar2 != 0) {
    param_1[5] = iVar4 + 1;
    iVar2 = FUN_0ca41974(0x2cc49270);
    param_1[(iVar4 + 1) * 7 + 6] = iVar2;
    iVar4 = param_1[5];
    param_1[iVar4 * 7 + 9] = 0x100;
    param_1[iVar4 * 7 + 10] = 5;
    param_1[iVar4 * 7 + 0xc] = (int)&UNK_0c6144dd;
    *(undefined1 *)(param_1 + iVar4 * 7 + 8) = 0;
    param_1[5] = iVar4 + 1;
    iVar2 = FUN_0ca41974(0x2cc49280);
    param_1[(iVar4 + 1) * 7 + 6] = iVar2;
    iVar4 = param_1[5];
    param_1[iVar4 * 7 + 9] = 0x200;
    param_1[iVar4 * 7 + 10] = 5;
    param_1[iVar4 * 7 + 0xc] = (int)&UNK_0c614255;
    *(undefined1 *)(param_1 + iVar4 * 7 + 8) = 0;
  }
  uVar1 = uRam2cdc3e20;
  param_1[5] = iVar4 + 1;
  iVar2 = FUN_0ca41974(uVar1);
  param_1[(iVar4 + 1) * 7 + 6] = iVar2;
  iVar2 = param_1[5];
  param_1[iVar2 * 7 + 9] = -1;
  param_1[iVar2 * 7 + 10] = 5;
  param_1[iVar2 * 7 + 0xc] = 0xc613db9;
  *(undefined1 *)(param_1 + iVar2 * 7 + 8) = 0;
  puVar3 = (undefined4 *)param_1[0x29];
  param_1[5] = iVar2 + 1;
  if (puVar3[0xb] == 5) {
    iVar2 = *param_1;
    *(undefined1 *)(param_1 + 8) = 1;
    if (iVar2 != 0) {
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
      uStack_28 = puVar3[6];
      uStack_24 = puVar3[7];
      uStack_34 = 0;
      uStack_20 = puVar3[8];
      uStack_1c = puVar3[9];
      (**(code **)(iVar2 + 0x50))(iVar2,&uStack_40);
      return;
    }
  }
  else {
    iVar2 = puVar3[3];
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
    else {
      if (iVar2 == 0x7f) {
        *(undefined1 *)(param_1 + 0xf) = 1;
        return;
      }
      if (iVar2 == 0x100) {
LAB_0c6140a2:
        *(undefined1 *)(param_1 + 0x16) = 1;
        return;
      }
      if (iVar2 == 0x200) {
        *(undefined1 *)(param_1 + 0x1d) = 1;
      }
      else {
        iVar2 = FUN_0c8edf40();
        if (iVar2 == 0) goto LAB_0c6140a2;
        *(undefined1 *)(param_1 + 0x24) = 1;
      }
    }
  }
  return;
}


