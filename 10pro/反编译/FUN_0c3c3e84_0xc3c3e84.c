// FUN_0c3c3e84 @ 0xc3c3e84  (thumb)

void FUN_0c3c3e84(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(byte *)(param_1 + 0x208) < 0x1e) {
    bRam2010b33b = FUN_0c686e7c(((float)(longlong)(int)((uint)*(byte *)(param_1 + 0x20c) << 1) +
                                (float)(longlong)(int)(uint)*(byte *)(param_1 + 0x20b) + 0.0) /
                                (float)(longlong)
                                       (int)((uint)*(byte *)(param_1 + 0x20c) +
                                            (uint)*(byte *)(param_1 + 0x20a) +
                                            (uint)*(byte *)(param_1 + 0x20b)));
    if (1 < bRam2010b33b) {
      bRam2010b33b = 2;
    }
  }
  else {
    bRam2010b33b = FUN_0c686e7c(((float)(longlong)(int)((uint)*(byte *)(param_1 + 0x20f) * 5) +
                                (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x20e) << 2) +
                                (float)(longlong)(int)((uint)*(byte *)(param_1 + 0x20d) * 3) + 0.0)
                                / (float)(longlong)
                                         (int)((uint)*(byte *)(param_1 + 0x20f) +
                                              (uint)*(byte *)(param_1 + 0x20e) +
                                              (uint)*(byte *)(param_1 + 0x20d)));
    sRam2010b334 = sRam2010b334 + 1;
    if (bRam2010b33b < 3) {
      bRam2010b33b = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  FUN_0c130d20(7,0x2cb7bc10,0x2cb7bbbc);
  uVar1 = (uint)bRam2010b33b;
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  uVar4 = FUN_0c67e7f8(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),1000,0);
  FUN_0c130d20(7,0x2cb7bc2c,0x2cb7bbbc,uVar3,uVar4,uVar2,uVar1);
  return;
}


