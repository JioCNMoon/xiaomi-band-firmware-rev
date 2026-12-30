// FUN_0c2d4da8 @ 0xc2d4da8  (thumb)

undefined4
FUN_0c2d4da8(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 *param_4,uint param_5,
            int param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  
  if (0 < param_6) {
    (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2cb50874);
    return 0xfffffff9;
  }
  uVar2 = (*(code *)param_1[0x12])(param_2,param_3);
  iVar8 = *(int *)(param_1[0x16] + (param_1[0x15] - 1 & uVar2) * 4);
  while( true ) {
    if (iVar8 == 0) {
      uVar4 = (*(code *)param_1[0x12])(param_2,param_3);
      iVar8 = FUN_0c2d4514(param_1,param_2,param_3,param_4,param_5,param_6,uVar4);
      if (iVar8 == 0) {
        return 0xffffffff;
      }
      uVar2 = param_1[0x15] - 1 & *(uint *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(param_1[0x16] + uVar2 * 4);
      piVar5 = (int *)(param_1[0x16] + uVar2 * 4);
      iVar7 = *(int *)(param_1[0x16] + uVar2 * 4);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x24) = iVar8;
        piVar5 = (int *)(param_1[0x16] + uVar2 * 4);
      }
      *piVar5 = iVar8;
      if (param_1[0x17] == 0) {
        param_1[0x17] = iVar8;
        param_1[0x18] = iVar8;
      }
      else {
        iVar7 = param_1[0x18];
        if (iVar7 != 0) {
          *(int *)(iVar8 + 0x18) = iVar7;
          *(int *)(iVar7 + 0x1c) = iVar8;
        }
        param_1[0x18] = iVar8;
      }
      uVar2 = param_1[0x14] + 1;
      param_1[0x14] = uVar2;
      if (uVar2 * 4 < (uint)param_1[0x15]) {
        return 0;
      }
      if (99999 < uVar2) {
        return 0;
      }
      FUN_0c2d42a4(param_1);
      return 0;
    }
    if (((uVar2 == *(uint *)(iVar8 + 4)) && (param_3 == *(int *)(iVar8 + 0xc))) &&
       (iVar7 = (*(code *)param_1[0x13])(*(undefined4 *)(iVar8 + 8),param_2,param_3), iVar7 == 0))
    break;
    iVar8 = *(int *)(iVar8 + 0x20);
  }
  iVar7 = *(uint *)(iVar8 + 0x14) + param_5;
  if (0 < (int)(param_6 + (uint)CARRY4(*(uint *)(iVar8 + 0x14),param_5))) {
    (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2cb50890);
    return 0xfffffff9;
  }
  iVar3 = FUN_0c2d09c4(param_1 + 1,*(undefined4 *)(iVar8 + 0x10),iVar7);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  puVar6 = (undefined1 *)(iVar3 + *(int *)(iVar8 + 0x14));
  if ((((param_4 != (undefined1 *)0x0) && (puVar6 != param_4)) &&
      ((param_5 != 0 &&
       ((*(undefined1 *)(iVar3 + *(int *)(iVar8 + 0x14)) = *param_4, param_5 != 1 &&
        (puVar6[1] = param_4[1], param_5 != 2)))))) && (puVar6[2] = param_4[2], param_5 != 3)) {
    do {
      param_5 = param_5 - 4;
      puVar6[3] = param_4[3];
      if (((param_5 == 0) || (puVar6[4] = param_4[4], param_5 == 1)) ||
         (puVar6[5] = param_4[5], param_5 == 2)) break;
      puVar1 = param_4 + 6;
      param_4 = param_4 + 4;
      puVar6[6] = *puVar1;
      puVar6 = puVar6 + 4;
    } while (param_5 != 3);
  }
  *(int *)(iVar8 + 0x10) = iVar3;
  *(int *)(iVar8 + 0x14) = iVar7;
  return 0;
}


