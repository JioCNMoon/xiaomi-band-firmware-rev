// FUN_0c372a5e @ 0xc372a5e  (thumb)

void FUN_0c372a5e(int param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0c141fe0(param_4,&uStack_28);
  uStack_30 = CONCAT31(uStack_30._1_3_,param_2);
  iVar3 = uStack_24 +
          ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = (int)uStack_20 / 1000;
  uStack_38 = uStack_28 * 1000000 + uVar1;
  uStack_34 = uStack_24 +
              (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  uStack_30 = CONCAT22(*(undefined2 *)(param_1 + 10),(undefined2)uStack_30);
  FUN_0c130d20(6,0x2cb7240c,0x2cb723c4,uStack_38,uStack_38,uStack_34);
  uVar2 = uRam2cd464c0;
  if ((uStack_30 & 0xff) != 2) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x14),&uStack_38,uRam2cd464c0);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x18),&uStack_38,uVar2);
  return;
}


