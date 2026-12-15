// FUN_0c4ea544 @ 0xc4ea544  (thumb)

undefined4 FUN_0c4ea544(undefined4 param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint auStack_30 [2];
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1f;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  
  uStack_1f = uRam2cc22358;
  uStack_24 = CONCAT31((int3)uRam2cc22354,0x10);
  uStack_20 = (undefined1)((uint)uRam2cc22354 >> 0x18);
  uStack_1b = 0;
  auStack_30[0] = 0;
  FUN_0c529c44(param_1,*(undefined4 *)(*param_2 + 4),&uStack_24,auStack_30);
  uVar2 = uStack_1f;
  if ((int)(auStack_30[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_28,auStack_30[0] & 0xfffffffe);
    uVar2 = uStack_1f;
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    uStack_1f._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
    uVar1 = CONCAT11(uStack_1b,uStack_1f._3_1_);
    uStack_1f = uVar2;
    FUN_0c9c1eac(CONCAT22(uStack_1a,uVar1),uStack_24 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


