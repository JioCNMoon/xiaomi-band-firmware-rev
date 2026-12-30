// FUN_0c4e1e58 @ 0xc4e1e58  (thumb)

undefined8 FUN_0c4e1e58(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  for (uStack_34 = 0; uVar2 = func_0x0c434888(param_1), uStack_34 < uVar2; uStack_34 = uStack_34 + 1
      ) {
    uVar2 = uStack_30 >> 0x1b;
    bVar3 = uStack_30 * 0x20 < uStack_30;
    uVar1 = uStack_30 * 0x1f;
    uStack_30 = uVar1 + *(byte *)(uStack_34 + param_1);
    uStack_2c = (((uStack_2c << 5 | uVar2) - uStack_2c) - (uint)bVar3) +
                (uint)CARRY4(uVar1,(uint)*(byte *)(uStack_34 + param_1));
    FUN_0c4e4dc0(0x2c7bc7ac,0x2c7bc754,0x2c7bc738,0x2c7bda64,0x28);
  }
  return CONCAT44(uStack_2c,uStack_30);
}


