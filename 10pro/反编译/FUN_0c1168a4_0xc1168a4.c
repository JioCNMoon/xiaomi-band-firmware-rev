// FUN_0c1168a4 @ 0xc1168a4  (thumb)

undefined4 * FUN_0c1168a4(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 0x18);
  if (8 < uVar6) {
    return (undefined4 *)0x0;
  }
  if (0xfffffff < param_3) {
    return (undefined4 *)0x0;
  }
  uVar7 = param_3 >> 4;
  if (uVar7 == 0) {
    puVar5 = *(undefined4 **)(param_2 + 0x1c);
    if (uVar6 == 0) {
LAB_0c1169e2:
      if (param_4 != (undefined4 *)0x0) {
        func_0x0c4c8db0(puVar5,param_4,(uint)(*(int *)(param_1 + 0xcc) << 4) >> 3);
        FUN_0c114520(param_1,param_4);
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
        return puVar5;
      }
      return puVar5;
    }
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      uVar7 = uVar7 >> 3;
      iVar4 = iVar3 + 1;
    } while (uVar7 != 0);
    uVar7 = uVar6;
    if ((int)uVar6 < iVar4) {
      do {
        puVar5 = (undefined4 *)FUN_0c11443c(param_1);
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x138) = 0;
          if (-1 < iRam200c8568 << 1) {
            return (undefined4 *)0x0;
          }
          FUN_0c130d20(6,0x2cb279e4);
          return (undefined4 *)0x0;
        }
        func_0x0c4c8980(puVar5,0,*(undefined4 *)(param_1 + 0xd4));
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
        *puVar5 = *(undefined4 *)(param_2 + 0x1c);
        uVar6 = *(int *)(param_2 + 0x18) + 1;
        *(undefined4 **)(param_2 + 0x1c) = puVar5;
        *(uint *)(param_2 + 0x18) = uVar6;
        bVar1 = (int)uVar7 < iVar3;
        uVar7 = uVar7 + 1;
      } while (bVar1);
      if ((int)uVar6 < 1) goto LAB_0c1169e2;
      goto LAB_0c1168e2;
    }
    puVar5 = *(undefined4 **)(param_2 + 0x1c);
  }
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_0c1168e2:
  uVar6 = uVar6 * 3 + 1;
  while( true ) {
    uVar7 = param_3 >> (uVar6 & 0xff) & 7;
    puVar2 = (undefined4 *)puVar5[uVar7];
    if (uVar6 == 4) break;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c11443c(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x138) = 0;
        puVar5[uVar7] = 0;
        return (undefined4 *)0x0;
      }
      func_0x0c4c8980(puVar2,0,*(undefined4 *)(param_1 + 0xd4));
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
      uVar6 = uVar6 - 3;
      puVar5[uVar7] = puVar2;
      puVar5 = puVar2;
    }
    else {
      uVar6 = uVar6 - 3;
      puVar5 = puVar2;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c114520(param_1);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
    }
    puVar5[uVar7] = param_4;
    return param_4;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c11443c(param_1);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x138) = 0;
      puVar5[uVar7] = 0;
      return (undefined4 *)0x0;
    }
    func_0x0c4c8980(puVar2,0,*(undefined4 *)(param_1 + 0xd4));
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
    *(undefined4 *)(param_1 + 0x138) = 0;
    puVar5[uVar7] = puVar2;
    return puVar2;
  }
  return puVar2;
}


