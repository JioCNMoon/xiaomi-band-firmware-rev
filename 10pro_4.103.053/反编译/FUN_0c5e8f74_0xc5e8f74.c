// FUN_0c5e8f74 @ 0xc5e8f74  (thumb)

void FUN_0c5e8f74(int param_1,int param_2,undefined4 param_3,int param_4)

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
  
  if (param_2 != 0x2cd93e0c) {
    return;
  }
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + *(float *)(param_4 + 8);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_4 + 0xc);
  uVar5 = *(int *)(param_1 + 0x40) + 1;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)(param_4 + 0x10);
  *(uint *)(param_1 + 0x40) = uVar5;
  if (0x18 < uVar5) {
    uVar5 = FUN_0c5e8e68();
    if ((*(byte *)(param_1 + 0x44) != uVar5) && (uVar5 != 0)) {
      FUN_0ca4ef40(6,0,0x2cc3ee94,0x2cc3ee84,uVar5);
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca61a5c(1,&uStack_30);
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
      FUN_0c287554(*(undefined4 *)(param_1 + 0x48),&uStack_30,uRam2ce0a794);
    }
    *(char *)(param_1 + 0x44) = (char)uVar5;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


