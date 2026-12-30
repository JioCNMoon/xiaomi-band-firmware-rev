// FUN_0c688c60 @ 0xc688c60  (thumb)

int FUN_0c688c60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  
  if (param_1 == 0) {
LAB_0c688c72:
    FUN_0c689458();
  }
  else {
    FUN_0c688d54();
    iVar1 = FUN_0c688c24(param_1);
    unaff_r4 = param_1;
    if (iVar1 == 0) goto LAB_0c688c72;
  }
  iVar1 = FUN_0c689448(*(undefined4 *)(unaff_r4 + -0x14));
  iStack_2c = unaff_r4;
  iVar2 = FUN_0c688c24();
  if (iVar2 == 0) {
    uVar7 = 0;
    puVar8 = (undefined4 *)0x0;
    uVar11 = 0;
    uVar13 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = *(int *)(iVar1 + 0x28);
    uVar13 = *(undefined4 *)(iVar1 + -0x18);
    uVar7 = *(undefined4 *)(iVar1 + -0x14);
    uVar11 = *(uint *)(iVar1 + 0x30);
    puVar8 = *(undefined4 **)(iVar1 + 0x34);
  }
  uVar10 = (uint)(iVar2 == 0);
  FUN_0c688d54(iVar1);
  if (uVar10 != 0) {
    FUN_0c689470();
  }
  media_parse_uorb(uVar13);
  FUN_0c688d54();
  if (uVar10 != 0) {
    FUN_0c689458();
  }
  puVar3 = (undefined4 *)FUN_0c688e80();
  puVar3 = (undefined4 *)*puVar3;
  iVar1 = 0;
  puVar15 = puVar3 + 8;
  if (*(char *)((int)puVar3 + 0x27) == '\x01') {
    puStack_38 = (undefined4 *)*puVar3;
  }
  else {
    puStack_38 = puVar3 + 0x1e;
  }
  for (; iVar1 < iVar14; iVar1 = iVar1 + 1) {
    piVar12 = (int *)*puVar8;
    if (piVar12 != (int *)0x0) {
      piVar12 = (int *)((int)piVar12 + (int)puVar8);
    }
    iVar2 = FUN_0c688aa0(puVar15,piVar12,0,&puStack_38);
    if (iVar2 != 0) {
      iVar2 = FUN_0c689550();
    }
    puVar3 = (undefined4 *)0x1;
    aiStack_34[0] = iVar2;
    uVar4 = (**(code **)(*piVar12 + 0x10))(piVar12,0x2cd536e0,aiStack_34);
    if (uVar4 != 0) {
      uVar10 = uVar4;
    }
    puVar8 = (undefined4 *)((int)puVar8 + (uVar11 & 0xfffffffc));
  }
  if (uVar10 != 0) {
    puVar8 = (undefined4 *)FUN_0c688944(4);
    puVar3 = (undefined4 *)0x2cd53748;
    *puVar8 = 0x2cd53748;
    FUN_0c689518(puVar8,0x2cd536e0,&UNK_0c748e5d);
  }
  FUN_0c689448(uVar7);
  btdrv_function_patch_init_common();
  btdrv_function_patch_init_common();
  uVar7 = 0xc688d49;
  pcVar5 = (char *)FUN_0c688a94();
  uVar4 = (uint)*(ushort *)((int)puVar3 + 0x32);
  uVar11 = uVar10 + 0xe0 >> 0x11;
  puVar8 = (undefined4 *)FUN_0c688e88();
  pcVar9 = (char *)*puVar8;
  pcVar6 = pcVar5 + -0x20;
  if (((((*pcVar5 == 'G') && (pcVar5[1] == 'N')) && (pcVar5[2] == 'U')) &&
      ((pcVar5[3] == 'C' && (pcVar5[4] == 'C')))) &&
     ((pcVar5[5] == '+' && ((pcVar5[6] == '+' && ((byte)pcVar5[7] < 2)))))) {
    iVar1 = *(int *)(pcVar5 + -0xc);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    *(int *)(pcVar5 + -0xc) = iVar1 + 1;
    puVar8[1] = puVar8[1] + -1;
    if (pcVar9 != pcVar6) {
      *(char **)(pcVar5 + -0x10) = pcVar9;
      *puVar8 = pcVar6;
    }
    iVar1 = *(int *)(pcVar5 + 0x24);
    FUN_0c67efb8(pcVar5);
    return iVar1;
  }
  if (pcVar9 == (char *)0x0) {
    *puVar8 = pcVar6;
    return 0;
  }
  FUN_0c689458();
  piVar12 = (int *)FUN_0c688e80();
  iVar1 = *piVar12;
  if (iVar1 != 0) {
    if ((((*(char *)(iVar1 + 0x20) != 'G') || (*(char *)(iVar1 + 0x21) != 'N')) ||
        (*(char *)(iVar1 + 0x22) != 'U')) ||
       (((*(char *)(iVar1 + 0x23) != 'C' || (*(char *)(iVar1 + 0x24) != 'C')) ||
        ((*(char *)(iVar1 + 0x25) != '+' ||
         ((*(char *)(iVar1 + 0x26) != '+' || (1 < *(byte *)(iVar1 + 0x27))))))))) {
      *piVar12 = 0;
LAB_0c67efbc:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x28);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c67efc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)
                          (1,iVar1 + 0x20,piVar12,UNRECOVERED_JUMPTABLE,puVar3,uVar11,uVar4,uVar7);
        return iVar1;
      }
      return iVar1 + 0x20;
    }
    iVar2 = *(int *)(iVar1 + 0x14);
    if (iVar2 < 0) {
      iVar14 = iVar2 + 1;
      if (iVar14 == 0) {
        *piVar12 = *(int *)(iVar1 + 0x10);
      }
    }
    else {
      iVar14 = iVar2 + -1;
      if (iVar14 == 0) {
        *piVar12 = *(int *)(iVar1 + 0x10);
        goto LAB_0c67efbc;
      }
      if (iVar2 == 0) {
        iVar1 = FUN_0c689458();
        return iVar1;
      }
    }
    *(int *)(iVar1 + 0x14) = iVar14;
  }
  return iVar1;
}


