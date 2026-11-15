//  @ 0xc332a3c  (thumb)

void FUN_0c332a3c(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined1 uVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  int unaff_r4;
  byte *pbVar14;
  char *pcVar15;
  char *pcVar16;
  byte *pbVar17;
  int unaff_r6;
  byte *pbVar18;
  int *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar19;
  bool bVar20;
  
  func_0x0c4349c0(param_1,0);
  pbVar14 = (byte *)(unaff_r4 + 3);
  pbVar18 = pbVar14 + unaff_r6;
  *(int **)(unaff_r10 + 0x2c) = unaff_r7;
  do {
    if (pbVar18 <= pbVar14) goto LAB_0c332ab6;
    pbVar17 = pbVar14 + 1;
    bVar11 = *pbVar14;
    uVar4 = (uint)bVar11 << 0x1c;
    *(byte *)((int)unaff_r7 + 10) = (byte)(uVar4 >> 0x1e);
    *(byte *)((int)unaff_r7 + 0xb) = bVar11 >> 4;
    if (bVar11 >> 4 == 0xf) {
      *(undefined1 *)(unaff_r7 + 2) = 1;
      if ((int)pbVar18 - (int)pbVar17 < 2) goto LAB_0c332ab6;
      bVar11 = pbVar14[1];
      pbVar17 = pbVar14 + 3;
      bVar1 = pbVar14[2];
      *(byte *)((int)unaff_r7 + 9) = bVar11;
      *(byte *)((int)unaff_r7 + 0xb) = bVar1;
      if ((int)pbVar18 - (int)pbVar17 < (int)(uint)bVar11) goto LAB_0c332ab6;
      unaff_r7[3] = (int)pbVar17;
      pbVar17 = pbVar17 + bVar11;
    }
    else {
      uVar7 = bVar11 & 3;
      *(undefined1 *)(unaff_r7 + 2) = 0;
      *(char *)((int)unaff_r7 + 9) = (char)uVar7;
      if (uVar7 == 2) {
        if ((int)pbVar18 - (int)pbVar17 < 2) goto LAB_0c332ab6;
        *(undefined2 *)(unaff_r7 + 3) = *(undefined2 *)(pbVar14 + 1);
        pbVar17 = pbVar14 + 3;
      }
      else if (uVar7 == 3) {
        *(undefined1 *)((int)unaff_r7 + 9) = 4;
        if ((int)pbVar18 - (int)pbVar17 < 4) goto LAB_0c332ab6;
        unaff_r7[3] = *(int *)(pbVar14 + 1);
        pbVar17 = pbVar14 + 5;
      }
      else if (uVar7 == 1) {
        if ((int)pbVar18 - (int)pbVar17 < 1) goto LAB_0c332ab6;
        *(byte *)(unaff_r7 + 3) = pbVar14[1];
        pbVar17 = pbVar14 + 2;
      }
    }
    pbVar14 = pbVar17;
    if (((char)unaff_r7[2] == '\0') &&
       (iVar12 = (**(code **)((uVar4 >> 0x1e) * 4 + 0x2c6f82a8))(), iVar12 != 0)) goto LAB_0c332ab6;
  } while (pbVar18 != pbVar14);
  if (*(short *)(unaff_r10 + 0x28) != 0) {
LAB_0c332ab6:
    func_0x0c30e936();
  }
  func_0x0c070790();
  cVar9 = '\t';
  iVar12 = 0;
  pcVar15 = (char *)*unaff_r7;
  while ((pcVar15 != (char *)0x0 && (cVar9 = cVar9 + -1, cVar9 != '\0'))) {
    cVar3 = *pcVar15;
    if ((cVar3 == '\x02') || (cVar3 == '\x03')) {
      iVar12 = iVar12 + 0x1c;
    }
    else if (cVar3 == '\x01') {
      iVar12 = iVar12 + 0x23;
    }
    pcVar15 = *(char **)(pcVar15 + -8);
  }
  if ((char *)*unaff_r7 != (char *)0x0) {
    iVar12 = iVar12 + 0x13;
  }
  iVar12 = unaff_r8 + iVar12;
  if (*(int *)(*(int *)*unaff_r9 + 0x3c) != 0) {
    iVar12 = iVar12 + 0x23;
  }
  iVar5 = func_0x0c071170(iVar12);
  func_0x0c4349f0(iVar5,0x2c6f852f,9);
  func_0x0c4349f0(iVar5 + 9,0x2c6f84a0,0x2a);
  piVar13 = (int *)*unaff_r9;
  pcVar15 = (char *)(iVar5 + 0x33);
  *(char *)(iVar5 + 0x1d) = (char)((ushort)*(undefined2 *)(*(int *)(*piVar13 + 0x38) + 10) >> 8);
  *(char *)(iVar5 + 0x1c) = (char)*(undefined2 *)(*(int *)(*piVar13 + 0x38) + 10);
  *(undefined1 *)(iVar5 + 0x1e) = *(undefined1 *)(*(int *)(*piVar13 + 0x38) + 0xd);
  uVar2 = *(ushort *)(*(int *)(*piVar13 + 0x38) + 2);
  uVar10 = (undefined1)uVar2;
  bVar20 = (int)((uint)uVar2 << 0x1a) < 0;
  if (bVar20) {
    uVar10 = 1;
  }
  if (bVar20) {
    *(undefined1 *)(iVar5 + 0x1f) = uVar10;
  }
  uVar4 = (uint)*(ushort *)(*(int *)(*piVar13 + 0x38) + 2);
  bVar20 = (int)(uVar4 << 0x17) < 0;
  if (bVar20) {
    uVar4 = (uint)*(byte *)(iVar5 + 0x1f);
  }
  bVar11 = (byte)uVar4;
  if (bVar20) {
    bVar11 = bVar11 | 2;
  }
  if (bVar20) {
    *(byte *)(iVar5 + 0x1f) = bVar11;
  }
  if ((int)((uint)*(ushort *)(*(int *)(*piVar13 + 0x38) + 2) << 0x1d) < 0) {
    func_0x0c4349f0(pcVar15,0x2c6f8509,0x13);
    pcVar15 = (char *)(iVar5 + 0x46);
    if ((int)((uint)*(byte *)(*(int *)(*(int *)*unaff_r9 + 0x38) + 0xc) << 0x19) < 0) {
      func_0x0c4349f0(pcVar15,0x2c6f83fc,0x2d);
      pcVar15 = (char *)(iVar5 + 0x73);
    }
    if (*(char *)(*(int *)(*(int *)*unaff_r9 + 0x38) + 0xc) < '\0') {
      func_0x0c4349f0(pcVar15,0x2c6f8429,0x1a);
      pcVar15 = pcVar15 + 0x1a;
    }
  }
  func_0x0c4349c0(*(int *)*unaff_r9 + 0x40,0,0x10);
  if (*unaff_r7 != 0) {
    func_0x0c4349f0(pcVar15,0x2c6f851c,0x13);
    iVar19 = *(int *)*unaff_r9 + 0x42;
    pcVar15 = pcVar15 + 0x13;
    for (cVar9 = '\x13';
        (pcVar6 = (char *)func_0x0c30e8ce(), pcVar6 != (char *)0x0 && (cVar9 != '3'));
        cVar9 = cVar9 + '\x04') {
      *(char *)(iVar19 + -1) = pcVar6[1];
      cVar3 = *pcVar6;
      *(char *)(iVar19 + -2) = cVar3;
      if (cVar3 == '\x02') {
        uVar8 = 0x2c6f84ed;
LAB_0c332d50:
        func_0x0c4349f0(pcVar15,uVar8,0x1c);
        *pcVar15 = cVar9 + -1;
        pcVar15[0xc] = cVar9;
        pcVar15[0x13] = cVar9 + '\x02';
        pcVar16 = pcVar15 + 0x1c;
        pcVar15[0x1a] = pcVar6[1];
      }
      else {
        if (cVar3 == '\x03') {
          uVar8 = 0x2c6f8484;
          goto LAB_0c332d50;
        }
        pcVar16 = pcVar15;
        if (cVar3 == '\x01') {
          func_0x0c4349f0(pcVar15,0x2c6f84ca,0x23);
          *pcVar15 = cVar9 + -1;
          pcVar15[0x13] = cVar9 + '\x01';
          pcVar15[0xc] = cVar9;
          pcVar15[0x1a] = cVar9 + '\x02';
          pcVar16 = pcVar15 + 0x23;
          pcVar15[0x21] = pcVar6[1];
        }
      }
      func_0x0c070790(pcVar6 + -8);
      iVar19 = iVar19 + 2;
      pcVar15 = pcVar16;
    }
    func_0x0c30e936();
  }
  if (*(int *)(*(int *)*unaff_r9 + 0x3c) != 0) {
    func_0x0c4349f0(pcVar15,0x2c6f83d9,0x23);
    piVar13 = (int *)*unaff_r9;
    pcVar15[0x1c] = (char)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 0x10);
    pcVar15[0x1e] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 10) >> 8);
    pcVar15[0x1d] = (char)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 10);
    pcVar15[0x20] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 0xc) >> 8);
    pcVar15[0x1f] = (char)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 0xc);
    pcVar15[0x22] = (char)((ushort)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 0xe) >> 8);
    pcVar15[0x21] = (char)*(undefined2 *)(*(int *)(*piVar13 + 0x3c) + 0xe);
  }
  func_0x0c426814(iVar5,iVar12,&UNK_0c3b3329,0x14);
  return;
}


