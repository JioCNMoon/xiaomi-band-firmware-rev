// FUN_0ca56798 @ 0xca56798  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0ca56798(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 **ppuVar11;
  undefined8 *apuStack_7c [2];
  undefined8 *apuStack_74 [2];
  undefined8 *puStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    func_0x0cbbb510(apuStack_7c + 1,0,0x20);
    iVar9 = 0;
    iVar4 = 0;
    iVar6 = 0;
    iVar8 = 0;
    puVar1 = (undefined8 *)0x0;
  }
  else {
    ppuVar11 = apuStack_7c;
    puVar10 = param_2 + 8;
    do {
      puVar1 = (undefined8 *)*param_2;
      puVar3 = (undefined8 *)param_2[1];
      puVar5 = (undefined8 *)param_2[2];
      puVar7 = (undefined8 *)param_2[3];
      param_2 = param_2 + 4;
      *ppuVar11 = puVar1;
      ppuVar11[1] = puVar3;
      ppuVar11[2] = puVar5;
      ppuVar11[3] = puVar7;
      ppuVar11 = ppuVar11 + 4;
    } while (param_2 != puVar10);
    *ppuVar11 = (undefined8 *)*param_2;
    iVar9 = iStack_68;
    iVar4 = iStack_5c;
    iVar6 = iStack_64;
    iVar8 = iStack_60;
    puVar1 = puStack_6c;
    if ((apuStack_7c[0] != (undefined8 *)0x0) && (apuStack_74[0] != (undefined8 *)0x0))
    goto LAB_0ca567ee;
  }
  uStack_58 = 0x2000000010;
  uStack_50 = 0x4000000030;
  uStack_48 = 0x6000000050;
  uStack_40 = 0x8000000070;
  uStack_38 = 0xa000000090;
  uStack_30 = 0xc0000000b0;
  uStack_28 = 0xe0000000d0;
  uStack_20 = 0x100000000f0;
  apuStack_74[0] = (undefined8 *)0x10;
  apuStack_7c[0] = &uStack_58;
LAB_0ca567ee:
  if (puVar1 == (undefined8 *)0x0) {
    puStack_6c = (undefined8 *)0x100;
  }
  if (iVar9 == 0) {
    iStack_68 = 0x20000;
  }
  if (iVar6 == 0) {
    iStack_64 = 0x20000;
  }
  if (iVar8 == 0) {
    iStack_60 = 0x1000;
  }
  if (iVar4 == 0) {
    iStack_5c = 0x1000;
  }
  FUN_0ca566ac(param_1,param_3);
  *(undefined8 **)(*param_3 + 0x160) = puStack_6c;
  if ((apuStack_7c[0] != (undefined8 *)0x0) && (apuStack_74[0] != (undefined8 *)0x0)) {
    iVar9 = *param_3;
    uVar2 = FUN_0ca55a20(*param_1,apuStack_7c,0xca5739d,0xca5690d,0xca56d99,iVar9);
    *(undefined4 *)(iVar9 + 0x164) = uVar2;
    return;
  }
  return;
}


