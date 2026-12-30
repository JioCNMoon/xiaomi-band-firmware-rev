// FUN_0c248e44 @ 0xc248e44  (thumb)

int * FUN_0c248e44(int param_1,undefined1 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar11;
  bool bVar12;
  uint uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  undefined1 auStack_130 [268];
  undefined1 *puVar10;
  
  uVar3 = func_0x0c4c85b0(param_2);
  uVar11 = uVar3;
  if (0xfe < uVar3) {
    uVar11 = 0xff;
  }
  puVar4 = auStack_130;
  puVar10 = param_2;
  if (uVar3 != 0) {
    do {
      puVar9 = puVar10 + 1;
      uVar2 = FUN_0c2611ac(*puVar10);
      *puVar4 = uVar2;
      puVar10 = puVar9;
      puVar4 = puVar4 + 1;
    } while (param_2 + (uVar11 - (int)puVar9) != (undefined1 *)0x0);
    puVar4 = auStack_130 + uVar11;
    uVar3 = uVar11;
  }
  iVar5 = wakeup_next_send(puVar4,7,0x2cbbad64,param_3);
  iVar5 = uVar3 + 1 + iVar5;
  piVar6 = (int *)FUN_0c24857c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar5);
  if (piVar6 == (int *)0x0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1d)) {
      return (int *)0x0;
    }
    auStack_130[0] = FUN_0c2611ac(0x2a);
    iVar5 = wakeup_next_send(auStack_130 + 1,7,0x2cbbad64,param_3);
    iVar5 = iVar5 + 2;
    piVar6 = (int *)FUN_0c24857c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar5);
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x464) != -1) {
    FUN_0c131664(&uStack_148);
    uStack_138 = *(uint *)(param_1 + 0x464);
    uStack_140 = 0;
    uStack_13c = 0;
    uVar3 = piVar6[2];
    if (uVar3 != 0 || piVar6[3] != 0) {
      iVar7 = (iStack_144 - piVar6[3]) - (uint)(uStack_148 < uVar3);
      iVar8 = (int)uStack_138 >> 0x1f;
      bVar12 = uStack_148 - uVar3 < uStack_138;
      if ((int)((iVar7 - iVar8) - (uint)bVar12) < 0 ==
          (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar12))) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42a64);
        }
        goto LAB_0c248f12;
      }
    }
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x18) + 0x310);
  if (cVar1 == '\0') {
    return piVar6;
  }
  iVar8 = *piVar6;
  if (cVar1 == '\x02') {
    iVar7 = 10;
  }
  else {
    iVar7 = 2;
  }
  for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
    if (*(int *)(iVar8 + 4) == iVar7) {
      return piVar6;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb42a8c);
  }
LAB_0c248f12:
  FUN_0c24851c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar5);
  return (int *)0x0;
}


