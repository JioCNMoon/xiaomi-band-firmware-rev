// FUN_0c08c310 @ 0xc08c310  (thumb)

int FUN_0c08c310(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 auStack_2c [2];
  
  puVar8 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)*puVar8;
  iVar1 = (*(code *)puVar4[2])(*puVar4,puVar4,1,0,puVar8 + 0x14);
  if (iVar1 == 0) {
    uVar2 = (*(code *)puVar8[0x12])(param_2,param_3);
    uVar6 = puVar8[0x28] - 1 & uVar2;
    uVar9 = puVar8[0x26];
    uVar5 = uVar9 + puVar8[0x24];
    if (-(puVar8[0x27] + puVar8[0x25] + (uint)CARRY4(uVar9,puVar8[0x24])) < (uint)(uVar5 <= uVar6))
    {
      uVar6 = uVar9 - 1 & uVar2;
    }
    uVar7 = 0;
    uVar10 = FUN_0c0895d6(puVar8,uVar5,uVar6);
    iVar1 = (int)uVar10;
    if (iVar1 != 0) {
      iVar1 = FUN_0c4526f8(puVar8,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(iVar1 + 8),
                           *(undefined4 *)(iVar1 + 0xc),uVar7,auStack_2c);
      if (iVar1 != 0) goto LAB_0c08c374;
      iVar3 = FUN_0c08c29c(auStack_2c[0],param_2,param_3,uVar2);
      if (iVar3 != 0) {
        uVar7 = 2;
        param_1[3] = iVar3;
        goto LAB_0c08c3aa;
      }
    }
    iVar1 = -6;
  }
LAB_0c08c374:
  param_1[3] = 0;
  uVar7 = 3;
LAB_0c08c3aa:
  param_1[1] = uVar7;
  return iVar1;
}


