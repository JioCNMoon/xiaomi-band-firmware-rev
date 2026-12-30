// FUN_0c3c36e8 @ 0xc3c36e8  (thumb)

void FUN_0c3c36e8(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar1 = (undefined1)param_3;
  if (*(int *)(param_1 + 0x3c) == param_2) {
    if ((int)*(char *)(param_1 + 0x41) == param_3) {
      return;
    }
    if ((param_3 - 1 & 0xff) < 6) {
      return;
    }
LAB_0c3c37ba:
    if (param_3 == 0) {
      uStack_24 = param_3;
      uStack_20 = param_3;
      uStack_1c = param_3;
      uStack_18 = param_3;
      uStack_14 = param_3;
      uStack_10 = param_3;
      uStack_c = param_3;
      uStack_8 = param_3;
      FUN_0c141fe0(0,&uStack_14);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
      iVar3 = uStack_10 +
              ((((uStack_10 << 5 | uStack_14 >> 0x1b) - uStack_10) -
               (uint)(uStack_14 * 0x20 < uStack_14)) * 0x200 | uStack_14 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_14 * 0x3e00,uStack_14);
      uVar2 = (int)uStack_c / 1000;
      uStack_24 = uStack_14 * 1000000 + uVar2;
      uStack_20 = uStack_10 +
                  (((iVar3 * 0x40 | uStack_14 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_14 * 0xf8040 < uStack_14 * 0x3e01)) +
                  (uint)CARRY4(uStack_14 * 999999,uStack_14) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_14 * 1000000,uVar2);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_24,uRam2cd46420);
    }
  }
  else {
    uVar2 = param_2 - *(int *)(param_1 + 0x3c);
    if ((int)*(char *)(param_1 + 0x41) == param_3) {
      return;
    }
    if (param_3 == 1) {
      if (uVar2 < 0xb4) {
        return;
      }
      uStack_10 = 0;
      uStack_c = 0;
      uStack_1c = 0x100;
      uStack_24 = 0;
      uStack_14 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_8 = 0;
      FUN_0c141fe0(0,&uStack_14);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
      iVar3 = uStack_10 +
              ((((uStack_10 << 5 | uStack_14 >> 0x1b) - uStack_10) -
               (uint)(uStack_14 * 0x20 < uStack_14)) * 0x200 | uStack_14 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_14 * 0x3e00,uStack_14);
      uVar2 = (int)uStack_c / 1000;
      uStack_24 = uStack_14 * 1000000 + uVar2;
      uStack_20 = uStack_10 +
                  (((iVar3 * 0x40 | uStack_14 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_14 * 0xf8040 < uStack_14 * 0x3e01)) +
                  (uint)CARRY4(uStack_14 * 999999,uStack_14) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_14 * 1000000,uVar2);
      FUN_0c130d20(6,0x2cb7baa8,0x2cb7b804);
      if (*(char *)(param_1 + 0x45) != '\0') {
        FUN_0c130d20(6,0x2cb7bac0,0x2cb7b804);
        return;
      }
    }
    else {
      if (4 < (param_3 & 0xff) - 2) goto LAB_0c3c37ba;
      if (uVar2 < 0x1e) {
        return;
      }
      uStack_10 = 0;
      uStack_c = 0;
      uStack_1c = 0x100;
      uStack_24 = 0;
      uStack_14 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_8 = 0;
      FUN_0c141fe0(0,&uStack_14);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      iVar3 = uStack_10 +
              ((((uStack_10 << 5 | uStack_14 >> 0x1b) - uStack_10) -
               (uint)(uStack_14 * 0x20 < uStack_14)) * 0x200 | uStack_14 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_14 * 0x3e00,uStack_14);
      uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
      uVar2 = (int)uStack_c / 1000;
      uStack_24 = uStack_14 * 1000000 + uVar2;
      uStack_20 = uStack_10 +
                  (((iVar3 * 0x40 | uStack_14 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_14 * 0xf8040 < uStack_14 * 0x3e01)) +
                  (uint)CARRY4(uStack_14 * 999999,uStack_14) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_14 * 1000000,uVar2);
      FUN_0c130d20(6,0x2cb7badc,0x2cb7b804);
      if (*(char *)(param_1 + 0x45) != '\0') {
        FUN_0c130d20(6,0x2cb7baf8,0x2cb7b804);
        return;
      }
    }
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_24,uRam2cd46420);
  }
  return;
}


