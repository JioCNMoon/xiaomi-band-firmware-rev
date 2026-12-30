// FUN_0c7e0194 @ 0xc7e0194  (thumb)

undefined4 FUN_0c7e0194(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 auStack_2c [4];
  
  *(int *)(unaff_r4 + 0xc) = param_1;
  *(char *)(param_1 + 0x1a) = (char)param_1;
  uVar2 = (undefined1)unaff_r4;
  *(undefined1 *)(param_1 + 0x1b) = uVar2;
  uVar1 = *(undefined1 *)(unaff_r4 + 1);
  *(undefined1 *)(unaff_r7 + 0x1f) = uVar1;
  *(undefined1 *)(param_2 + 0x1f) = uVar1;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x20);
  *(char *)(param_4 + 0x1d) = (char)uVar3;
  *(char *)(unaff_r5 + 0x1d) = (char)uVar3;
  *(undefined1 *)(unaff_r4 + 0x1c) = uVar2;
  *(undefined1 *)(param_4 + 0x1e) = uVar2;
  auStack_2c[2] = uRam2cda6b78;
  auStack_2c[1] = uRam2cda6b74;
  auStack_2c[0] = uRam2cda6b70;
  iVar4 = execute_scene(uVar3,uRam2cda6b74,param_3,param_4,uRam2013ceac);
  if (iVar4 != 0) {
    uVar5 = *(int *)(iVar4 + 0x18) - 5;
    if (uVar5 < 3) {
      uVar3 = heartrate_measure_cb(uVar3,auStack_2c[uVar5]);
    }
    else {
      uVar3 = heartrate_measure_cb(uVar3,0x2cb547c0);
    }
    FUN_0c85475c(1,0x2cc97880,0x2cc9786c,0x17d,*(undefined4 *)(iVar4 + 0x18));
    return uVar3;
  }
  uVar3 = heartrate_measure_cb(uVar3,0x2cc12f68);
  return uVar3;
}


