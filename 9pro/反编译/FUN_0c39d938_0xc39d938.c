// FUN_0c39d938 @ 0xc39d938  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c39d938(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  
  uVar11 = sys_go_back_event();
  if ((int)uVar11 == 0) {
    return 0;
  }
  uVar9 = *param_3;
  puVar6 = (uint *)param_3[1];
  uVar7 = *puVar6;
  uVar10 = puVar6[1];
  uVar3 = uVar7 - 0x20000 | uVar10;
  if (uVar3 == 0) {
LAB_0c39d99a:
    uVar1 = *(undefined4 *)(param_3[2] + 8);
    puStack_28 = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)FUN_0c4916d8(0x18,(int)((ulonglong)uVar11 >> 0x20),uVar3);
    puStack_28[2] = uVar9;
    puStack_28[3] = uVar1;
    puStack_28[4] = uVar7;
    puStack_28[5] = uVar10;
    *puStack_28 = 0x2c7461a4;
LAB_0c39da0c:
    uVar1 = 0;
    FUN_0c3a6cb4(param_2,uVar9,auStack_38);
    stay_normal(auStack_38);
  }
  else {
    uVar3 = uVar10 - (0x20000 >= uVar7);
    if (uVar10 == 0 && (0x20000 < uVar7) <= uVar10) {
      if (uVar7 == 0x10000 && uVar10 == 0) {
        puVar4 = (undefined4 *)puVar6[2];
        uVar8 = *(undefined4 *)(param_3[2] + 8);
        uVar1 = *puVar4;
        uVar2 = puVar4[1];
        uVar5 = puVar4[2];
        puStack_28 = (undefined4 *)0x0;
        puStack_28 = (undefined4 *)FUN_0c4916d8(0x18);
        *puStack_28 = _FUN_0c39da2c;
        puStack_28[1] = uVar9;
        puStack_28[2] = uVar8;
        puStack_28[3] = uVar1;
        puStack_28[4] = uVar2;
        puStack_28[5] = uVar5;
        goto LAB_0c39da0c;
      }
    }
    else if (((uVar7 == 0x80000 && uVar10 == 0) || (uVar7 == 0x100000 && uVar10 == 0)) ||
            (uVar7 == 0x40000 && uVar10 == 0)) goto LAB_0c39d99a;
    uVar1 = 1;
  }
  return uVar1;
}


