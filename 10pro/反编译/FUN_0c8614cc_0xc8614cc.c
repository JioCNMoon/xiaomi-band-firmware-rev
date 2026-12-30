// FUN_0c8614cc @ 0xc8614cc  (thumb)

void FUN_0c8614cc(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_r3;
  int iVar9;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *unaff_r5 = in_r3;
  unaff_r5[1] = unaff_r6;
  puVar5 = (undefined4 *)FUN_0c689664();
  *(char *)((int)puVar5 + 0xe) = (char)unaff_r6;
  unaff_r5[4] = puVar5;
  unaff_r5[5] = 0x1e;
  uVar4 = uRam2cb85dbc;
  uVar3 = uRam2cb85db8;
  uVar2 = uRam2cb85db4;
  *puVar5 = uRam2cb85db0;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  *(undefined2 *)(puVar5 + 3) = uVar4;
  unaff_r5[2] = 0x11;
  unaff_r5[3] = 0xe;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined2 *)(puVar5 + 3) = uVar4;
  *(char *)((int)puVar5 + 0xe) = (char)unaff_r6;
  *(undefined4 **)(unaff_r7 + 0x28) = puVar5;
  uVar3 = uRam2cb85db8;
  uVar2 = uRam2cb85db4;
  *puVar5 = uRam2cb85db0;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x11;
  *(undefined4 *)(unaff_r7 + 0x24) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0x1e;
  iVar6 = FUN_0c8611c0();
  if (iVar6 != 0) goto LAB_0c86152c;
  func_0x0c4c9520(unaff_r7 + 4,0,0xc);
  uVar7 = *(uint *)(unaff_r7 + 0x2c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    iVar6 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    iVar6 = unaff_r7 + 0x21;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 4) = iVar6;
  *(uint *)(unaff_r7 + 8) = uVar7;
  uVar8 = uVar7 >> 0x10;
  if ((int)(uVar7 << 0xe) < 0) {
    uVar7 = func_0x0c4c85b0(iVar6,uVar7,uVar8);
    if (uVar7 < 0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)(uVar7 << 1);
      iVar9 = unaff_r7 + 0x11;
      if (uVar7 != 0) goto LAB_0c861696;
    }
    else {
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar8);
      *(uint *)(unaff_r7 + 0x10) = uVar8 | 1;
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      *(int *)(unaff_r7 + 0x18) = iVar9;
LAB_0c861696:
      iVar9 = func_0x0c4c7d80(iVar9,iVar6,uVar7);
    }
    *(undefined1 *)(iVar9 + uVar7) = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      if (*(int *)(unaff_r7 + 0x14) == 0xe) {
LAB_0c86163a:
        iVar6 = FUN_0c15da8c(unaff_r7 + 0x10,0,0xffffffff,0x2cb85db0);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
        }
        uVar8 = (uint)*(ushort *)(unaff_r7 + 10);
        if (iVar6 == 0) {
          iVar6 = 0x2cb85dc0;
          uVar8 = uVar8 & 0xfffffffd;
          uVar7 = (uint)*(ushort *)(unaff_r7 + 8);
          *(undefined4 *)(unaff_r7 + 4) = 0x2cb85dc0;
          *(short *)(unaff_r7 + 10) = (short)uVar8;
        }
        else {
          uVar7 = (uint)*(ushort *)(unaff_r7 + 8);
          iVar6 = *(int *)(unaff_r7 + 4);
        }
      }
      else {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
        uVar7 = (uint)*(ushort *)(unaff_r7 + 8);
        iVar6 = *(int *)(unaff_r7 + 4);
        uVar8 = (uint)*(ushort *)(unaff_r7 + 10);
      }
    }
    else {
      if (*(byte *)(unaff_r7 + 0x10) >> 1 == 0xe) goto LAB_0c86163a;
      uVar7 = (uint)*(ushort *)(unaff_r7 + 8);
      iVar6 = *(int *)(unaff_r7 + 4);
      uVar8 = (uint)*(ushort *)(unaff_r7 + 10);
    }
  }
  else {
    uVar7 = uVar7 & 0xffff;
  }
  if (uVar7 == 0) {
    uVar7 = 0x1e;
    *(undefined2 *)(unaff_r7 + 8) = 0x1e;
  }
  iVar6 = FUN_0c7a03b0(iVar6,uVar7,uVar8);
  if ((iVar6 == 0) || (iVar6 == 0x2cce1734)) {
    FUN_0c9089b4(1,0x2cbaa270,0x2cca59dc,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c9089b4(1,0x2cbaa270,0x2cca5a08,0x2cb85db0);
    iVar6 = FUN_0c7a03b0(0x2cb85db0,*(undefined2 *)(unaff_r7 + 8),*(undefined2 *)(unaff_r7 + 10));
    if (iVar6 != 0) goto LAB_0c861586;
    FUN_0c9089b4(2,0x2cbaa270,0x2cca5a28);
    bVar1 = *(byte *)(unaff_r7 + 0x20);
  }
  else {
LAB_0c861586:
    if (unaff_r5[1] != 0) {
      FUN_0c7a0478();
    }
    unaff_r5[1] = 0;
    FUN_0c15d974(unaff_r5 + 2,0x2cb31d9c);
    *(undefined2 *)(unaff_r5 + 5) = *(undefined2 *)(unaff_r7 + 8);
    *(undefined2 *)((int)unaff_r5 + 0x16) = 0;
    unaff_r5[1] = iVar6;
    FUN_0c15daf8(unaff_r5 + 2,unaff_r7 + 0x20);
    bVar1 = *(byte *)(unaff_r7 + 0x20);
    *(undefined2 *)((int)unaff_r5 + 0x16) = *(undefined2 *)(unaff_r7 + 0x2e);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
LAB_0c86152c:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  return;
}


