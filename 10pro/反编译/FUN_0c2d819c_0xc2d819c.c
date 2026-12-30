// FUN_0c2d819c @ 0xc2d819c  (thumb)

undefined4
FUN_0c2d819c(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 *param_4,int param_5,
            int param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  if (0 < param_6) {
    (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2cb50874);
    return 0xfffffff9;
  }
  uVar2 = (*(code *)param_1[0x12])(param_2,param_3);
  iVar7 = *(int *)(param_1[0x16] + (param_1[0x15] - 1 & uVar2) * 4);
  while( true ) {
    if (iVar7 == 0) {
      uVar3 = (*(code *)param_1[0x12])(param_2,param_3);
      iVar7 = FUN_0c2d4514(param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      uVar2 = param_1[0x15] - 1 & *(uint *)(iVar7 + 4);
      *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1[0x16] + uVar2 * 4);
      piVar4 = (int *)(param_1[0x16] + uVar2 * 4);
      iVar6 = *(int *)(param_1[0x16] + uVar2 * 4);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x24) = iVar7;
        piVar4 = (int *)(param_1[0x16] + uVar2 * 4);
      }
      *piVar4 = iVar7;
      if (param_1[0x17] == 0) {
        param_1[0x17] = iVar7;
        param_1[0x18] = iVar7;
      }
      else {
        iVar6 = param_1[0x18];
        if (iVar6 != 0) {
          *(int *)(iVar7 + 0x18) = iVar6;
          *(int *)(iVar6 + 0x1c) = iVar7;
        }
        param_1[0x18] = iVar7;
      }
      uVar2 = param_1[0x14] + 1;
      param_1[0x14] = uVar2;
      if (uVar2 < (uint)(param_1[0x15] << 2)) {
        return 0;
      }
      if (99999 < uVar2) {
        return 0;
      }
      FUN_0c2d42a4(param_1);
      return 0;
    }
    if (((uVar2 == *(uint *)(iVar7 + 4)) && (param_3 == *(int *)(iVar7 + 0xc))) &&
       (iVar6 = (*(code *)param_1[0x13])(*(undefined4 *)(iVar7 + 8),param_2,param_3), iVar6 == 0))
    break;
    iVar7 = *(int *)(iVar7 + 0x20);
  }
  if (*(int *)(iVar7 + 0x14) == param_5) {
    puVar8 = *(undefined1 **)(iVar7 + 0x10);
    if ((param_4 == (undefined1 *)0x0) || (puVar8 == (undefined1 *)0x0)) goto LAB_0c2d826a;
  }
  else {
    if ((param_1[1] != 0) && (param_1[7] != 0)) {
      (**(code **)(param_1[1] + 0x10))();
    }
    puVar8 = (undefined1 *)FUN_0c2d0944(param_1 + 1,param_5);
    if ((param_1[1] != 0) && (param_1[7] != 0)) {
      (**(code **)(param_1[1] + 0x18))();
    }
    if (puVar8 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    FUN_0c2d1f94(param_1 + 1,*(undefined4 *)(iVar7 + 0x10));
    *(int *)(iVar7 + 0x14) = param_5;
    if (param_4 == (undefined1 *)0x0) goto LAB_0c2d826a;
  }
  if ((puVar8 != param_4) &&
     ((((param_5 != 0 && (*puVar8 = *param_4, param_5 != 1)) &&
       (puVar8[1] = param_4[1], param_5 != 2)) &&
      (puVar8[2] = param_4[2], puVar5 = puVar8, param_5 != 3)))) {
    do {
      param_5 = param_5 + -4;
      puVar5[3] = param_4[3];
      if (((param_5 == 0) || (puVar5[4] = param_4[4], param_5 == 1)) ||
         (puVar5[5] = param_4[5], param_5 == 2)) break;
      puVar1 = param_4 + 6;
      param_4 = param_4 + 4;
      puVar5[6] = *puVar1;
      puVar5 = puVar5 + 4;
    } while (param_5 != 3);
  }
LAB_0c2d826a:
  *(undefined1 **)(iVar7 + 0x10) = puVar8;
  return 0;
}


