// FUN_0c6ef2b8 @ 0xc6ef2b8  (thumb)

undefined8 FUN_0c6ef2b8(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  for (uStack_34 = 0; uVar2 = func_0x0c4c85b0(param_1), uStack_34 < uVar2; uStack_34 = uStack_34 + 1
      ) {
    uVar2 = uStack_30 >> 0x1b;
    bVar3 = uStack_30 * 0x20 < uStack_30;
    uVar1 = uStack_30 * 0x1f;
    uStack_30 = uVar1 + *(byte *)(uStack_34 + param_1);
    uStack_2c = (((uStack_2c << 5 | uVar2) - uStack_2c) - (uint)bVar3) +
                (uint)CARRY4(uVar1,(uint)*(byte *)(uStack_34 + param_1));
    FUN_0c6f2da4(0x2cd89498,0x2cd89440,0x2cd89424,0x2cd8a97c,0x29);
  }
  return CONCAT44(uStack_2c,uStack_30);
}


