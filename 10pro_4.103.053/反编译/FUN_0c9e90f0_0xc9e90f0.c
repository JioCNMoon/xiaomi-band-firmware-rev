// FUN_0c9e90f0 @ 0xc9e90f0  (thumb)

uint FUN_0c9e90f0(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  puVar5 = (uint *)(piVar6 + 3);
  uVar3 = *puVar5;
  uVar2 = param_1;
  while( true ) {
    bVar7 = uVar3 == 0x7fffffff;
    if (bVar7) {
      bVar7 = (bool)hasExclusiveAccess(puVar5);
      if (bVar7) {
        *puVar5 = uVar4;
      }
      uVar2 = (uint)!bVar7;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) break;
    uVar2 = FUN_0ca67ca8(puVar5);
    uVar4 = uVar2;
    if (-1 < (int)uVar2) goto LAB_0c9e9122;
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar5;
  }
  uVar4 = 0;
LAB_0c9e9122:
  cVar1 = (char)piVar6[2];
  if (cVar1 == -1) {
    uVar2 = FUN_0c9ef2d8(0x104,0,0x3947df1a,0x2ce25080,*(int *)(param_1 + 0x10) + 0x24);
    uVar4 = 0xffffffe8;
  }
  else {
    if (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar6 + 8))(piVar6);
      if (uVar4 == 0) {
        piVar6[0xf] = 0;
        *(undefined1 *)(piVar6 + 0x13) = 0;
        uVar2 = (**(code **)(*piVar6 + 0x10))(piVar6,1);
      }
      else {
        uVar2 = FUN_0c9ef2d8(0x103,0,0x3947df1b,0x2ce2506c,*(int *)(param_1 + 0x10) + 0x24,uVar4);
      }
    }
    *(char *)(piVar6 + 2) = cVar1 + '\x01';
  }
  ExclusiveAccess(puVar5);
  bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
  if (!bVar7) {
    *puVar5 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar7 || uVar2 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  return uVar4;
}


