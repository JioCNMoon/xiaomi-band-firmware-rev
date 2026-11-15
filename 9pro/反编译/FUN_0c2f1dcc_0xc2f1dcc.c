//  @ 0xc2f1dcc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f1e98) */

uint FUN_0c2f1dcc(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  undefined4 unaff_r9;
  int iVar10;
  undefined4 unaff_r10;
  
code_r0x0c2f1dcc:
  uVar5 = func_0x0c06e8c0(*(undefined4 *)(unaff_r7 + 0x24),unaff_r4,param_3,0);
  if (*(int *)(unaff_r7 + 0x30) < 0) {
    *(undefined4 *)(unaff_r7 + 0x30) = unaff_r9;
  }
  *(uint *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + uVar5;
  *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar5;
  *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - uVar5;
  if (uVar5 < *(uint *)(unaff_r4 + 8)) {
    uVar6 = func_0x0c07223c(unaff_r4);
  }
  else {
    func_0x0c072184();
    uVar6 = 0;
  }
  *(undefined4 *)(unaff_r6 + 0x94) = uVar6;
  do {
    unaff_r4 = *(int *)(unaff_r6 + 0x94);
    if ((unaff_r4 == 0) || (param_3 = *(int *)(unaff_r7 + 0x20), param_3 == 0)) {
      bVar2 = *(byte *)(unaff_r6 + 0x1d);
      uVar5 = *(uint *)(unaff_r7 + 0x30);
      if ((int)((uint)bVar2 << 0x19) < 0) {
        if (((int)((uint)bVar2 << 0x1c) < 0) || (unaff_r5 << 0x19 < 0)) {
          if ((int)uVar5 < 1) {
            uVar5 = 0xfffffff5;
          }
        }
        else if (((unaff_r5 << 0x17 < 0) || (uVar5 == 0)) && (*(int *)(unaff_r7 + 0x20) != 0)) {
          iVar4 = func_0x0c2f7a88(*(undefined4 *)(unaff_r6 + 0x90),unaff_r6 + 8,unaff_r6 + 0xc);
          *(int *)(unaff_r7 + 0x10) = iVar4;
          if (iVar4 == 0) {
            if ((int)uVar5 < 1) {
              uVar5 = 0xfffffff0;
            }
          }
          else {
            *(ushort *)(iVar4 + 0x14) = (ushort)(unaff_r5 << 2) & 0x400 | 0x12c2;
            *(int *)(iVar4 + 0x10) = unaff_r8;
            *(undefined **)(iVar4 + 0xc) = &UNK_0c37aa95;
            if (*(ushort *)(unaff_r6 + 0x18) == 0) {
              iVar4 = -1;
            }
            else {
              iVar4 = (uint)*(ushort *)(unaff_r6 + 0x18) * 100;
            }
            func_0x0c2fd564(unaff_r7 + 0x14,1,iVar4);
            func_0x0c2f95c8(*(undefined4 *)(unaff_r6 + 0x90),*(undefined4 *)(unaff_r7 + 0x10),
                            unaff_r6 + 8,unaff_r6 + 0xc);
            uVar5 = *(uint *)(unaff_r7 + 0x30);
            if ((int)uVar5 < 1) {
              uVar5 = *(uint *)(unaff_r7 + 0x34) & (int)*(uint *)(unaff_r7 + 0x34) >> 0x20;
            }
          }
        }
      }
      else if (((int)uVar5 < 1) && ((bVar2 & 0x80) == 0)) {
        uVar5 = 0xffffff95;
      }
      iVar4 = func_0x0c2f7244(unaff_r6);
      if (iVar4 != 0) {
        func_0x0c2f7000(*(undefined4 *)(unaff_r6 + 0x90));
      }
      func_0x0c2f76e4();
      iVar4 = unaff_r7 + 0x14;
LAB_0c2f1db2:
      func_0x0c03bfe0(iVar4);
      return uVar5;
    }
    if (*(int *)(unaff_r4 + 8) != 0) goto code_r0x0c2f1dcc;
    func_0x0c064b8a(0x2c6edefe,0xfb,0);
    cVar1 = *(char *)(unaff_r6 + 1);
    if (cVar1 == '\x02') {
      iVar9 = unaff_r7 + 0xc;
      iVar4 = *(int *)(unaff_r6 + 4);
      func_0x0c46a920();
      func_0x0c4349c0(iVar9,0,0x20);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined2 *)(unaff_r7 + 0x18) = 0;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0;
      *(int *)(unaff_r7 + 0x14) = unaff_r4;
      *(int *)(unaff_r7 + 0xc) = iVar4;
      *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
      if ((*(int *)(iVar4 + 0x44) != 0) &&
         (iVar10 = *(int *)(*(int *)(iVar4 + 0x44) + 4), iVar10 != 0)) {
        uVar3 = *(undefined1 *)(iVar10 + 0xc);
        uVar5 = (uint)*(byte *)(iVar10 + 0xd);
        uVar6 = func_0x0c06e8c0(**(undefined4 **)(unaff_r4 + 8),iVar10,
                                (*(undefined4 **)(unaff_r4 + 8))[1]);
        piVar8 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
        if (*piVar8 != 0) {
          uVar7 = piVar8[1];
          if (uVar7 <= uVar5) {
            piVar8[1] = uVar7;
          }
          if (uVar5 < uVar7) {
            piVar8[1] = uVar5;
          }
          func_0x0c4349f0(**(undefined4 **)(unaff_r7 + 0x14),iVar10 + 0xe,
                          (*(undefined4 **)(unaff_r7 + 0x14))[1]);
        }
        func_0x0c2f6f7c(iVar9,iVar10 + 0xe,uVar3);
        func_0x0c06e920(iVar4 + 0x44);
        func_0x0c072184(iVar10);
      }
      uVar5 = *(uint *)(unaff_r7 + 0x24);
      if (((int)((uint)*(byte *)(iVar4 + 0x1d) << 0x1c) < 0) || (unaff_r5 << 0x19 < 0)) {
        if ((int)uVar5 < 0) {
          uVar5 = 0xfffffff5;
        }
      }
      else if ((int)uVar5 < 1) {
        if (*(int *)(iVar4 + 0x20) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = func_0x0c2f7964(*(int *)(iVar4 + 0x20));
        }
        iVar10 = func_0x0c2f7a88(uVar6,iVar4 + 8,iVar4 + 0xc);
        *(int *)(unaff_r7 + 0x10) = iVar10;
        if (iVar10 == 0) {
          uVar5 = 0xfffffff0;
        }
        else {
          *(undefined2 *)(iVar10 + 0x14) = 0x1002;
          *(int *)(iVar10 + 0x10) = iVar9;
          *(undefined **)(iVar10 + 0xc) = &UNK_0c37abd9;
          if (*(ushort *)(iVar4 + 0x18) == 0) {
            iVar9 = -1;
          }
          else {
            iVar9 = (uint)*(ushort *)(iVar4 + 0x18) * 100;
          }
          uVar7 = func_0x0c2fd564(unaff_r7 + 0x18,1,iVar9);
          if (uVar7 == 0xffffff92) {
            uVar7 = 0xfffffff5;
          }
          func_0x0c2f95c8(uVar6,*(undefined4 *)(unaff_r7 + 0x10),iVar4 + 8,iVar4 + 0xc);
          uVar5 = *(uint *)(unaff_r7 + 0x28);
          if ((-1 < (int)uVar5) && (uVar5 = uVar7, -1 < (int)uVar7)) {
            uVar5 = *(uint *)(unaff_r7 + 0x24);
          }
        }
      }
      func_0x0c2f76e4();
      iVar4 = unaff_r7 + 0x18;
      goto LAB_0c2f1db2;
    }
    if (cVar1 == '\x06') {
      return 0xffffffa1;
    }
    if (cVar1 != '\x01') {
      return 0xffffffda;
    }
    unaff_r9 = 0;
    unaff_r8 = unaff_r7 + 0xc;
    uVar6 = **(undefined4 **)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 4) = (*(undefined4 **)(unaff_r4 + 8))[1];
    func_0x0c46a920();
    unaff_r6 = *(int *)(unaff_r6 + 4);
    func_0x0c4349c0(unaff_r8,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
    *(undefined2 *)(unaff_r7 + 0x14) = 0;
    *(undefined1 *)(unaff_r7 + 0x16) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r10;
    *(int *)(unaff_r7 + 0x2c) = unaff_r4 + 4;
    *(int *)(unaff_r7 + 0xc) = unaff_r6;
  } while( true );
}


