// FUN_0c9c4bf0 @ 0xc9c4bf0  (thumb)

uint * FUN_0c9c4bf0(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  bool bVar17;
  int aiStack_418 [257];
  
  puVar1 = (undefined4 *)FUN_0ca40254();
  iVar8 = 0x400;
  uVar14 = *puVar1;
  iVar2 = FUN_0ca4ec54(param_2,aiStack_418);
  if (iVar2 == 0) {
    if ((char)aiStack_418[0] != '\0') goto LAB_0c9c4c26;
  }
  else {
    iVar10 = iVar2 + 1;
    if (iVar10 == 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    if (iVar2 != 0x16) {
      puVar5 = (uint *)FUN_0ca47fd4();
      aiStack_418[0] = iVar10;
      if (iVar8 < 0x7d1) {
        FUN_0c9c4bf0(puVar5,iVar8);
        return puVar5;
      }
      puVar6 = (undefined4 *)FUN_0c9c1e5c(0x30);
      puVar13 = (undefined4 *)0x2ccf50ac;
      *puVar5 = 0x31;
      puVar5[1] = 0x22;
      puVar5[2] = (uint)puVar6;
      puVar1 = puVar6;
      do {
        puVar16 = puVar1 + 4;
        uVar14 = *puVar13;
        uVar7 = puVar13[1];
        uVar9 = puVar13[2];
        uVar12 = puVar13[3];
        bVar17 = puVar13 != (undefined4 *)0x2ccf50bc;
        puVar13 = puVar13 + 4;
        *puVar1 = uVar14;
        puVar1[1] = uVar7;
        puVar1[2] = uVar9;
        puVar1[3] = uVar12;
        puVar1 = puVar16;
      } while (bVar17);
      *(undefined2 *)puVar16 = *(undefined2 *)puVar13;
      *(undefined1 *)((int)puVar6 + 0x22) = 0;
      return puVar5;
    }
  }
  FUN_0ca46938(aiStack_418,0x400,0x2cbec708,param_2);
LAB_0c9c4c26:
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar14;
  uVar3 = func_0x0cbbb1f8(aiStack_418);
  if (uVar3 < 0xb) {
    puVar11 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
    if (uVar3 == 0) {
      *puVar11 = 0;
      return param_1;
    }
  }
  else {
    uVar15 = uVar3 + 0x10 & 0xfffffff0;
    puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar15);
    *param_1 = uVar15 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar11;
  }
  iVar2 = func_0x0cbbb388(puVar11,aiStack_418,uVar3);
  *(undefined1 *)(iVar2 + uVar3) = 0;
  return param_1;
}


