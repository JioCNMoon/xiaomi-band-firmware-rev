// FUN_0c378164 @ 0xc378164  (thumb)

void FUN_0c378164(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 in_r3;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint uVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  func_0x0c4c8980(unaff_r7 + 0x14);
  FUN_0c36f52c(unaff_r7 + 8,unaff_r7 + 0x14);
  uVar1 = *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r7 + 0x1c) + 300);
  *(undefined1 *)(unaff_r7 + 6) = *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + 10);
  uVar2 = *(undefined1 *)(unaff_r5 + 0x28);
  *(undefined1 *)(unaff_r7 + 7) = uVar1;
  FUN_0c5fc600(uVar2,unaff_r7 + 7,unaff_r7 + 6);
  *(ushort *)(unaff_r4 + 0x5e) = (ushort)*(byte *)(unaff_r7 + 6);
  *(short *)(*(int *)(unaff_r4 + 0x44) + 0x144) = (short)*(undefined4 *)(unaff_r5 + 8);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x44) + 0x146) = *(undefined2 *)(unaff_r5 + 0xe);
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(char *)(iVar3 + 0x148) = (char)unaff_r6;
  *(char *)(iVar3 + 0x149) = (char)unaff_r6;
  *(ushort *)(*(int *)(unaff_r4 + 0x44) + 0x14a) = (ushort)*(byte *)(unaff_r5 + 0x28);
  if (*(char *)(unaff_r4 + 0x60) != '\x01') {
    if (*(char *)(unaff_r4 + 0x60) == '\x02') {
      *(char *)(*(int *)(unaff_r4 + 0x44) + 0xb) =
           (0x1d < *(int *)(unaff_r7 + 0x18)) + (char)*(undefined4 *)(unaff_r7 + 0x1c) * '\x02' +
           '\x01';
      RF_MSG(unaff_r4 + 0x20);
    }
    if ((*(int *)(unaff_r7 + 0x1c) == 0 && *(int *)(unaff_r7 + 0x18) == 0) &&
        *(int *)(unaff_r7 + 0x14) == 0) {
      func_0x0c4c8980(*(undefined4 *)(unaff_r4 + 0x44),0,0x16c);
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(undefined4 *)(unaff_r4 + 0x58) = 0;
      *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    }
    uVar4 = (uint)uRam2cdc30b4;
    iVar3 = FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x14),unaff_r4 + 0x48,uVar4);
    iVar3 = uVar4 - iVar3;
    if (iVar3 != 0) {
      iVar3 = -1;
    }
    FUN_0c130d20(7,0x2cb7313c,0x2cb7304c,iVar3);
  }
  return;
}


