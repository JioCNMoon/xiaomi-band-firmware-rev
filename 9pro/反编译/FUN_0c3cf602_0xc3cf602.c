//  @ 0xc3cf602  (thumb)

void FUN_0c3cf602(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int unaff_r4;
  int unaff_r5;
  int *piVar15;
  int unaff_r7;
  int unaff_r9;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  
  if (param_1 == 0x100) {
    piVar15 = *(int **)(unaff_r4 + 0x48);
    uVar16 = (uint)(*piVar15 << 0xb) >> 0x15;
    uVar10 = func_0x0c1e7f94(uVar16,1);
    *(undefined4 *)(unaff_r7 + 4) = uVar10;
    uVar10 = func_0x0c1e7f94(uVar16,5);
    uVar16 = uVar16 + 0xf & 0xfffffff0;
    uVar17 = ((uint)*(ushort *)((int)piVar15 + 2) << 0x10) >> 0x15;
    *(undefined4 *)(unaff_r7 + 8) = uVar10;
    iVar11 = func_0x0c1e949c(unaff_r7 + 0x80,uVar16,uVar17,*(undefined4 *)(unaff_r7 + 4));
    if (iVar11 == 0) {
      func_0x0c1d97ec(3,0x2c750555,0x169,0x2c7512dd);
    }
    else {
      uVar10 = func_0x0c2e6ca0(*(undefined4 *)(unaff_r4 + 0x48));
      func_0x0c066740(unaff_r7 + 0x130,0xb0);
      *(undefined2 *)(unaff_r7 + 0x13e) = 5;
      *(uint *)(unaff_r7 + 0x130) = uVar16;
      *(uint *)(unaff_r7 + 0x134) = uVar17;
      *(undefined2 *)(unaff_r7 + 0x180) = 0x1f00;
      *(undefined4 *)(unaff_r7 + 0x144) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x148) = uVar10;
      *(undefined1 *)(unaff_r7 + 0x13c) = 0;
      *(undefined1 *)(unaff_r7 + 0x182) = 0;
      *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r7 + 0x140) = 0;
      if ((*(short *)(unaff_r4 + 0x36) == 0x100) && (iVar11 = func_0x0c1bae40(), iVar11 == 0x100)) {
        sVar1 = *(short *)(unaff_r4 + 0x14);
        sVar2 = *(short *)(unaff_r4 + 0x16);
        sVar6 = func_0x0c1ba6ac();
        sVar7 = func_0x0c1ba2b8();
        sVar8 = func_0x0c1ba6ac();
        sVar9 = func_0x0c1ba18c();
        pcVar18 = (char *)(*(int *)(unaff_r7 + 0xc) + 0x133);
        for (iVar11 = 0; iVar11 < (int)(uint)*(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x154);
            iVar11 = iVar11 + 1) {
          pcVar18 = pcVar18 + 1;
          if (*pcVar18 == '\0') {
            puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x34 + iVar11 * 8);
            uVar10 = puVar13[1];
            *(undefined4 *)(unaff_r7 + 0x14) = *puVar13;
            *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
            if (unaff_r9 == 0x12) {
              *(undefined2 *)(unaff_r7 + 0x1c) = 2;
              sVar3 = *(short *)(unaff_r7 + 0x14);
              *(int *)(unaff_r7 + 8) = (int)sVar3;
              *(short *)(unaff_r7 + 0x1e) = sVar3;
              sVar3 = *(short *)(unaff_r7 + 0x16);
              *(short *)(unaff_r7 + 0x20) = sVar3;
              iVar12 = *(short *)(unaff_r7 + 0x18) + 1;
              *(short *)(unaff_r7 + 0x26) = sVar3;
              *(int *)(unaff_r7 + 4) = (int)sVar3;
              iVar14 = *(short *)(unaff_r7 + 0x1a) + 1;
              uVar4 = (undefined2)iVar14;
              uVar5 = (undefined2)iVar12;
              *(undefined2 *)(unaff_r7 + 0x22) = 4;
              *(undefined2 *)(unaff_r7 + 0x24) = uVar5;
              *(undefined2 *)(unaff_r7 + 0x28) = 4;
              *(undefined2 *)(unaff_r7 + 0x2a) = uVar5;
              *(undefined2 *)(unaff_r7 + 0x2e) = 4;
              *(undefined2 *)(unaff_r7 + 0x2c) = uVar4;
              *(short *)(unaff_r7 + 0x30) = (short)*(undefined4 *)(unaff_r7 + 8);
              *(undefined2 *)(unaff_r7 + 0x32) = uVar4;
              *(undefined2 *)(unaff_r7 + 0x34) = 0;
              func_0x0c066740(unaff_r7 + 0x38,0x48);
              func_0x0c4a06c4((float)(longlong)*(int *)(unaff_r7 + 8),
                              (float)(longlong)*(int *)(unaff_r7 + 4),(float)(longlong)iVar12,
                              (float)(longlong)iVar14,unaff_r7 + 0x38,1,0,0x1a);
              iVar12 = func_0x0c4a0eb0(unaff_r7 + 0x130,unaff_r7 + 0x38,0x1900,0x2c751398);
              if (iVar12 != 0) {
                func_0x0c1d97ec(3,0x2c750555,0x145,0x2c7512c2);
              }
              iVar12 = func_0x0c4a0380();
              if (iVar12 != 0) {
                func_0x0c1e7ef0();
                func_0x0c1d97ec(3,0x2c750555,0x18d,0x2c7512dd);
              }
            }
            func_0x0c1d7a1e(unaff_r7 + 0x14,(int)(short)(sVar7 + sVar6 + sVar1),
                            (int)(short)(sVar9 + sVar8 + sVar2));
            func_0x0c1bb34e();
          }
        }
        if ((unaff_r9 == 0x12) && (iVar11 = func_0x0c49f168(), iVar11 != 0)) {
          func_0x0c1e7ef0();
          func_0x0c1d97ec(3,0x2c750555,0x197,0x2c7512dd);
        }
      }
      else {
        func_0x0c1bb38a();
      }
    }
  }
  else {
    func_0x0c1d97ec(3,0x2c750555,0x15d,0x2c7512dd);
  }
  *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + 0x14) = 0;
  return;
}


