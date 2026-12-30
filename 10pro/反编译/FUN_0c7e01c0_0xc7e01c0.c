// FUN_0c7e01c0 @ 0xc7e01c0  (thumb)

undefined4 FUN_0c7e01c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 auStack_2c [4];
  
  auStack_2c[2] = uRam2cda6b78;
  auStack_2c[1] = uRam2cda6b74;
  auStack_2c[0] = uRam2cda6b70;
  iVar1 = execute_scene(param_1,uRam2cda6b74,param_3,param_4,uRam2013ceac);
  if (iVar1 != 0) {
    uVar3 = *(int *)(iVar1 + 0x18) - 5;
    if (uVar3 < 3) {
      uVar2 = heartrate_measure_cb(param_1,auStack_2c[uVar3]);
    }
    else {
      uVar2 = heartrate_measure_cb(param_1,0x2cb547c0);
    }
    FUN_0c85475c(1,0x2cc97880,0x2cc9786c,0x17d,*(undefined4 *)(iVar1 + 0x18));
    return uVar2;
  }
  uVar2 = heartrate_measure_cb(param_1,0x2cc12f68);
  return uVar2;
}


