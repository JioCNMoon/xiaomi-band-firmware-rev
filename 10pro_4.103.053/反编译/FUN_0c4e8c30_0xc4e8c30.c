// FUN_0c4e8c30 @ 0xc4e8c30  (thumb)

undefined4 FUN_0c4e8c30(undefined4 param_1,int *param_2)

{
  uint auStack_30 [2];
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined4 uStack_1c;
  
  uStack_24 = CONCAT31((int3)uRam2cc93418,8);
  uStack_20 = (undefined1)((uint)uRam2cc93418 >> 0x18);
  uStack_1f = 0;
  auStack_30[0] = 0;
  FUN_0c529c44(param_1,*(undefined4 *)(*param_2 + 4),&uStack_24,auStack_30);
  if ((int)(auStack_30[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_28,auStack_30[0] & 0xfffffffe);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_1c,uStack_24 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


