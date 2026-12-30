// FUN_0c136590 @ 0xc136590  (thumb)

int FUN_0c136590(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar6 = 0;
  iVar5 = 0;
  uVar2 = param_2;
  puVar1 = param_1;
  do {
    puVar4 = puVar1;
    iVar5 = iVar5 + 1;
    if ((int)uVar2 < 1) {
      puVar1 = (undefined4 *)*puVar4;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) goto LAB_0c1365ca;
      goto LAB_0c1365e4;
    }
    iVar6 = iVar6 + 1;
    uVar2 = uVar2 - (0xc4 - (uint)*(byte *)((int)puVar4 + 5));
    puVar1 = (undefined4 *)*puVar4;
  } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
LAB_0c1365d4:
  if (0 < (int)uVar2) {
    iVar6 = iVar6 + (uVar2 + 0xc3) / 0xc4;
  }
LAB_0c1365e4:
  if (iVar6 == 0) {
    puVar1 = param_1;
    iVar6 = 0;
    if (iVar5 == 1) goto LAB_0c13660a;
  }
  else {
    if (iVar5 <= iVar6) {
      if (iVar5 < iVar6) {
        do {
          puVar1 = (undefined4 *)PPXJXI(param_3);
          iVar5 = iVar5 + 1;
          *puVar4 = puVar1;
          if (puVar1 == (undefined4 *)0x0) break;
          puVar4 = puVar1;
        } while (iVar6 != iVar5);
      }
      goto LAB_0c13660a;
    }
    puVar1 = param_1;
    iVar6 = iVar6 + -1;
  }
  do {
    puVar4 = puVar1;
    puVar1 = (undefined4 *)*puVar4;
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c13660a;
    bVar7 = iVar6 != 0;
    iVar6 = iVar6 + -1;
  } while (bVar7);
  *puVar4 = 0;
  FUN_0c136318();
LAB_0c13660a:
  param_1[2] = param_2;
  puVar1 = param_1;
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    do {
      uVar2 = param_2;
      if (0xc4 < *(byte *)((int)puVar1 + 5) + param_2) {
        uVar2 = 0xc4 - *(byte *)((int)puVar1 + 5);
      }
      uVar2 = uVar2 & 0xffff;
      *(char *)(puVar1 + 1) = (char)uVar2;
      puVar1 = (undefined4 *)*puVar1;
      uVar3 = param_2 - uVar2;
      if (puVar1 == (undefined4 *)0x0) {
        iVar5 = (uVar2 - param_2) + param_1[2];
        goto LAB_0c136638;
      }
      param_2 = uVar3;
    } while (uVar3 != 0);
    iVar5 = param_1[2];
  }
LAB_0c136638:
  param_1[2] = iVar5;
  return iVar5;
LAB_0c1365ca:
  do {
    puVar4 = puVar1;
    iVar5 = iVar5 + 1;
    puVar1 = (undefined4 *)*puVar4;
  } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
  goto LAB_0c1365d4;
}


