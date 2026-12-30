// FUN_0c376e00 @ 0xc376e00  (thumb)

int FUN_0c376e00(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 auStack_cc [6];
  undefined1 auStack_b4 [8];
  undefined4 auStack_ac [3];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined4 auStack_92 [6];
  undefined1 auStack_7a [90];
  
  func_0x0c4c8980(&uStack_a0,0,0x80);
  FUN_0c12a8bc(&uStack_a0,0x7f,0x2cb72e90,uRam200cc58c,0x2010a794,
     CONCAT13((undefined1)uRam2010a744,uRam2010a740._1_3_),8,6);
  if (param_2 != 0) {
    FUN_0c15d974(param_2,&uStack_a0);
  }
  FUN_0c130d20(3,0x2cb72ea8,0x2cb72c78,&uStack_a0);
  iVar3 = FUN_0c110a98(&uStack_a0,0x426,0x1b6);
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72dcc,0x2cb72c78,*puVar5);
    return -1;
  }
  fault_duration_ms(param_1,0);
  fault_duration_ms(param_1,1);
  fault_duration_ms(param_1,2);
  uVar1 = uRam2010a748;
  uVar9 = uRam2010a744;
  uVar7 = uRam2010a740;
  puVar5 = (undefined4 *)0x2010a708;
  puVar2 = auStack_cc;
  do {
    puVar13 = puVar2;
    puVar11 = puVar5;
    uVar6 = puVar11[1];
    uVar8 = puVar11[2];
    uVar10 = puVar11[3];
    *puVar13 = *puVar11;
    puVar13[1] = uVar6;
    puVar13[2] = uVar8;
    puVar13[3] = uVar10;
    puVar5 = puVar11 + 4;
    puVar2 = puVar13 + 4;
  } while (puVar11 + 4 != (undefined4 *)0x2010a728);
  uVar6 = puVar11[5];
  puVar13[4] = uRam2010a728;
  puVar13[5] = uVar6;
  *(undefined1 *)(puVar13 + 6) = *(undefined1 *)(puVar11 + 6);
  func_0x0c4c8980(&uStack_a0,0,0x37);
  uStack_a0 = *(undefined4 *)(param_1 + 0xd);
  uStack_9c = uVar7;
  uStack_98 = uVar9;
  uStack_94 = uVar1;
  puVar5 = auStack_92;
  puVar2 = auStack_cc;
  do {
    puVar13 = puVar2;
    puVar11 = puVar5;
    uVar7 = puVar13[1];
    uVar9 = puVar13[2];
    uVar6 = puVar13[3];
    *puVar11 = *puVar13;
    puVar11[1] = uVar7;
    puVar11[2] = uVar9;
    puVar11[3] = uVar6;
    puVar5 = puVar11 + 4;
    puVar2 = puVar13 + 4;
  } while (puVar13 + 4 != auStack_ac);
  uVar7 = puVar13[5];
  puVar11[4] = puVar13[4];
  puVar11[5] = uVar7;
  *(undefined1 *)(puVar11 + 6) = *(undefined1 *)(puVar13 + 6);
  iVar4 = FUN_0c112640(iVar3,&uStack_a0,0x37);
  if (iVar4 == 0x37) {
    iVar12 = param_1 + 0xe;
    iVar4 = FUN_0c5fd2c0(iVar12,0x13);
    if (iVar4 == 1) {
      iVar4 = FUN_0c376b7c(param_1,iVar3,0);
      if (iVar4 < 0) goto LAB_0c376f7e;
      iVar4 = FUN_0c5fd2c0(iVar12,0x14);
    }
    else {
      iVar4 = FUN_0c5fd2c0(iVar12,0x14);
    }
    if (((iVar4 != 1) || (iVar4 = FUN_0c376b7c(param_1,iVar3,1), -1 < iVar4)) &&
       ((iVar4 = FUN_0c5fd2c0(iVar12,0x15), iVar4 != 1 ||
        (iVar4 = FUN_0c376b7c(param_1,iVar3,2), -1 < iVar4)))) {
      iVar4 = FUN_0c376d38(param_1,iVar3);
      iVar4 = iVar4 >> 0x1f;
      goto LAB_0c376f60;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72d44,0x2cb72c78,*puVar5);
  }
LAB_0c376f7e:
  iVar4 = -1;
LAB_0c376f60:
  FUN_0c0f9e48(iVar3);
  return iVar4;
}


