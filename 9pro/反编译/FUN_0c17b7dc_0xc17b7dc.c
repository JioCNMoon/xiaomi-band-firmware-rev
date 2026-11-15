//  @ 0xc17b7dc  (thumb)

undefined8
FUN_0c17b7dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int *param_6)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  piVar9 = (int *)*param_6;
  uVar6 = param_6[1];
  uVar10 = FUN_0c17b7bc(param_1,param_2,piVar9);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  puVar2 = (uint *)uVar10;
  if (puVar2 != (uint *)0x0) {
    uStack_40 = 0;
    uStack_3c = 0;
    if (1 < param_5) {
      uVar10 = func_0x0c1529e0(param_1,&uStack_40,param_6[2],param_6[3]);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        return 0x600000000;
      }
    }
    uVar1 = uStack_40;
    if ((char)puVar2[1] != '\0') {
      uVar10 = FUN_0c17afc4(param_1);
      return uVar10;
    }
    uVar8 = *puVar2;
    uVar7 = (int)uVar8 >> 0x1f;
    if (uVar7 <= uStack_3c && (uint)(uStack_40 <= uVar8) <= uVar7 - uStack_3c) {
      uVar4 = 0x2c6657a7;
      uStack_34 = uStack_3c;
      uStack_38 = (uVar7 - uStack_3c) - (uint)(uStack_40 > uVar8);
LAB_0c17b862:
      uVar10 = func_0x0c14d9ea(param_1,uVar4,uStack_34,uStack_38);
      return uVar10;
    }
    uVar8 = uVar8 - uStack_40;
    uVar7 = uVar8;
    if ((2 < param_5) && (param_6[5] != 3)) {
      uVar10 = func_0x0c1529e0(param_1,&uStack_38,param_6[4]);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        return 0x600000000;
      }
      uVar7 = uStack_38;
      if ((uint)(uStack_38 <= uVar8) <= -uStack_34) {
        uVar4 = 0x2c6657ba;
        goto LAB_0c17b862;
      }
    }
    uVar10 = func_0x0c157124(param_1,uVar4,param_3,param_4,0x1e);
    iVar5 = (int)((ulonglong)uVar10 >> 0x20);
    uVar8 = (uint)uVar10;
    if (iVar5 != 6) {
      if ((char)puVar2[1] == '\0') {
        uVar11 = func_0x0c14da68(param_1,0x18);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        puVar3 = (uint *)uVar11;
        if (puVar3 != (uint *)0x0) {
          puVar3[2] = uVar8;
          if (0xfffffff4 < uVar6) {
            *piVar9 = *piVar9 + 1;
          }
          puVar3[3] = (uint)piVar9;
          puVar3[4] = uVar1;
          puVar3[5] = uVar7;
          uVar6 = puVar2[3];
          *(uint **)(uVar6 + 4) = puVar3;
          *puVar3 = uVar6;
          puVar3[1] = (uint)(puVar2 + 3);
          puVar2[3] = (uint)puVar3;
          *(uint **)(uVar8 + 0x28) = puVar3;
          return uVar10;
        }
      }
      else {
        FUN_0c17afc4(param_1);
        uVar4 = extraout_r1;
      }
      func_0x0c14c0d0(param_1,uVar4,uVar8,iVar5);
    }
  }
  return 0x600000000;
}


