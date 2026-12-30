// FUN_0c029fc0 @ 0xc029fc0  (thumb)

void FUN_0c029fc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar2 = 0x100 - *(int *)(param_1 + 8);
  iVar4 = iVar2 * 0x400 >> 0x10;
  uVar3 = iVar2 * 0x400;
  if (iVar4 < 4) {
    if ((uVar3 & 0xfc00) != 0) {
      sVar1 = (short)uVar3;
      if ((uVar3 & 0x8000) == 0) {
        iVar8 = iVar4 + 1;
        iVar2 = *(int *)(iVar4 * 0xc + 0x3c02a2b0);
        iVar7 = *(int *)(iVar4 * 8 + 0x3c02a288);
        uStack_34 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c02a2b0) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        iVar2 = *(int *)(iVar4 * 8 + 0x3c02a28c);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 8 + 0x3c02a28c) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        uStack_3c = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 8 + 0x3c02a288) - iVar7) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar2 = *(int *)(iVar4 * 0xc + 0x3c02a2b4);
        iVar4 = *(int *)(iVar4 * 0xc + 0x3c02a2b8);
        uStack_30 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c02a2b4) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        uStack_2c = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c02a2b8) - iVar4) * (int6)sVar1 +
                            (int6)iVar4 * 0x10000) >> 0x10);
      }
      else {
        iVar2 = iVar4 + 1;
        iVar7 = *(int *)(iVar2 * 0xc + 0x3c02a2b0);
        uStack_34 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 0xc + 0x3c02a2b0)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar8 = *(int *)(iVar2 * 8 + 0x3c02a288);
        iVar7 = *(int *)(iVar2 * 8 + 0x3c02a28c);
        uStack_3c = (undefined4)
                    ((uint6)((int6)(iVar8 - *(int *)(iVar4 * 8 + 0x3c02a288)) * (int6)sVar1 +
                            (int6)iVar8 * 0x10000) >> 0x10);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 8 + 0x3c02a28c)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar7 = *(int *)(iVar2 * 0xc + 0x3c02a2b4);
        iVar2 = *(int *)(iVar2 * 0xc + 0x3c02a2b8);
        uStack_30 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 0xc + 0x3c02a2b4)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        uStack_2c = (undefined4)
                    ((uint6)((int6)(iVar2 - *(int *)(iVar4 * 0xc + 0x3c02a2b8)) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
      }
      goto LAB_0c02a070;
    }
    puVar6 = (undefined4 *)(iVar4 * 8 + 0x3c02a288);
    puVar5 = (undefined4 *)(iVar4 * 0xc + 0x3c02a2b0);
  }
  else {
    puVar5 = (undefined4 *)0x3c02a2e0;
    puVar6 = (undefined4 *)0x3c02a2a8;
  }
  uStack_34 = *puVar5;
  uStack_30 = puVar5[1];
  uStack_2c = puVar5[2];
  uStack_3c = *puVar6;
  uStack_38 = puVar6[1];
LAB_0c02a070:
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if (0xff < (int)uVar3) {
    uVar3 = 0x100;
  }
  *(uint *)(param_1 + 8) = uVar3;
  sensor_accel_uncal(param_2,&uStack_34,&uStack_3c,param_1,param_2,param_3);
  return;
}


