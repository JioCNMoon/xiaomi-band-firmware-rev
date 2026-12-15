// FUN_0c5dd638 @ 0xc5dd638  (thumb)

void FUN_0c5dd638(undefined4 param_1,int param_2,undefined1 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined3 uStack_2f;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  _uStack_30 = CONCAT31((int3)(param_4 >> 8),param_3);
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0ca61a5c(1,&uStack_28);
  iVar2 = uStack_24 +
          ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = (int)uStack_20 / 1000;
  uStack_38 = uStack_28 * 1000000 + uVar1;
  uStack_34 = uStack_24 +
              (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  FUN_0c287554(*(undefined4 *)(param_2 + 0x2c),&uStack_38,uRam2cdbc240);
  return;
}


