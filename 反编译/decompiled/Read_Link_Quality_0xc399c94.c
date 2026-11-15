/* Read_Link_Quality @ 0xc399c94 */

/* WARNING: Control flow encountered bad instruction data */

void Read_Link_Quality(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *unaff_r5;
  int unaff_r7;
  int *piVar16;
  undefined4 uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 in_stack_00000010;
  undefined2 in_stack_00000018;
  undefined4 in_stack_00000068;
  undefined1 in_stack_000000d0;
  
  func_0x0c6888b8(param_1,param_2 & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  iVar4 = func_0x0c3996bc(unaff_r5[1]);
  uVar10 = uRam0c399cc8;
  if (iVar4 != 0) goto code_r0x0c399b5a;
  piVar16 = (int *)*unaff_r5;
  puVar6 = (undefined4 *)piVar16[1];
  if (puVar6 < (undefined4 *)piVar16[2]) {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      *puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 7) = 0;
    }
    piVar16[1] = (int)puVar6 + 0xb;
  }
  else {
    iVar4 = (int)puVar6 - *piVar16;
    uVar7 = iRam0c399cc4 * iVar4 + 1;
    if (uRam0c399cc8 < uVar7) {
      uVar19 = func_0x0c12bd0c();
      pcVar9 = (char *)((ulonglong)uVar19 >> 0x20);
      iVar4 = (int)uVar19;
      *(uint *)(uVar10 + 0x78) = uVar10;
      *(char *)(unaff_r7 + 0xe) = (char)uVar10;
      if (uVar10 == 0xb7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (pcVar9[8] == '\x03') {
        *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(pcVar9 + 0x14);
        uVar3 = uRam0c399f28;
        uVar17 = uRam0c399f1c;
        if (pcVar9[9] == '\0') {
          iVar14 = 1;
          *(undefined1 *)(iVar4 + 0x24) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(pcVar9 + 0x14);
        }
        else {
          if (pcVar9[9] == '\x01') {
            *(undefined1 *)(iVar4 + 0x24) = 0;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            func_0x0c36f790(uVar17,uVar3);
          }
          iVar14 = (int)*(char *)(iVar4 + 0x24);
        }
        iVar14 = func_0x0c31ae98(uRam0c399f00,iVar14);
        func_0x0c31afd4(uRam0c399f04,*(undefined4 *)(pcVar9 + 0x14));
        if (iVar14 != 0) {
          iVar14 = 1;
        }
        func_0x0c130d74(6,uRam0c399f0c,uRam0c399f08,iVar14);
        func_0x0c4c89d4(&stack0x00000010,0,200);
        in_stack_000000d0 = 0x2d;
        in_stack_00000018 = CONCAT11(in_stack_00000018._1_1_,0x17);
        in_stack_00000010 = 2;
        func_0x0c2297f4(*(undefined4 *)(iVar4 + 0x20),&stack0x00000010,
                        *(undefined2 *)(iRam0c399f10 + 4));
        cVar2 = *pcVar9;
      }
      else {
        if (pcVar9[8] == '\x04') {
          func_0x0c4c89d4(&stack0x00000010,0,200);
          uVar17 = func_0x0c31afd4(uRam0c399f20,*(undefined4 *)(pcVar9 + 0x14));
          func_0x0c130d74(6,uRam0c399f24,uRam0c399f08,uVar17);
          cVar2 = pcVar9[9];
          if (cVar2 != '\0') {
            if (cVar2 == '\x01') {
              in_stack_000000d0 = 10;
              in_stack_00000010 = 2;
              in_stack_00000018 = 0x910;
              in_stack_00000068._1_1_ = 0;
              func_0x0c36f790(uRam0c399f1c,uRam0c399f18,0);
              func_0x0c31afd4(uRam0c399f2c,0);
              func_0x0c2297f4(*(undefined4 *)(iVar4 + 0x20),&stack0x00000010,
                              *(undefined2 *)(iRam0c399f10 + 4));
            }
            else if (cVar2 == '\x06') {
              in_stack_00000010 = 2;
              in_stack_000000d0 = 10;
              in_stack_00000018 = 0x604;
              func_0x0c2297f4(*(undefined4 *)(iVar4 + 0x20),&stack0x00000010,
                              *(undefined2 *)(iRam0c399f10 + 4));
            }
          }
        }
        cVar2 = *pcVar9;
      }
      if ((cVar2 == '\x02') && (*(short *)(pcVar9 + 8) == 0x910)) {
        func_0x0c12ac34(uRam0c399f14);
        func_0x0c36f790(uRam0c399f1c,uRam0c399f18,0,1);
      }
      return;
    }
    uVar12 = piVar16[2] - *piVar16;
    uVar10 = uVar12 * iRam0c399cc4;
    if (uRam0c399ccc < uVar12) {
      iVar14 = -4;
code_r0x0c399bca:
      iVar5 = func_0x0c6896b8(iVar14);
      iVar14 = iVar5 + iVar14;
    }
    else {
      if (uVar10 * 2 < uVar7) {
        iVar14 = iVar4 + 0xb;
        goto code_r0x0c399bca;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar14 = uVar10 * 0x16;
        goto code_r0x0c399bca;
      }
      iVar5 = 0;
      iVar14 = 0;
    }
    iVar8 = iVar5 + iVar4;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar5 + iVar4) = 0;
      *(undefined4 *)(iVar8 + 4) = 0;
      *(undefined4 *)(iVar8 + 7) = 0;
    }
    iVar4 = *piVar16;
    iVar5 = piVar16[1];
    iVar18 = iVar8 + 0xb;
    if (iVar5 != iVar4) {
      iVar13 = -0xb;
      do {
        iVar15 = iVar5 + iVar13;
        uVar17 = *(undefined4 *)(iVar15 + 4);
        *(undefined4 *)(iVar8 + iVar13) = *(undefined4 *)(iVar5 + iVar13);
        iVar11 = iVar8 + iVar13;
        *(undefined4 *)(iVar11 + 4) = uVar17;
        iVar13 = iVar13 + -0xb;
        uVar1 = *(undefined1 *)(iVar15 + 10);
        *(undefined2 *)(iVar11 + 8) = *(undefined2 *)(iVar15 + 8);
        *(undefined1 *)(iVar11 + 10) = uVar1;
      } while (iVar13 != (iVar4 + -0xb) - iVar5);
      iVar8 = (iVar4 - iVar5) + iVar8;
    }
    iVar5 = piVar16[2];
    *piVar16 = iVar8;
    piVar16[1] = iVar18;
    piVar16[2] = iVar14;
    if (iVar4 != 0) {
      func_0x0c6888b8(iVar4,iVar5 - iVar4);
    }
  }
  func_0x0c36eb40();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar4 = unaff_r7 + 0x35;
  }
  func_0x0c130d74(6,uRam0c399cc0,uRam0c399cbc,iVar4);
code_r0x0c399b5a:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  return;
}

