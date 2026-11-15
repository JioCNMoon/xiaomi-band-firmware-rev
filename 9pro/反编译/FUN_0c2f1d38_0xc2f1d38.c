//  @ 0xc2f1d38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f1e98) */

uint FUN_0c2f1d38(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint in_r3;
  int *piVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int iVar8;
  undefined4 unaff_r10;
  undefined4 uVar9;
  
  do {
    if (in_r3 != 1) {
      return 0xffffffda;
    }
    uVar9 = **(undefined4 **)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 4) = (*(undefined4 **)(unaff_r4 + 8))[1];
    func_0x0c46a920();
    unaff_r6 = *(int *)(unaff_r6 + 4);
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
    *(undefined2 *)(unaff_r7 + 0x14) = 0;
    *(undefined1 *)(unaff_r7 + 0x16) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r10;
    *(int *)(unaff_r7 + 0x2c) = unaff_r4 + 4;
    *(int *)(unaff_r7 + 0xc) = unaff_r6;
    while( true ) {
      unaff_r4 = *(int *)(unaff_r6 + 0x94);
      if ((unaff_r4 == 0) || (*(int *)(unaff_r7 + 0x20) == 0)) {
        bVar1 = *(byte *)(unaff_r6 + 0x1d);
        uVar6 = *(uint *)(unaff_r7 + 0x30);
        if ((int)((uint)bVar1 << 0x19) < 0) {
          if (((int)((uint)bVar1 << 0x1c) < 0) || (unaff_r5 << 0x19 < 0)) {
            if ((int)uVar6 < 1) {
              uVar6 = 0xfffffff5;
            }
          }
          else if (((unaff_r5 << 0x17 < 0) || (uVar6 == 0)) && (*(int *)(unaff_r7 + 0x20) != 0)) {
            iVar3 = func_0x0c2f7a88(*(undefined4 *)(unaff_r6 + 0x90),unaff_r6 + 8,unaff_r6 + 0xc);
            *(int *)(unaff_r7 + 0x10) = iVar3;
            if (iVar3 == 0) {
              if ((int)uVar6 < 1) {
                uVar6 = 0xfffffff0;
              }
            }
            else {
              *(ushort *)(iVar3 + 0x14) = (ushort)(unaff_r5 << 2) & 0x400 | 0x12c2;
              *(int *)(iVar3 + 0x10) = unaff_r7 + 0xc;
              *(undefined **)(iVar3 + 0xc) = &UNK_0c37aa95;
              if (*(ushort *)(unaff_r6 + 0x18) == 0) {
                iVar3 = -1;
              }
              else {
                iVar3 = (uint)*(ushort *)(unaff_r6 + 0x18) * 100;
              }
              func_0x0c2fd564(unaff_r7 + 0x14,1,iVar3);
              func_0x0c2f95c8(*(undefined4 *)(unaff_r6 + 0x90),*(undefined4 *)(unaff_r7 + 0x10),
                              unaff_r6 + 8,unaff_r6 + 0xc);
              uVar6 = *(uint *)(unaff_r7 + 0x30);
              if ((int)uVar6 < 1) {
                uVar6 = *(uint *)(unaff_r7 + 0x34) & (int)*(uint *)(unaff_r7 + 0x34) >> 0x20;
              }
            }
          }
        }
        else if (((int)uVar6 < 1) && ((bVar1 & 0x80) == 0)) {
          uVar6 = 0xffffff95;
        }
        iVar3 = func_0x0c2f7244(unaff_r6);
        if (iVar3 != 0) {
          func_0x0c2f7000(*(undefined4 *)(unaff_r6 + 0x90));
        }
        func_0x0c2f76e4();
        iVar3 = unaff_r7 + 0x14;
        goto LAB_0c2f1db2;
      }
      if (*(int *)(unaff_r4 + 8) == 0) break;
      uVar6 = func_0x0c06e8c0(*(undefined4 *)(unaff_r7 + 0x24),unaff_r4,*(int *)(unaff_r7 + 0x20),0)
      ;
      if (*(int *)(unaff_r7 + 0x30) < 0) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
      }
      *(uint *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + uVar6;
      *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar6;
      *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - uVar6;
      if (uVar6 < *(uint *)(unaff_r4 + 8)) {
        uVar9 = func_0x0c07223c(unaff_r4);
      }
      else {
        func_0x0c072184();
        uVar9 = 0;
      }
      *(undefined4 *)(unaff_r6 + 0x94) = uVar9;
    }
    func_0x0c064b8a(0x2c6edefe,0xfb,0);
    in_r3 = (uint)*(byte *)(unaff_r6 + 1);
    if (in_r3 == 2) {
      iVar7 = unaff_r7 + 0xc;
      iVar3 = *(int *)(unaff_r6 + 4);
      func_0x0c46a920();
      func_0x0c4349c0(iVar7,0,0x20);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined2 *)(unaff_r7 + 0x18) = 0;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0;
      *(int *)(unaff_r7 + 0x14) = unaff_r4;
      *(int *)(unaff_r7 + 0xc) = iVar3;
      *(undefined4 *)(unaff_r7 + 0x24) = 0xffffffff;
      if ((*(int *)(iVar3 + 0x44) != 0) &&
         (iVar8 = *(int *)(*(int *)(iVar3 + 0x44) + 4), iVar8 != 0)) {
        uVar2 = *(undefined1 *)(iVar8 + 0xc);
        uVar6 = (uint)*(byte *)(iVar8 + 0xd);
        uVar9 = func_0x0c06e8c0(**(undefined4 **)(unaff_r4 + 8),iVar8,
                                (*(undefined4 **)(unaff_r4 + 8))[1]);
        piVar5 = *(int **)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
        if (*piVar5 != 0) {
          uVar4 = piVar5[1];
          if (uVar4 <= uVar6) {
            piVar5[1] = uVar4;
          }
          if (uVar6 < uVar4) {
            piVar5[1] = uVar6;
          }
          func_0x0c4349f0(**(undefined4 **)(unaff_r7 + 0x14),iVar8 + 0xe,
                          (*(undefined4 **)(unaff_r7 + 0x14))[1]);
        }
        func_0x0c2f6f7c(iVar7,iVar8 + 0xe,uVar2);
        func_0x0c06e920(iVar3 + 0x44);
        func_0x0c072184(iVar8);
      }
      uVar6 = *(uint *)(unaff_r7 + 0x24);
      if (((int)((uint)*(byte *)(iVar3 + 0x1d) << 0x1c) < 0) || (unaff_r5 << 0x19 < 0)) {
        if ((int)uVar6 < 0) {
          uVar6 = 0xfffffff5;
        }
      }
      else if ((int)uVar6 < 1) {
        if (*(int *)(iVar3 + 0x20) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = func_0x0c2f7964(*(int *)(iVar3 + 0x20));
        }
        iVar8 = func_0x0c2f7a88(uVar9,iVar3 + 8,iVar3 + 0xc);
        *(int *)(unaff_r7 + 0x10) = iVar8;
        if (iVar8 == 0) {
          uVar6 = 0xfffffff0;
        }
        else {
          *(undefined2 *)(iVar8 + 0x14) = 0x1002;
          *(int *)(iVar8 + 0x10) = iVar7;
          *(undefined **)(iVar8 + 0xc) = &UNK_0c37abd9;
          if (*(ushort *)(iVar3 + 0x18) == 0) {
            iVar7 = -1;
          }
          else {
            iVar7 = (uint)*(ushort *)(iVar3 + 0x18) * 100;
          }
          uVar4 = func_0x0c2fd564(unaff_r7 + 0x18,1,iVar7);
          if (uVar4 == 0xffffff92) {
            uVar4 = 0xfffffff5;
          }
          func_0x0c2f95c8(uVar9,*(undefined4 *)(unaff_r7 + 0x10),iVar3 + 8,iVar3 + 0xc);
          uVar6 = *(uint *)(unaff_r7 + 0x28);
          if ((-1 < (int)uVar6) && (uVar6 = uVar4, -1 < (int)uVar4)) {
            uVar6 = *(uint *)(unaff_r7 + 0x24);
          }
        }
      }
      func_0x0c2f76e4();
      iVar3 = unaff_r7 + 0x18;
LAB_0c2f1db2:
      func_0x0c03bfe0(iVar3);
      return uVar6;
    }
    if (in_r3 == 6) {
      return 0xffffffa1;
    }
  } while( true );
}


