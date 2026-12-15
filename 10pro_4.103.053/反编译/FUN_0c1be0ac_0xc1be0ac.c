// FUN_0c1be0ac @ 0xc1be0ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1bdf8c) */
/* WARNING: Removing unreachable block (ram,0x0c1be032) */
/* WARNING: Removing unreachable block (ram,0x0c1be04e) */
/* WARNING: Removing unreachable block (ram,0x0c1be05e) */
/* WARNING: Removing unreachable block (ram,0x0c1be040) */
/* WARNING: Removing unreachable block (ram,0x0c1be09c) */
/* WARNING: Removing unreachable block (ram,0x0c1bdf98) */
/* WARNING: Removing unreachable block (ram,0x0c1be07a) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfa0) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfa6) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfd6) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfba) */
/* WARNING: Removing unreachable block (ram,0x0c1be0a0) */
/* WARNING: Removing unreachable block (ram,0x0c1be07e) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfcc) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfd4) */
/* WARNING: Removing unreachable block (ram,0x0c1bdfe6) */
/* WARNING: Removing unreachable block (ram,0x0c1be030) */
/* WARNING: Removing unreachable block (ram,0x0c1bdf44) */

undefined4 FUN_0c1be0ac(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  uint uStack_148;
  int iStack_144;
  uint uStack_140;
  uint uStack_13c;
  char *pcStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  
  uVar3 = FUN_0c1a0230(param_1,1,&uStack_148);
  pcVar4 = (char *)FUN_0c1a0230(param_1,2,&iStack_144);
  lVar9 = FUN_0c1a03b4(param_1,3,1,0);
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  uVar6 = (uint)lVar9;
  if (iVar5 < (int)(uint)(uVar6 == 0)) {
    uVar8 = uVar3;
    if ((lVar9 != 0) &&
       (uVar2 = (uint)(uStack_148 != 0),
       (int)((iVar5 + uVar2) - (uint)(uVar6 < -uStack_148)) < 0 ==
       (SBORROW4(iVar5,-uVar2) != SBORROW4(iVar5 + uVar2,(uint)(uVar6 < -uStack_148))))) {
      uVar6 = uVar6 + uStack_148 + 1;
      goto LAB_0c1bdf7c;
    }
  }
  else {
LAB_0c1bdf7c:
    if (uStack_148 < uVar6 - 1) goto LAB_0c1bdfea;
    uVar8 = uVar3 + (uVar6 - 1);
  }
  uStack_13c = uStack_148 + uVar3;
  uStack_140 = uVar3;
  uStack_134 = param_1;
  if (*pcVar4 == '^') {
    pcStack_138 = pcVar4 + iStack_144;
    uStack_130 = 200;
    uStack_12c = 0;
    iStack_144 = iStack_144 + -1;
    iVar5 = FUN_0c1bda58(&uStack_140,uVar8,pcVar4 + 1);
    if (iVar5 != 0) {
LAB_0c1be066:
      uVar7 = FUN_0c1bd640(&uStack_140,uVar8,iVar5);
      return uVar7;
    }
  }
  else {
    pcStack_138 = pcVar4 + iStack_144;
    uStack_130 = 200;
    do {
      uStack_12c = 0;
      iVar5 = FUN_0c1bda58(&uStack_140,uVar8,pcVar4);
      if (iVar5 != 0) goto LAB_0c1be066;
      bVar1 = uVar8 < uStack_13c;
      uVar8 = uVar8 + 1;
    } while (bVar1);
  }
LAB_0c1bdfea:
  FUN_0c19e0bc(param_1);
  return 1;
}


