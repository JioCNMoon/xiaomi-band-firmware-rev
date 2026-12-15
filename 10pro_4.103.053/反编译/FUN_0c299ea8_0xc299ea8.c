// FUN_0c299ea8 @ 0xc299ea8  (thumb)

uint FUN_0c299ea8(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c2a68dc();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = FUN_0c29c66c(param_1,0x2e,iVar1);
  puVar3 = param_1;
  if ((iVar2 != 0) && (iVar2 = FUN_0c29c66c(param_1,0x2e,iVar2 - (int)param_1), iVar2 != 0)) {
    puVar3 = (undefined1 *)(iVar2 + 1);
    iVar1 = iVar1 - ((int)puVar3 - (int)param_1);
  }
  if (puVar3 < puVar3 + iVar1) {
    uVar5 = 0x1505;
    puVar7 = puVar3;
    do {
      puVar6 = puVar7 + 1;
      uVar4 = FUN_0c2be3ec(*puVar7);
      uVar5 = uVar4 ^ uVar5 * 0x21;
      puVar7 = puVar6;
    } while (puVar3 + iVar1 != puVar6);
    return uVar5 % 0x3f;
  }
  return 0x1a;
}


