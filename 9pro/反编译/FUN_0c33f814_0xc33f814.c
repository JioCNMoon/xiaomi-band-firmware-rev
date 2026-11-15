//  @ 0xc33f814  (thumb)

undefined4 FUN_0c33f814(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  byte *unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar11;
  bool bVar12;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  func_0x0c06b56e(0x200ad0dc);
  puVar3 = (undefined4 *)func_0x0c071170(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar3,0,0x10);
    cVar6 = '\b';
LAB_0c33f85a:
    bRam200d5434 = bRam200d5434 + 1 & 7;
    iVar4 = iRam200ad0d8;
    iVar11 = *(int *)(iRam200ad0d8 + 4);
    do {
      if (iVar4 == 0x200ad0d4) {
        *(byte *)(puVar3 + 2) = bRam200d5434;
        puVar2 = puRam200ad0d4;
        puVar3[3] = unaff_r6;
        *puVar3 = puVar2;
        puVar3[1] = 0x200ad0d4;
        *(undefined4 **)((int)puRam200ad0d4 + 4) = puVar3;
        bVar7 = *(byte *)(puVar3 + 2);
        puRam200ad0d4 = puVar3;
        *unaff_r4 = bVar7;
        iVar4 = func_0x0c3413d0(7);
        if (iVar4 != 0) {
          func_0x0c06b0e8(7,0x2c6fbe8e,bVar7);
        }
        if ((uRam200d52d4 & 0x300) != 0x300) {
          iVar4 = func_0x0c3413d0(3);
          if (iVar4 != 0) {
            func_0x0c06b0e8(3,0x2c6fbede,0x101);
          }
          func_0x0c33914e(puVar3);
          goto LAB_0c33f83a;
        }
        func_0x0c4349c0(unaff_r7 + 0x18,0,0x20);
        func_0x0c4349c0(unaff_r7 + 8,0,0x10);
        uVar9 = (uint)unaff_r4[4];
        if (uVar9 < 10) {
          if (uVar9 < 5) {
            if (*unaff_r4 != 0) goto LAB_0c33f8c8;
          }
          else {
            uVar9 = uVar9 - 5 & 0xff;
          }
          if (uVar9 == 1) {
            uVar9 = *(uint *)(unaff_r4 + 0x14);
            bVar12 = uVar9 < 7;
            if (bVar12) {
              uVar9 = 0x1d;
            }
            uVar8 = (undefined1)uVar9;
            if (!bVar12) {
              uVar8 = 0x15;
            }
          }
          else if (uVar9 == 2) {
            uVar8 = 0xd2;
          }
          else if (uVar9 == 0) {
            uVar8 = 0xd3;
          }
          else {
            uVar8 = 0x90;
          }
        }
        else {
          uVar9 = uVar9 - 10 & 0xff;
LAB_0c33f8c8:
          if (uVar9 < 3) {
            uVar8 = *(undefined1 *)(uVar9 + 0x2c6fc57a);
          }
          else {
            uVar8 = 0x80;
          }
        }
        *(undefined1 *)(unaff_r7 + 0x18) = uVar8;
        *(undefined1 *)(unaff_r7 + 0x19) = 2;
        func_0x0c4349f0(unaff_r7 + 0x2b,unaff_r4 + 5,6);
        *(byte *)(unaff_r7 + 0x2a) = unaff_r4[0xb];
        if (unaff_r4[0x12] == 0) {
          *(byte *)(unaff_r7 + 0x19) = *(byte *)(unaff_r7 + 0x19) | 0x20;
        }
        else if (unaff_r4[0x12] == 1) {
          *(byte *)(unaff_r7 + 0x19) = *(byte *)(unaff_r7 + 0x19) | 0x10;
          func_0x0c4349f0(unaff_r7 + 0x24,unaff_r4 + 0xc,6);
        }
        *(byte *)(unaff_r7 + 0x31) = unaff_r4[0x1a];
        bVar7 = unaff_r4[0x19];
        if (bVar7 != 2) {
          if (bVar7 == 3) {
            bVar7 = 4;
          }
          else if (bVar7 != 1) {
            bVar7 = 7;
          }
        }
        *(byte *)(unaff_r7 + 0x1a) = bVar7;
        uVar10 = *(undefined4 *)(unaff_r4 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
        bVar7 = unaff_r4[0x18];
        *(undefined1 *)(unaff_r7 + 0x33) = 1;
        *(byte *)(unaff_r7 + 0x32) = bVar7;
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x20);
        *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined2 *)(unaff_r7 + 0xc) = *(undefined2 *)(unaff_r4 + 0x24);
        if ((iRam200d4eac != 0) && (bVar7 = *unaff_r4, bVar7 < 0xf0)) {
          uVar10 = *(undefined4 *)(unaff_r4 + 0x2c);
          puVar3 = (undefined4 *)func_0x0c30e73e(0x10);
          *(byte *)(puVar3 + 1) = bVar7;
          *puVar3 = &UNK_0c3acc11;
          *(undefined1 *)((int)puVar3 + 5) = 1;
          uVar9 = *(uint *)(unaff_r7 + 0x10);
          if (uVar9 != 0) {
            uVar9 = (uint)*(ushort *)(unaff_r7 + 10);
          }
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            uVar9 = uVar9 + *(ushort *)(unaff_r7 + 0xc);
          }
          *(uint *)(unaff_r7 + 4) = uVar9 + 0x10;
          piVar5 = (int *)func_0x0c071170(uVar9 + 0x10);
          if (piVar5 == (int *)0x0) {
            piVar5 = puVar3 + -1;
          }
          else {
            func_0x0c4349c0(piVar5,0,*(undefined4 *)(unaff_r7 + 4));
            puVar3[3] = piVar5;
            iVar4 = func_0x0c071170(0x20);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              func_0x0c4349f0(iVar4,unaff_r7 + 0x18,0x20);
              *(undefined1 *)((int)piVar5 + 0xe) = 0;
              sVar1 = *(short *)(unaff_r7 + 10);
              bVar7 = *(byte *)(unaff_r7 + 8) & 1;
              *(short *)(piVar5 + 3) = (short)uVar10;
              *(byte *)((int)piVar5 + 0xf) = bVar7;
              if (sVar1 != 0) {
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  *(byte *)((int)piVar5 + 0xf) = bVar7 | 0x10;
                }
                else {
                  *(short *)(piVar5 + 2) = sVar1;
                  func_0x0c4349f0(piVar5 + 4,*(undefined4 *)(unaff_r7 + 0x10));
                }
              }
              if (*(short *)(unaff_r7 + 0xc) != 0) {
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  *(byte *)((int)piVar5 + 0xf) = *(byte *)((int)piVar5 + 0xf) | 0x20;
                }
                else {
                  *(short *)((int)piVar5 + 10) = *(short *)(unaff_r7 + 0xc);
                  func_0x0c4349f0((int)piVar5 + *(ushort *)(piVar5 + 2) + 0x10,
                                  *(undefined4 *)(unaff_r7 + 0x14));
                }
              }
              func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar3);
              goto LAB_0c33f97c;
            }
            func_0x0c070790(puVar3 + -1);
          }
          func_0x0c070790(piVar5);
        }
LAB_0c33f97c:
        uVar10 = 0;
        goto LAB_0c33f97e;
      }
      if (*(byte *)(iVar4 + 8) == bRam200d5434) goto LAB_0c33facc;
      iVar4 = iVar11;
      iVar11 = *(int *)(iVar11 + 4);
    } while( true );
  }
  iVar4 = func_0x0c3413d0(3);
  if (iVar4 != 0) {
    func_0x0c06b0e8(3,0x2c6fbdf9);
  }
LAB_0c33f83a:
  uVar10 = 0xffffffff;
LAB_0c33f97e:
  func_0x0c03cc28(0x200ad0dc);
  return uVar10;
LAB_0c33facc:
  cVar6 = cVar6 + -1;
  if (cVar6 == '\0') goto code_r0x0c33fad6;
  goto LAB_0c33f85a;
code_r0x0c33fad6:
  iVar4 = func_0x0c3413d0(3);
  if (iVar4 != 0) {
    func_0x0c06b0e8(3,0x2c6fbe2f);
    iVar4 = func_0x0c3413d0(3);
    if (iVar4 != 0) {
      func_0x0c06b0e8(3,0x2c6fbe60);
    }
  }
  func_0x0c070790(puVar3);
  goto LAB_0c33f83a;
}


