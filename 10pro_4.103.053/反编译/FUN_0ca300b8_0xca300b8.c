// FUN_0ca300b8 @ 0xca300b8  (thumb)

undefined4 * FUN_0ca300b8(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(param_2 + 0x18);
  if (8 < uVar5) {
    return (undefined4 *)0x0;
  }
  if (0xfffffff < param_3) {
    return (undefined4 *)0x0;
  }
  uVar6 = param_3 >> 4;
  if (uVar6 == 0) {
    puVar4 = *(undefined4 **)(param_2 + 0x1c);
    if (uVar5 == 0) {
LAB_0ca30210:
      if (param_4 != (undefined4 *)0x0) {
        func_0x0cbbb388(puVar4,param_4,(uint)(*(int *)(param_1 + 0xd4) << 4) >> 3);
        FUN_0ca2dc30(param_1,param_4);
        *(undefined4 *)(param_1 + 0x140) = 0;
        *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
        return puVar4;
      }
      return puVar4;
    }
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = iVar3;
      uVar6 = uVar6 >> 3;
      iVar3 = iVar2 + 1;
    } while (uVar6 != 0);
    uVar6 = uVar5;
    if ((int)uVar5 < iVar3) {
      do {
        puVar4 = (undefined4 *)FUN_0ca2db48(param_1);
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x140) = 0;
          if (-1 < iRam200ee68c << 1) {
            return (undefined4 *)0x0;
          }
          FUN_0ca4ef40(6,0,0x2ccfa834);
          return (undefined4 *)0x0;
        }
        func_0x0cbbb510(puVar4,0,*(undefined4 *)(param_1 + 0xdc));
        *(undefined4 *)(param_1 + 0x140) = 0;
        *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
        *puVar4 = *(undefined4 *)(param_2 + 0x1c);
        uVar5 = *(int *)(param_2 + 0x18) + 1;
        *(undefined4 **)(param_2 + 0x1c) = puVar4;
        *(uint *)(param_2 + 0x18) = uVar5;
        bVar1 = (int)uVar6 < iVar2;
        uVar6 = uVar6 + 1;
      } while (bVar1);
      if ((int)uVar5 < 1) goto LAB_0ca30210;
      goto LAB_0ca300f6;
    }
    puVar4 = *(undefined4 **)(param_2 + 0x1c);
  }
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_0ca300f6:
  uVar5 = uVar5 * 3 + 1;
  while( true ) {
    uVar6 = param_3 >> (uVar5 & 0xff) & 7;
    puVar7 = (undefined4 *)puVar4[uVar6];
    if (uVar5 == 4) break;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)FUN_0ca2db48(param_1);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0ca30202;
      func_0x0cbbb510(puVar7,0,*(undefined4 *)(param_1 + 0xdc));
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
      uVar5 = uVar5 - 3;
      puVar4[uVar6] = puVar7;
      puVar4 = puVar7;
    }
    else {
      uVar5 = uVar5 - 3;
      puVar4 = puVar7;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    if (puVar7 != (undefined4 *)0x0) {
      FUN_0ca2dc30(param_1,puVar7);
      *(undefined4 *)(param_1 + 0x140) = 0;
      *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
    }
    puVar4[uVar6] = param_4;
    return param_4;
  }
  if (puVar7 != (undefined4 *)0x0) {
    return puVar7;
  }
  puVar7 = (undefined4 *)FUN_0ca2db48(param_1);
  if (puVar7 != (undefined4 *)0x0) {
    func_0x0cbbb510(puVar7,0,*(undefined4 *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
    puVar4[uVar6] = puVar7;
    return puVar7;
  }
LAB_0ca30202:
  *(undefined4 **)(param_1 + 0x140) = puVar7;
  puVar4[uVar6] = puVar7;
  return (undefined4 *)0x0;
}


