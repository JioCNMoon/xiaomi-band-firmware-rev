// FUN_0c068b5c @ 0xc068b5c  (thumb)

void FUN_0c068b5c(int param_1,undefined4 param_2,undefined4 param_3)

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
        iVar2 = *(int *)(iVar4 * 0xc + 0x3c07eb70);
        iVar7 = *(int *)(iVar4 * 8 + 0x3c07eb48);
        uStack_34 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c07eb70) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        iVar2 = *(int *)(iVar4 * 8 + 0x3c07eb4c);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 8 + 0x3c07eb4c) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        uStack_3c = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 8 + 0x3c07eb48) - iVar7) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar2 = *(int *)(iVar4 * 0xc + 0x3c07eb74);
        iVar4 = *(int *)(iVar4 * 0xc + 0x3c07eb78);
        uStack_30 = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c07eb74) - iVar2) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
        uStack_2c = (undefined4)
                    ((uint6)((int6)(*(int *)(iVar8 * 0xc + 0x3c07eb78) - iVar4) * (int6)sVar1 +
                            (int6)iVar4 * 0x10000) >> 0x10);
      }
      else {
        iVar2 = iVar4 + 1;
        iVar7 = *(int *)(iVar2 * 0xc + 0x3c07eb70);
        uStack_34 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 0xc + 0x3c07eb70)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar8 = *(int *)(iVar2 * 8 + 0x3c07eb48);
        iVar7 = *(int *)(iVar2 * 8 + 0x3c07eb4c);
        uStack_3c = (undefined4)
                    ((uint6)((int6)(iVar8 - *(int *)(iVar4 * 8 + 0x3c07eb48)) * (int6)sVar1 +
                            (int6)iVar8 * 0x10000) >> 0x10);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 8 + 0x3c07eb4c)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        iVar7 = *(int *)(iVar2 * 0xc + 0x3c07eb74);
        iVar2 = *(int *)(iVar2 * 0xc + 0x3c07eb78);
        uStack_30 = (undefined4)
                    ((uint6)((int6)(iVar7 - *(int *)(iVar4 * 0xc + 0x3c07eb74)) * (int6)sVar1 +
                            (int6)iVar7 * 0x10000) >> 0x10);
        uStack_2c = (undefined4)
                    ((uint6)((int6)(iVar2 - *(int *)(iVar4 * 0xc + 0x3c07eb78)) * (int6)sVar1 +
                            (int6)iVar2 * 0x10000) >> 0x10);
      }
      goto LAB_0c068c0c;
    }
    puVar6 = (undefined4 *)(iVar4 * 8 + 0x3c07eb48);
    puVar5 = (undefined4 *)(iVar4 * 0xc + 0x3c07eb70);
  }
  else {
    puVar5 = (undefined4 *)0x3c07eba0;
    puVar6 = (undefined4 *)0x3c07eb68;
  }
  uStack_34 = *puVar5;
  uStack_30 = puVar5[1];
  uStack_2c = puVar5[2];
  uStack_3c = *puVar6;
  uStack_38 = puVar6[1];
LAB_0c068c0c:
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if (0xff < (int)uVar3) {
    uVar3 = 0x100;
  }
  *(uint *)(param_1 + 8) = uVar3;
  FUN_0c06565c(param_2,&uStack_34,&uStack_3c,param_1,param_2,param_3);
  return;
}


