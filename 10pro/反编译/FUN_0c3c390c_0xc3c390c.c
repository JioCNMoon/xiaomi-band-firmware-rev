// FUN_0c3c390c @ 0xc3c390c  (thumb)

void FUN_0c3c390c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (*(char *)(param_1 + 0x45) != '\0') {
    FUN_0c130d20(6,0x2cb7bb34,0x2cb7b804);
    return;
  }
  bVar1 = *(byte *)(param_2 + 8);
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
    uStack_38 = uVar3;
    uStack_34 = uVar3;
    uStack_30 = uVar3;
    uStack_2c = uVar3;
    uStack_28 = uVar3;
    uStack_24 = uVar3;
    uStack_20 = uVar3;
    uStack_1c = uVar3;
    FUN_0c141fe0(0,&uStack_28);
    *(byte *)(param_1 + 0x41) = bVar1;
    iVar2 = uStack_24 +
            ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar3 = (int)uStack_20 / 1000;
    uStack_38 = uStack_28 * 1000000 + uVar3;
    uStack_34 = uStack_24 +
                (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3);
    FUN_0c130d20(6,0x2cb7bb14,0x2cb7b804);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_38,uRam2cd46420);
    return;
  }
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  return;
}


