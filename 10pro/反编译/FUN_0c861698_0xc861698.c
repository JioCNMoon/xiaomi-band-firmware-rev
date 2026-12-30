// FUN_0c861698 @ 0xc861698  (thumb)

void FUN_0c861698(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar2 = func_0x0c4c7d80();
  *(undefined1 *)(iVar2 + unaff_r6) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x14) == 0xe) {
LAB_0c86163a:
      iVar2 = FUN_0c15da8c(unaff_r7 + 0x10,0,0xffffffff,0x2cb85db0);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      }
      uVar4 = *(ushort *)(unaff_r7 + 10);
      if (iVar2 == 0) {
        uVar5 = 0x2cb85dc0;
        uVar4 = uVar4 & 0xfffd;
        sVar3 = *(short *)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r7 + 4) = 0x2cb85dc0;
        *(ushort *)(unaff_r7 + 10) = uVar4;
      }
      else {
        sVar3 = *(short *)(unaff_r7 + 8);
        uVar5 = *(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      sVar3 = *(short *)(unaff_r7 + 8);
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      uVar4 = *(ushort *)(unaff_r7 + 10);
    }
  }
  else {
    if (*(byte *)(unaff_r7 + 0x10) >> 1 == 0xe) goto LAB_0c86163a;
    sVar3 = *(short *)(unaff_r7 + 8);
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    uVar4 = *(ushort *)(unaff_r7 + 10);
  }
  if (sVar3 == 0) {
    sVar3 = 0x1e;
    *(undefined2 *)(unaff_r7 + 8) = 0x1e;
  }
  iVar2 = FUN_0c7a03b0(uVar5,sVar3,uVar4);
  if ((iVar2 == 0) || (iVar2 == 0x2cce1734)) {
    FUN_0c9089b4(1,0x2cbaa270,0x2cca59dc,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c9089b4(1,0x2cbaa270,0x2cca5a08,0x2cb85db0);
    iVar2 = FUN_0c7a03b0(0x2cb85db0,*(undefined2 *)(unaff_r7 + 8),*(undefined2 *)(unaff_r7 + 10));
    if (iVar2 == 0) {
      FUN_0c9089b4(2,0x2cbaa270,0x2cca5a28);
      bVar1 = *(byte *)(unaff_r7 + 0x20);
      goto joined_r0x0c86160e;
    }
  }
  if (*(int *)(unaff_r5 + 4) != 0) {
    FUN_0c7a0478();
  }
  *(undefined4 *)(unaff_r5 + 4) = 0;
  FUN_0c15d974(unaff_r5 + 8,0x2cb31d9c);
  *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(unaff_r7 + 8);
  *(undefined2 *)(unaff_r5 + 0x16) = 0;
  *(int *)(unaff_r5 + 4) = iVar2;
  FUN_0c15daf8(unaff_r5 + 8,unaff_r7 + 0x20);
  bVar1 = *(byte *)(unaff_r7 + 0x20);
  *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(unaff_r7 + 0x2e);
joined_r0x0c86160e:
  if ((bVar1 & 1) == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  return;
}


