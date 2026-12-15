// FUN_0c62a7ae @ 0xc62a7ae  (thumb)

/* WARNING: Possible PIC construction at 0x0c62aa66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c62aa6a) */

void FUN_0c62a7ae(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  uint *puStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_124;
  uint uStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [12];
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_cc [64];
  undefined4 uStack_8c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  piVar10 = *(int **)(param_1 + 0x20);
  if (piVar10 == (int *)0x0) {
LAB_0c62a7f6:
    func_0x0c5972e8();
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    if (*piVar10 != 0) {
      func_0x0c596b38();
      *piVar10 = 0;
    }
    if (piVar10[1] != 0) {
      func_0x0c596b38();
      piVar10[1] = 0;
    }
    if (piVar10[2] != 0) {
      func_0x0c596b38();
      piVar10[2] = 0;
    }
    func_0x0c596b38(piVar10);
    iVar2 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (iVar2 != 0) goto LAB_0c62a7f6;
  }
  iVar2 = func_0x0c597170(iVar2);
  func_0x0c5964c0(iVar2,0x148);
  func_0x0c596be0(iVar2,0x80,0);
  func_0x0c596ca0(iVar2,1);
  func_0x0c595b38(iVar2,2,0);
  func_0x0c5966a0(iVar2,0xffffff,0);
  FUN_0c909364(iVar2,0x2011a124,0xff,0);
  uVar3 = func_0x0c597170(*(undefined4 *)(param_1 + 0xc));
  func_0x0c5964c0(uVar3,0x148);
  func_0x0c596be0(uVar3,0x54,0);
  func_0x0c596ca0(uVar3,0);
  func_0x0c595b38(uVar3,2,0);
  uStack_124 = CONCAT13(uStack_124._3_1_,0x470000);
  uStack_124 = CONCAT22(uStack_124._2_2_,0x88ff);
  func_0x0c5966a0(uVar3,uStack_124,0);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  uVar4 = FUN_0c8fd8bc();
  if (uVar4 < 3) {
    FUN_0ca61a5c(1,&uStack_118);
    if (uVar4 == 1) {
      uVar4 = uStack_118;
      iVar11 = iStack_114;
      do {
        puStack_12c = auStack_f8;
        puStack_130 = &uStack_120;
        uStack_120 = uVar4;
        iStack_11c = iVar11;
        FUN_0ca52f8c(puStack_130,puStack_12c);
        uVar14 = uStack_ec;
        iVar13 = iStack_e4 + 0x76c;
        iVar12 = iStack_e8 + 1;
        iVar5 = FUN_0c9085b4(iVar13,iVar12,uStack_ec);
        iVar6 = FUN_0c9087ac(iVar13,iVar12,uVar14);
        FUN_0c908340(&uStack_108,iVar13,iVar12,uVar14);
        iVar13 = iStack_fc;
        iVar9 = FUN_0c9084c0(uStack_108,uStack_104,uStack_100,iStack_fc);
        if (iVar9 == 0) {
          if ((iVar5 != 0) || (iVar6 != 0)) goto LAB_0c62a952;
        }
        else if (iVar13 == 0) {
          if (iVar2 == 0) goto LAB_0c62ac1e;
          if (9 < iVar9 - 1U) goto LAB_0c62a958;
          uVar8 = *(undefined4 *)((iVar9 - 1U) * 4 + 0x2cdc3fa8);
          goto LAB_0c62a96a;
        }
        bVar15 = 0xfffeae7f < uVar4;
        uVar4 = uVar4 + 0x15180;
        iVar11 = iVar11 + (uint)bVar15;
      } while (iVar11 != iStack_114 + (uint)(0xffd5cfff < uStack_118) ||
               uVar4 != uStack_118 + 0x2a3000);
    }
    else {
      iVar11 = iStack_114;
      uVar4 = uStack_118;
      do {
        uStack_120 = uVar4;
        iStack_11c = iVar11;
        FUN_0ca52f8c(&uStack_120,auStack_f8);
        uVar14 = uStack_ec;
        iVar13 = iStack_e4 + 0x76c;
        iVar12 = iStack_e8 + 1;
        iVar5 = FUN_0c9085b4(iVar13,iVar12,uStack_ec);
        iVar6 = FUN_0c9087ac(iVar13,iVar12,uVar14);
        if (iVar5 != 0) goto LAB_0c62a952;
        bVar15 = 0xfffeae7f < uVar4;
        uVar4 = uVar4 + 0x15180;
        iVar11 = iVar11 + (uint)bVar15;
      } while (iStack_114 + (uint)(0xffd5cfff < uStack_118) != iVar11 ||
               uStack_118 + 0x2a3000 != uVar4);
    }
  }
  pcVar7 = (char *)func_0x0c5971a8(iVar2);
joined_r0x0c62a9b0:
  if (pcVar7 != (char *)0x0) {
    cVar1 = *pcVar7;
    while (cVar1 != '\0') {
      if (cVar1 != ' ') {
        return;
      }
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  func_0x0c5972e8();
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar3 = func_0x0c595bb0(*(undefined4 *)(param_1 + 0xc));
  func_0x0c596248(uVar3,0x148,0x40);
  func_0x0c596f60(uVar3,0,0);
  func_0x0c597288(uVar3,0,0);
  func_0x0c5975c0(uVar3,0,0);
  func_0x0c595bc8(uVar3,0,0);
  func_0x0c596568(uVar3,0,0);
  func_0x0c595d88(uVar3,0,0);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c5964b8(uVar3,2);
  uVar3 = func_0x0c597170(uVar3);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  func_0x0c595c20(uVar3,0x2cbd9654);
  func_0x0c595b38(*(undefined4 *)(param_1 + 0x14),2,0);
  uStack_8c = CONCAT13(uStack_8c._3_1_,0xffffff);
  func_0x0c5966a0(*(undefined4 *)(param_1 + 0x14),uStack_8c,0);
  FUN_0c909364(*(undefined4 *)(param_1 + 0x14),0x2011a124,0xff,0);
  (*(code *)0x1c02afdd)(*(undefined4 *)(param_1 + 0x14),9,0,0);
  return;
LAB_0c62a952:
  if (iVar2 == 0) {
LAB_0c62ac1e:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc76c4,0x2cccf1c8);
  }
  else {
LAB_0c62a958:
    if (iVar5 - 1U < 0x15) {
      uVar8 = *(undefined4 *)((iVar5 - 1U) * 4 + 0x2cdc3f54);
    }
    else {
      if (0x17 < iVar6 - 1U) goto LAB_0c62a986;
      uVar8 = *(undefined4 *)((iVar6 - 1U) * 4 + 0x2cdc3ef4);
    }
LAB_0c62a96a:
    uVar8 = FUN_0ca41974(uVar8);
    FUN_0ca46938(&uStack_8c,100,0x2cbe8de4,uVar8);
    func_0x0c595c20(iVar2,&uStack_8c);
  }
LAB_0c62a986:
  uVar8 = FUN_0ca41974(0x2cc4df70);
  FUN_0ca46938(auStack_cc,0x40,uVar8,iVar12,uVar14);
  func_0x0c595c20(uVar3,auStack_cc);
  pcVar7 = (char *)func_0x0c5971a8(iVar2);
  goto joined_r0x0c62a9b0;
}


