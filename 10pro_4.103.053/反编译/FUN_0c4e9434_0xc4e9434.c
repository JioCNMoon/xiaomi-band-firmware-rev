// FUN_0c4e9434 @ 0xc4e9434  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e9434(uint *param_1,int *param_2)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  char **ppcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  char **unaff_r10;
  char **ppcVar11;
  short sVar12;
  char *pcStack_54;
  undefined4 uStack_50;
  char **ppcStack_4c;
  uint auStack_48 [2];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  uint uStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  char **ppcStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  iVar6 = *param_2;
  if ((int)((uint)*(byte *)(iVar6 + 8) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    if (uVar8 != 0) {
      uVar10 = *(undefined4 *)(iVar6 + 0x10);
      if (uVar8 < 0xb) {
        puVar2 = (undefined1 *)((int)param_1 + 1);
        *(char *)param_1 = (char)(uVar8 << 1);
LAB_0c4e9472:
        func_0x0c595c58(puVar2,uVar10,uVar8 + 1);
        return param_1;
      }
      if (uVar8 < 0xfffffff0) {
        uVar7 = uVar8 + 0x10 & 0xfffffff0;
        puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar7);
        *param_1 = uVar7 | 1;
        param_1[1] = uVar8;
        param_1[2] = (uint)puVar2;
        goto LAB_0c4e9472;
      }
      goto LAB_0c4e96be;
    }
  }
  else if (*(byte *)(iVar6 + 8) >> 1 != 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    uVar7 = *(uint *)(iVar6 + 0x10);
    *param_1 = *(uint *)(iVar6 + 8);
    param_1[1] = uVar8;
    param_1[2] = uVar7;
    return param_1;
  }
  pcStack_54 = (char *)0x0;
  uStack_50 = 0;
  ppcStack_4c = (char **)0x0;
  piVar9 = *(int **)(iVar6 + 4);
  pcVar4 = (char *)0x2cce25c4;
  do {
    pcStack_30 = pcVar4;
    pcVar4 = pcStack_30 + 1;
  } while (*pcVar4 != '\0');
  pcStack_30 = pcStack_30 + -0x2cce25c3;
  uStack_24 = 0;
  ppcStack_28 = (char **)0x2cce25c4;
  uStack_22 = 0x405;
  uStack_2c = 0;
  if (*(short *)((int)piVar9 + 0xe) != 3) goto LAB_0c4e95e6;
  sVar12 = 3;
  ppcVar5 = (char **)piVar9[2];
  unaff_r10 = ppcVar5;
  while (ppcVar11 = unaff_r10, unaff_r10 != ppcVar5 + *piVar9 * 8) {
    if ((uStack_22 & 0x400) == 0) goto LAB_0c4e95d2;
    uVar1 = *(ushort *)((int)unaff_r10 + 0xe);
    if ((uVar1 & 0x400) == 0) goto LAB_0c4e95dc;
    ppcVar5 = ppcStack_28;
    if ((uStack_22 & 0x1000) == 0) {
      pcVar4 = pcStack_30;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c4e953e;
      if (*unaff_r10 == pcStack_30) goto LAB_0c4e9530;
    }
    else {
      pcVar4 = (char *)(0xd - (uint)uStack_24._1_1_);
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c4e953e:
        if ((char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) == pcVar4) {
          if ((uStack_22 & 0x1000) == 0) goto LAB_0c4e9552;
          ppcVar5 = &pcStack_30;
          goto LAB_0c4e9552;
        }
      }
      else if (*unaff_r10 == (char *)(0xd - (uint)uStack_24._1_1_)) goto LAB_0c4e95f0;
    }
    while (unaff_r10 = unaff_r10 + 8, sVar12 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c4e95d2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c4e95dc:
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c4e95e6:
      FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c4e95f0:
      ppcVar5 = &pcStack_30;
      ppcVar11 = unaff_r10;
LAB_0c4e9530:
      unaff_r10 = (char **)ppcVar11[2];
LAB_0c4e9552:
      if (ppcVar5 == unaff_r10) goto LAB_0c4e956a;
      iVar3 = FUN_0ca4ed90();
      sVar12 = *(short *)((int)piVar9 + 0xe);
      unaff_r10 = ppcVar11;
      if (iVar3 == 0) {
        if (sVar12 == 3) goto LAB_0c4e956a;
        FUN_0ca3dfe4(0x2cc09220,0x437);
        goto LAB_0c4e96a2;
      }
    }
    ppcVar5 = (char **)piVar9[2];
  }
LAB_0c4e956a:
  if (ppcVar11 != (char **)(piVar9[2] + *piVar9 * 0x20)) {
    uStack_37 = uRam2cce25c8;
    uStack_35 = uRam2cce25ca;
    uStack_34 = uStack_34 & 0xffffff00;
    uStack_3c = CONCAT31((int3)uRam2cce25c4,0xe);
    uStack_38 = (undefined1)((uint)uRam2cce25c4 >> 0x18);
    auStack_48[0] = 0;
    FUN_0c529c44(&pcStack_30,*(undefined4 *)(iVar6 + 4),&uStack_3c,auStack_48);
    if ((int)pcStack_54 << 0x1f < 0) {
      FUN_0c9c1eac(ppcStack_4c,(uint)pcStack_54 & 0xfffffffe);
    }
    pcStack_54 = pcStack_30;
    uStack_50 = uStack_2c;
    ppcStack_4c = ppcStack_28;
    if ((int)(auStack_48[0] << 0x1f) < 0) {
LAB_0c4e96a2:
      FUN_0c9c1eac(uStack_40,auStack_48[0] & 0xfffffffe);
    }
    if ((int)(uStack_3c << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_34,uStack_3c & 0xfffffffe);
    }
  }
  FUN_0c9c2ef4((uint *)(iVar6 + 8),&pcStack_54);
  if ((int)((uint)*(byte *)(iVar6 + 8) << 0x1f) < 0) {
    iVar3 = *(int *)(iVar6 + 0x10);
  }
  else {
    iVar3 = iVar6 + 9;
  }
  FUN_0ca4ef40(6,0,0x2cc22260,0x2cc1b6f0,0x3e,iVar3);
  if ((int)((uint)*(byte *)(iVar6 + 8) << 0x1f) < 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    uVar10 = *(undefined4 *)(iVar6 + 0x10);
    if (uVar8 < 0xb) {
      puVar2 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) {
LAB_0c4e96be:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar7);
      *param_1 = uVar7 | 1;
      param_1[1] = uVar8;
      param_1[2] = (uint)puVar2;
    }
    func_0x0c595c58(puVar2,uVar10,uVar8 + 1);
  }
  else {
    uVar8 = *(uint *)(iVar6 + 0xc);
    uVar7 = *(uint *)(iVar6 + 0x10);
    *param_1 = *(uint *)(iVar6 + 8);
    param_1[1] = uVar8;
    param_1[2] = uVar7;
  }
  if ((int)pcStack_54 << 0x1f < 0) {
    FUN_0c9c1eac(ppcStack_4c,(uint)pcStack_54 & 0xfffffffe);
  }
  return param_1;
}


