// FUN_0c3eb154 @ 0xc3eb154  (thumb)

void FUN_0c3eb154(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_4 + 8);
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + *(float *)(param_4 + 0xc);
  uVar5 = *(int *)(param_1 + 0x3c) + 1;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_4 + 0x10);
  *(uint *)(param_1 + 0x3c) = uVar5;
  if (0x18 < uVar5) {
    uVar5 = FUN_0c3eb038();
    if ((*(byte *)(param_1 + 0x40) != uVar5) && (uVar5 != 0)) {
      FUN_0c130d20(6,0x2cb8106c,0x2cb81054,uVar5);
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0c141fe0(0,&uStack_30);
      uVar1 = uStack_30 * 0x3e01;
      iVar6 = iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar2 = iStack_28 / 1000;
      uVar4 = uStack_30 * 0xf8040;
      bVar7 = CARRY4(uStack_30 * 999999,uStack_30);
      uVar3 = uStack_30 * 1000000;
      uStack_30 = uVar3 + uVar2;
      iStack_2c = iStack_2c +
                  (((iVar6 * 0x40 | uVar1 >> 0x1a) - iVar6) - (uint)(uVar4 < uVar1)) + (uint)bVar7 +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      iStack_28 = CONCAT31(iStack_28._1_3_,(char)uVar5);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x44),&uStack_30,uRam2cd46458);
    }
    *(char *)(param_1 + 0x40) = (char)uVar5;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}


