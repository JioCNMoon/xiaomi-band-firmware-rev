//  @ 0xc33f8d0  (thumb)

undefined4 FUN_0c33f8d0(void)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 in_r3;
  byte bVar6;
  undefined4 uVar7;
  byte *unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x18) = in_r3;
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
  uVar7 = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
  bVar6 = unaff_r4[0x18];
  *(undefined1 *)(unaff_r7 + 0x33) = 1;
  *(byte *)(unaff_r7 + 0x32) = bVar6;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x20);
  *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r7 + 0xc) = *(undefined2 *)(unaff_r4 + 0x24);
  if ((iRam200d4eac != 0) && (bVar6 = *unaff_r4, bVar6 < 0xf0)) {
    uVar7 = *(undefined4 *)(unaff_r4 + 0x2c);
    puVar2 = (undefined4 *)func_0x0c30e73e(0x10);
    *(byte *)(puVar2 + 1) = bVar6;
    *puVar2 = &UNK_0c3acc11;
    *(undefined1 *)((int)puVar2 + 5) = 1;
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    if (uVar5 != 0) {
      uVar5 = (uint)*(ushort *)(unaff_r7 + 10);
    }
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      uVar5 = uVar5 + *(ushort *)(unaff_r7 + 0xc);
    }
    *(uint *)(unaff_r7 + 4) = uVar5 + 0x10;
    piVar3 = (int *)func_0x0c071170(uVar5 + 0x10);
    if (piVar3 == (int *)0x0) {
      piVar3 = puVar2 + -1;
    }
    else {
      func_0x0c4349c0(piVar3,0,*(undefined4 *)(unaff_r7 + 4));
      puVar2[3] = piVar3;
      iVar4 = func_0x0c071170(0x20);
      *piVar3 = iVar4;
      if (iVar4 != 0) {
        func_0x0c4349f0(iVar4,unaff_r7 + 0x18,0x20);
        *(undefined1 *)((int)piVar3 + 0xe) = 0;
        sVar1 = *(short *)(unaff_r7 + 10);
        bVar6 = *(byte *)(unaff_r7 + 8) & 1;
        *(short *)(piVar3 + 3) = (short)uVar7;
        *(byte *)((int)piVar3 + 0xf) = bVar6;
        if (sVar1 != 0) {
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            *(byte *)((int)piVar3 + 0xf) = bVar6 | 0x10;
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
  func_0x0c03cc28(0x200ad0dc);
  return 0;
}


