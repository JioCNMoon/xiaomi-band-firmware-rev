// FUN_0c372a5c @ 0xc372a5c  (thumb)

void FUN_0c372a5c(int param_1,undefined1 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_38 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uStack_30 = CONCAT31(uStack_30._1_3_,param_2);
  iVar3 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  iStack_38 = uStack_28 * 1000000 + uVar1;
  iStack_34 = iStack_24 +
              (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  uStack_30 = CONCAT22(*(undefined2 *)(param_1 + 10),(undefined2)uStack_30);
  FUN_0c130d20(6,0x2cb7240c,0x2cb723c4,iStack_38,iStack_38,iStack_34);
  uVar2 = uRam2cd464c0;
  if ((uStack_30 & 0xff) != 2) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x14),&iStack_38,uRam2cd464c0);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x18),&iStack_38,uVar2);
  return;
}


