/* CTRN @ 0xc18ca3a */

void CTRN(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x40);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x44);
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r10;
  *(undefined4 *)(unaff_r4 + 0x48) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r11;
  uVar5 = *unaff_r7;
  uVar2 = unaff_r7[3];
  uVar4 = unaff_r7[2];
  uVar1 = unaff_r7[4];
  *(undefined4 *)(unaff_r4 + 0x68) = unaff_r7[1];
  uVar3 = unaff_r7[5];
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar5;
  *(undefined4 *)(unaff_r4 + 0x70) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x74) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x78) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x7c) = uVar1;
  return;
}

