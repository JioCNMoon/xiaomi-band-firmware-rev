//  @ 0xc33f86c  (thumb)

undefined4 FUN_0c33f86c(undefined1 *param_1,undefined4 param_2,int *param_3,undefined1 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool bVar9;
  
  *param_1 = param_4;
  iVar6 = *param_3;
  unaff_r5[3] = unaff_r6;
  *unaff_r5 = iVar6;
  unaff_r5[1] = (int)param_3;
  *(int **)(*param_3 + 4) = unaff_r5;
  bVar4 = *(byte *)(unaff_r5 + 2);
  *param_3 = (int)unaff_r5;
  *unaff_r4 = bVar4;
  iVar6 = func_0x0c3413d0(7);
  if (iVar6 != 0) {
    func_0x0c06b0e8(7,0x2c6fbe8e,bVar4);
  }
  if ((uRam200d52d4 & 0x300) != 0x300) {
    iVar6 = func_0x0c3413d0(3);
    if (iVar6 != 0) {
      func_0x0c06b0e8(3,0x2c6fbede,0x101);
    }
    func_0x0c33914e();
    uVar8 = 0xffffffff;
    goto LAB_0c33f97e;
  }
  func_0x0c4349c0(unaff_r7 + 0x18,0,0x20);
  func_0x0c4349c0(unaff_r7 + 8,0,0x10);
  uVar7 = (uint)unaff_r4[4];
  if (uVar7 < 10) {
    if (uVar7 < 5) {
      if (*unaff_r4 != 0) goto LAB_0c33f8c8;
    }
    else {
      uVar7 = uVar7 - 5 & 0xff;
    }
    if (uVar7 == 1) {
      uVar7 = *(uint *)(unaff_r4 + 0x14);
      bVar9 = uVar7 < 7;
      if (bVar9) {
        uVar7 = 0x1d;
      }
      uVar5 = (undefined1)uVar7;
      if (!bVar9) {
        uVar5 = 0x15;
      }
    }
    else if (uVar7 == 2) {
      uVar5 = 0xd2;
    }
    else if (uVar7 == 0) {
      uVar5 = 0xd3;
    }
    else {
      uVar5 = 0x90;
    }
  }
  else {
    uVar7 = uVar7 - 10 & 0xff;
LAB_0c33f8c8:
    if (uVar7 < 3) {
      uVar5 = *(undefined1 *)(uVar7 + 0x2c6fc57a);
    }
    else {
      uVar5 = 0x80;
    }
  }
  *(undefined1 *)(unaff_r7 + 0x18) = uVar5;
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
  bVar4 = unaff_r4[0x19];
  if (bVar4 != 2) {
    if (bVar4 == 3) {
      bVar4 = 4;
    }
    else if (bVar4 != 1) {
      bVar4 = 7;
    }
  }
  *(byte *)(unaff_r7 + 0x1a) = bVar4;
  uVar8 = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
  bVar4 = unaff_r4[0x18];
  *(undefined1 *)(unaff_r7 + 0x33) = 1;
  *(byte *)(unaff_r7 + 0x32) = bVar4;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x20);
  *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r7 + 0xc) = *(undefined2 *)(unaff_r4 + 0x24);
  if ((iRam200d4eac != 0) && (bVar4 = *unaff_r4, bVar4 < 0xf0)) {
    uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
    puVar2 = (undefined4 *)func_0x0c30e73e(0x10);
    *(byte *)(puVar2 + 1) = bVar4;
    *puVar2 = &UNK_0c3acc11;
    *(undefined1 *)((int)puVar2 + 5) = 1;
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    if (uVar7 != 0) {
      uVar7 = (uint)*(ushort *)(unaff_r7 + 10);
    }
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      uVar7 = uVar7 + *(ushort *)(unaff_r7 + 0xc);
    }
    *(uint *)(unaff_r7 + 4) = uVar7 + 0x10;
    piVar3 = (int *)func_0x0c071170(uVar7 + 0x10);
    if (piVar3 == (int *)0x0) {
      piVar3 = puVar2 + -1;
    }
    else {
      func_0x0c4349c0(piVar3,0,*(undefined4 *)(unaff_r7 + 4));
      puVar2[3] = piVar3;
      iVar6 = func_0x0c071170(0x20);
      *piVar3 = iVar6;
      if (iVar6 != 0) {
        func_0x0c4349f0(iVar6,unaff_r7 + 0x18,0x20);
        *(undefined1 *)((int)piVar3 + 0xe) = 0;
        sVar1 = *(short *)(unaff_r7 + 10);
        bVar4 = *(byte *)(unaff_r7 + 8) & 1;
        *(short *)(piVar3 + 3) = (short)uVar8;
        *(byte *)((int)piVar3 + 0xf) = bVar4;
        if (sVar1 != 0) {
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            *(byte *)((int)piVar3 + 0xf) = bVar4 | 0x10;
          }
          else {
            *(short *)(piVar3 + 2) = sVar1;
            func_0x0c4349f0(piVar3 + 4,*(undefined4 *)(unaff_r7 + 0x10));
          }
        }
        if (*(short *)(unaff_r7 + 0xc) != 0) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            *(byte *)((int)piVar3 + 0xf) = *(byte *)((int)piVar3 + 0xf) | 0x20;
          }
          else {
            *(short *)((int)piVar3 + 10) = *(short *)(unaff_r7 + 0xc);
            func_0x0c4349f0((int)piVar3 + *(ushort *)(piVar3 + 2) + 0x10,
                            *(undefined4 *)(unaff_r7 + 0x14));
          }
        }
        func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar2);
        goto LAB_0c33f97c;
      }
      func_0x0c070790(puVar2 + -1);
    }
    func_0x0c070790(piVar3);
  }
LAB_0c33f97c:
  uVar8 = 0;
LAB_0c33f97e:
  func_0x0c03cc28(0x200ad0dc);
  return uVar8;
}


