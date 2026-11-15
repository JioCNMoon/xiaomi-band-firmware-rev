//  @ 0xc33f840  (thumb)

undefined4 FUN_0c33f840(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar10;
  bool bVar11;
  
  func_0x0c4349c0(param_1,0,0x10);
  cVar5 = '\b';
LAB_0c33f85a:
  bRam200d5434 = bRam200d5434 + 1 & 7;
  iVar2 = iRam200ad0d8;
  iVar10 = *(int *)(iRam200ad0d8 + 4);
  do {
    if (iVar2 == 0x200ad0d4) {
      *(byte *)(unaff_r5 + 2) = bRam200d5434;
      puVar3 = puRam200ad0d4;
      unaff_r5[3] = unaff_r6;
      *unaff_r5 = puVar3;
      unaff_r5[1] = 0x200ad0d4;
      *(undefined4 **)((int)puRam200ad0d4 + 4) = unaff_r5;
      bVar6 = *(byte *)(unaff_r5 + 2);
      puRam200ad0d4 = unaff_r5;
      *unaff_r4 = bVar6;
      iVar2 = func_0x0c3413d0(7);
      if (iVar2 != 0) {
        func_0x0c06b0e8(7,0x2c6fbe8e,bVar6);
      }
      if ((uRam200d52d4 & 0x300) != 0x300) {
        iVar2 = func_0x0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c6fbede,0x101);
        }
        func_0x0c33914e();
        goto LAB_0c33f83a;
      }
      func_0x0c4349c0(unaff_r7 + 0x18,0,0x20);
      func_0x0c4349c0(unaff_r7 + 8,0,0x10);
      uVar8 = (uint)unaff_r4[4];
      if (uVar8 < 10) {
        if (uVar8 < 5) {
          if (*unaff_r4 != 0) goto LAB_0c33f8c8;
        }
        else {
          uVar8 = uVar8 - 5 & 0xff;
        }
        if (uVar8 == 1) {
          uVar8 = *(uint *)(unaff_r4 + 0x14);
          bVar11 = uVar8 < 7;
          if (bVar11) {
            uVar8 = 0x1d;
          }
          uVar7 = (undefined1)uVar8;
          if (!bVar11) {
            uVar7 = 0x15;
          }
        }
        else if (uVar8 == 2) {
          uVar7 = 0xd2;
        }
        else if (uVar8 == 0) {
          uVar7 = 0xd3;
        }
        else {
          uVar7 = 0x90;
        }
      }
      else {
        uVar8 = uVar8 - 10 & 0xff;
LAB_0c33f8c8:
        if (uVar8 < 3) {
          uVar7 = *(undefined1 *)(uVar8 + 0x2c6fc57a);
        }
        else {
          uVar7 = 0x80;
        }
      }
      *(undefined1 *)(unaff_r7 + 0x18) = uVar7;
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
      bVar6 = unaff_r4[0x19];
      if (bVar6 != 2) {
        if (bVar6 == 3) {
          bVar6 = 4;
        }
        else if (bVar6 != 1) {
          bVar6 = 7;
        }
      }
      *(byte *)(unaff_r7 + 0x1a) = bVar6;
      uVar9 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
      bVar6 = unaff_r4[0x18];
      *(undefined1 *)(unaff_r7 + 0x33) = 1;
      *(byte *)(unaff_r7 + 0x32) = bVar6;
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x20);
      *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x28);
      *(undefined2 *)(unaff_r7 + 0xc) = *(undefined2 *)(unaff_r4 + 0x24);
      if ((iRam200d4eac != 0) && (bVar6 = *unaff_r4, bVar6 < 0xf0)) {
        uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
        puVar3 = (undefined4 *)func_0x0c30e73e(0x10);
        *(byte *)(puVar3 + 1) = bVar6;
        *puVar3 = &UNK_0c3acc11;
        *(undefined1 *)((int)puVar3 + 5) = 1;
        uVar8 = *(uint *)(unaff_r7 + 0x10);
        if (uVar8 != 0) {
          uVar8 = (uint)*(ushort *)(unaff_r7 + 10);
        }
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          uVar8 = uVar8 + *(ushort *)(unaff_r7 + 0xc);
        }
        *(uint *)(unaff_r7 + 4) = uVar8 + 0x10;
        piVar4 = (int *)func_0x0c071170(uVar8 + 0x10);
        if (piVar4 == (int *)0x0) {
          piVar4 = puVar3 + -1;
        }
        else {
          func_0x0c4349c0(piVar4,0,*(undefined4 *)(unaff_r7 + 4));
          puVar3[3] = piVar4;
          iVar2 = func_0x0c071170(0x20);
          *piVar4 = iVar2;
          if (iVar2 != 0) {
            func_0x0c4349f0(iVar2,unaff_r7 + 0x18,0x20);
            *(undefined1 *)((int)piVar4 + 0xe) = 0;
            sVar1 = *(short *)(unaff_r7 + 10);
            bVar6 = *(byte *)(unaff_r7 + 8) & 1;
            *(short *)(piVar4 + 3) = (short)uVar9;
            *(byte *)((int)piVar4 + 0xf) = bVar6;
            if (sVar1 != 0) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                *(byte *)((int)piVar4 + 0xf) = bVar6 | 0x10;
              }
              else {
                *(short *)(piVar4 + 2) = sVar1;
                func_0x0c4349f0(piVar4 + 4,*(undefined4 *)(unaff_r7 + 0x10));
              }
            }
            if (*(short *)(unaff_r7 + 0xc) != 0) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                *(byte *)((int)piVar4 + 0xf) = *(byte *)((int)piVar4 + 0xf) | 0x20;
              }
              else {
                *(short *)((int)piVar4 + 10) = *(short *)(unaff_r7 + 0xc);
                func_0x0c4349f0((int)piVar4 + *(ushort *)(piVar4 + 2) + 0x10,
                                *(undefined4 *)(unaff_r7 + 0x14));
              }
            }
            func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar3);
            goto LAB_0c33f97c;
          }
          func_0x0c070790(puVar3 + -1);
        }
        func_0x0c070790(piVar4);
      }
LAB_0c33f97c:
      uVar9 = 0;
      goto LAB_0c33f97e;
    }
    if (*(byte *)(iVar2 + 8) == bRam200d5434) break;
    iVar2 = iVar10;
    iVar10 = *(int *)(iVar10 + 4);
  } while( true );
  cVar5 = cVar5 + -1;
  if (cVar5 == '\0') {
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fbe2f);
      iVar2 = func_0x0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c6fbe60);
      }
    }
    func_0x0c070790();
LAB_0c33f83a:
    uVar9 = 0xffffffff;
LAB_0c33f97e:
    func_0x0c03cc28(0x200ad0dc);
    return uVar9;
  }
  goto LAB_0c33f85a;
}


