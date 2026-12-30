// FUN_0c3c36e4 @ 0xc3c36e4  (thumb)

void FUN_0c3c36e4(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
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
      uStack_40 = param_3;
      uStack_3c = param_3;
      uStack_38 = param_3;
      uStack_34 = param_3;
      uStack_30 = param_3;
      uStack_2c = param_3;
      uStack_28 = param_3;
      uStack_24 = param_3;
      FUN_0c141fe0(0,&uStack_30);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar1);
      iVar3 = uStack_2c +
              ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar2 = (int)uStack_28 / 1000;
      uStack_40 = uStack_30 * 1000000 + uVar2;
      uStack_3c = uStack_2c +
                  (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                  (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_40,uRam2cd46420);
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
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_38 = 0x100;
      uStack_40 = 0;
      uStack_30 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_24 = 0;
      FUN_0c141fe0(0,&uStack_30);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar1);
      iVar3 = uStack_2c +
              ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar2 = (int)uStack_28 / 1000;
      uStack_40 = uStack_30 * 1000000 + uVar2;
      uStack_3c = uStack_2c +
                  (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                  (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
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
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_38 = 0x100;
      uStack_40 = 0;
      uStack_30 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_24 = 0;
      FUN_0c141fe0(0,&uStack_30);
      *(undefined1 *)(param_1 + 0x41) = uVar1;
      iVar3 = uStack_2c +
              ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar1);
      uVar2 = (int)uStack_28 / 1000;
      uStack_40 = uStack_30 * 1000000 + uVar2;
      uStack_3c = uStack_2c +
                  (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                  (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
      FUN_0c130d20(6,0x2cb7badc,0x2cb7b804);
      if (*(char *)(param_1 + 0x45) != '\0') {
        FUN_0c130d20(6,0x2cb7baf8,0x2cb7b804);
        return;
      }
    }
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&uStack_40,uRam2cd46420);
  }
  return;
}


