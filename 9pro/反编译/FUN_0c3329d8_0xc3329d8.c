//  @ 0xc3329d8  (thumb)

void FUN_0c3329d8(void)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  char *apcStack_38 [2];
  char cStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte *pbStack_2c;
  
  func_0x0c4349c0(apcStack_38,0,8);
  iVar10 = *(int *)(*piRam200d5140 + 0x38);
  if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1d) < 0) {
    if ((*(byte *)(iVar10 + 0xc) & 0x40) == 0) {
      iVar18 = 0x46;
    }
    else {
      iVar18 = 0x73;
    }
    if ((int)((uint)*(byte *)(iVar10 + 0xc) << 0x18) < 0) {
      iVar18 = iVar18 + 0x1a;
    }
  }
  else {
    iVar18 = 0x33;
  }
  uVar9 = (uint)*(ushort *)(iVar10 + 0x16);
  if (uVar9 < 4) {
    iVar10 = 0;
    goto LAB_0c332ae4;
  }
  pcVar11 = (char *)(iVar10 + 0x18);
  do {
    uVar16 = (uint)*(ushort *)(pcVar11 + 1);
    if (*pcVar11 == '\"') {
      iVar10 = func_0x0c071170(0x30);
      if (iVar10 == 0) goto LAB_0c332ab6;
      func_0x0c4349c0(iVar10,0,0x30);
      pbVar12 = (byte *)(pcVar11 + 3);
      pbVar17 = pbVar12 + uVar16;
      *(char ***)(iVar10 + 0x2c) = apcStack_38;
      goto LAB_0c332a52;
    }
    uVar9 = uVar9 + (0xfffd - uVar16) & 0xffff;
    pcVar11 = pcVar11 + uVar16 + 3;
  } while (3 < uVar9);
  goto LAB_0c332acc;
  while( true ) {
    pbVar14 = pbVar12 + 1;
    bVar8 = *pbVar12;
    bStack_2d = bVar8 >> 4;
    uVar9 = (uint)bVar8 << 0x1c;
    bStack_2e = (byte)(uVar9 >> 0x1e);
    if (bStack_2d == 0xf) {
      cStack_30 = '\x01';
      if ((int)pbVar17 - (int)pbVar14 < 2) goto LAB_0c332ab6;
      bStack_2f = pbVar12[1];
      pbVar15 = pbVar12 + 3;
      bStack_2d = pbVar12[2];
      if ((int)pbVar17 - (int)pbVar15 < (int)(uint)bStack_2f) goto LAB_0c332ab6;
      pbVar14 = pbVar15 + bStack_2f;
      pbStack_2c = pbVar15;
    }
    else {
      uVar16 = bVar8 & 3;
      cStack_30 = '\0';
      bStack_2f = (byte)uVar16;
      if (uVar16 == 2) {
        if ((int)pbVar17 - (int)pbVar14 < 2) goto LAB_0c332ab6;
        pbStack_2c = (byte *)CONCAT22(pbStack_2c._2_2_,*(undefined2 *)(pbVar12 + 1));
        pbVar14 = pbVar12 + 3;
      }
      else if (uVar16 == 3) {
        bStack_2f = 4;
        if ((int)pbVar17 - (int)pbVar14 < 4) goto LAB_0c332ab6;
        pbStack_2c = *(byte **)(pbVar12 + 1);
        pbVar14 = pbVar12 + 5;
      }
      else if (uVar16 == 1) {
        if ((int)pbVar17 - (int)pbVar14 < 1) goto LAB_0c332ab6;
        pbStack_2c = (byte *)CONCAT31(pbStack_2c._1_3_,pbVar12[1]);
        pbVar14 = pbVar12 + 2;
      }
    }
    pbVar12 = pbVar14;
    if ((cStack_30 == '\0') &&
       (iVar19 = (**(code **)((uVar9 >> 0x1e) * 4 + 0x2c6f82a8))(iVar10,&cStack_30), iVar19 != 0))
    goto LAB_0c332ab6;
    if (pbVar17 == pbVar12) break;
LAB_0c332a52:
    if (pbVar17 <= pbVar12) goto LAB_0c332ab6;
  }
  if (*(short *)(iVar10 + 0x28) != 0) {
LAB_0c332ab6:
    func_0x0c30e936(apcStack_38);
  }
  func_0x0c070790(iVar10);
LAB_0c332acc:
  cVar6 = '\t';
  iVar10 = 0;
  pcVar11 = apcStack_38[0];
  while ((pcVar11 != (char *)0x0 && (cVar6 = cVar6 + -1, cVar6 != '\0'))) {
    cVar2 = *pcVar11;
    if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
      iVar10 = iVar10 + 0x1c;
    }
    else if (cVar2 == '\x01') {
      iVar10 = iVar10 + 0x23;
    }
    pcVar11 = *(char **)(pcVar11 + -8);
  }
  if (apcStack_38[0] != (char *)0x0) {
    iVar10 = iVar10 + 0x13;
  }
LAB_0c332ae4:
  iVar18 = iVar18 + iVar10;
  if (*(int *)(*piRam200d5140 + 0x3c) != 0) {
    iVar18 = iVar18 + 0x23;
  }
  iVar10 = func_0x0c071170(iVar18);
  func_0x0c4349f0(iVar10,0x2c6f852f,9);
  func_0x0c4349f0(iVar10 + 9,0x2c6f84a0,0x2a);
  piVar3 = piRam200d5140;
  pcVar11 = (char *)(iVar10 + 0x33);
  *(char *)(iVar10 + 0x1d) =
       (char)((ushort)*(undefined2 *)(*(int *)(*piRam200d5140 + 0x38) + 10) >> 8);
  *(char *)(iVar10 + 0x1c) = (char)*(undefined2 *)(*(int *)(*piVar3 + 0x38) + 10);
  *(undefined1 *)(iVar10 + 0x1e) = *(undefined1 *)(*(int *)(*piVar3 + 0x38) + 0xd);
  uVar1 = *(ushort *)(*(int *)(*piVar3 + 0x38) + 2);
  uVar7 = (undefined1)uVar1;
  bVar20 = (int)((uint)uVar1 << 0x1a) < 0;
  if (bVar20) {
    uVar7 = 1;
  }
  if (bVar20) {
    *(undefined1 *)(iVar10 + 0x1f) = uVar7;
  }
  uVar9 = (uint)*(ushort *)(*(int *)(*piVar3 + 0x38) + 2);
  bVar20 = (int)(uVar9 << 0x17) < 0;
  if (bVar20) {
    uVar9 = (uint)*(byte *)(iVar10 + 0x1f);
  }
  bVar8 = (byte)uVar9;
  if (bVar20) {
    bVar8 = bVar8 | 2;
  }
  if (bVar20) {
    *(byte *)(iVar10 + 0x1f) = bVar8;
  }
  if ((int)((uint)*(ushort *)(*(int *)(*piVar3 + 0x38) + 2) << 0x1d) < 0) {
    func_0x0c4349f0(pcVar11,0x2c6f8509,0x13);
    pcVar11 = (char *)(iVar10 + 0x46);
    if ((int)((uint)*(byte *)(*(int *)(*piRam200d5140 + 0x38) + 0xc) << 0x19) < 0) {
      func_0x0c4349f0(pcVar11,0x2c6f83fc,0x2d);
      pcVar11 = (char *)(iVar10 + 0x73);
    }
    if (*(char *)(*(int *)(*piRam200d5140 + 0x38) + 0xc) < '\0') {
      func_0x0c4349f0(pcVar11,0x2c6f8429,0x1a);
      pcVar11 = pcVar11 + 0x1a;
    }
  }
  func_0x0c4349c0(*piRam200d5140 + 0x40,0,0x10);
  if (apcStack_38[0] != (char *)0x0) {
    func_0x0c4349f0(pcVar11,0x2c6f851c,0x13);
    iVar19 = *piRam200d5140 + 0x42;
    pcVar11 = pcVar11 + 0x13;
    for (cVar6 = '\x13';
        (pcVar4 = (char *)func_0x0c30e8ce(apcStack_38), pcVar4 != (char *)0x0 && (cVar6 != '3'));
        cVar6 = cVar6 + '\x04') {
      *(char *)(iVar19 + -1) = pcVar4[1];
      cVar2 = *pcVar4;
      *(char *)(iVar19 + -2) = cVar2;
      if (cVar2 == '\x02') {
        uVar5 = 0x2c6f84ed;
LAB_0c332d50:
        func_0x0c4349f0(pcVar11,uVar5,0x1c);
        *pcVar11 = cVar6 + -1;
        pcVar11[0xc] = cVar6;
        pcVar11[0x13] = cVar6 + '\x02';
        pcVar13 = pcVar11 + 0x1c;
        pcVar11[0x1a] = pcVar4[1];
      }
      else {
        if (cVar2 == '\x03') {
          uVar5 = 0x2c6f8484;
          goto LAB_0c332d50;
        }
        pcVar13 = pcVar11;
        if (cVar2 == '\x01') {
          func_0x0c4349f0(pcVar11,0x2c6f84ca,0x23);
          *pcVar11 = cVar6 + -1;
          pcVar11[0x13] = cVar6 + '\x01';
          pcVar11[0xc] = cVar6;
          pcVar11[0x1a] = cVar6 + '\x02';
          pcVar13 = pcVar11 + 0x23;
          pcVar11[0x21] = pcVar4[1];
        }
      }
      func_0x0c070790(pcVar4 + -8);
      iVar19 = iVar19 + 2;
      pcVar11 = pcVar13;
    }
    func_0x0c30e936(apcStack_38);
  }
  if (*(int *)(*piRam200d5140 + 0x3c) != 0) {
    func_0x0c4349f0(pcVar11,0x2c6f83d9,0x23);
    piVar3 = piRam200d5140;
    pcVar11[0x1c] = (char)*(undefined2 *)(*(int *)(*piRam200d5140 + 0x3c) + 0x10);
    pcVar11[0x1e] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 10) >> 8);
    pcVar11[0x1d] = (char)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 10);
    pcVar11[0x20] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 0xc) >> 8);
    pcVar11[0x1f] = (char)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 0xc);
    pcVar11[0x22] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 0xe) >> 8);
    pcVar11[0x21] = (char)*(undefined2 *)(*(int *)(*piVar3 + 0x3c) + 0xe);
  }
  func_0x0c426814(iVar10,iVar18,&UNK_0c3b3329,0x14);
  return;
}


