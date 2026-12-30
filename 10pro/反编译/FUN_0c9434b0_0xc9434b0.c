// FUN_0c9434b0 @ 0xc9434b0  (thumb)

void FUN_0c9434b0(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0xc4),2);
  puVar1 = (uint *)FUN_0c15dc40(&uStack_24,0x2cc124d0);
  uStack_30 = *puVar1;
  uStack_2c = puVar1[1];
  uStack_28 = puVar1[2];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  }
  if (*(int *)(param_1 + 200) == 1) {
    uVar2 = 0x2cca797c;
  }
  else {
    uVar2 = 0x2cca7988;
    if (*(int *)(param_1 + 200) != 2) {
      uVar2 = 0x2cc2a1d8;
    }
  }
  FUN_0c15dc40(&uStack_30,uVar2);
  uVar2 = FUN_0c8da194(param_1,&uStack_30);
  *param_2 = uVar2;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_28,uStack_30 & 0xfffffffe);
  return;
}


