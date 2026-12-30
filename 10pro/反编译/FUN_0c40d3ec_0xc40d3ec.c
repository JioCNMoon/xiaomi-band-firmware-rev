// FUN_0c40d3ec @ 0xc40d3ec  (thumb)

void FUN_0c40d3ec(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar5 = *(uint *)(unaff_r6 + 0xc);
  if (uVar5 < *(ushort *)(unaff_r8 + 0xb2)) {
    bVar1 = *(byte *)(unaff_r6 + 0x20);
    uVar2 = func_0x0c4c9448();
    iVar3 = *(int *)(*(int *)(unaff_r4 + 4) + uVar5 * 4);
    iVar4 = *(int *)(unaff_r8 + ((int)((uint)*(byte *)(unaff_r4 + 0x6e) << 0x1b) >> 0x1f) * -4 +
                    0x8c);
    *(uint *)(unaff_r7 + 4) = uVar2;
    if (((iVar4 < iVar3) && (iVar3 != 0x7fff)) && ((uint)bVar1 == (uVar2 & 0xff))) {
      *(undefined1 *)(unaff_r6 + 0x20) = 0;
    }
  }
  return;
}


