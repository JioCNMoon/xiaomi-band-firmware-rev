// FUN_0c861574 @ 0xc861574  (thumb)

void FUN_0c861574(void)

{
  byte bVar1;
  int iVar2;
  undefined2 in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 8) = in_r3;
  iVar2 = FUN_0c7a03b0();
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


