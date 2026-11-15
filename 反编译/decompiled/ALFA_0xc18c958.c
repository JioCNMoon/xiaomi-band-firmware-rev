/* ALFA @ 0xc18c958 */

void ALFA(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  func_0x0c18c574(unaff_r4 + 0x100,unaff_r6 + 0x10);
  iVar1 = unaff_r4;
  puVar3 = unaff_r5;
  iVar4 = unaff_r4;
  do {
    iVar2 = iVar1 + -8;
    *puVar3 = *(undefined4 *)(iVar1 + 0x178);
    puVar3[1] = *(undefined4 *)(iVar1 + 0x17c);
    *(undefined4 *)(iVar4 + 0x80) = unaff_r5[0x3e];
    *(undefined4 *)(iVar4 + 0x84) = unaff_r5[0x3f];
    unaff_r5 = unaff_r5 + -2;
    puVar3[0x40] = *(undefined4 *)(iVar1 + 0x78);
    puVar3[0x41] = *(undefined4 *)(iVar1 + 0x7c);
    iVar1 = iVar2;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + 8;
  } while (unaff_r4 + -0x80 != iVar2);
  return;
}

