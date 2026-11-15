/* battle_rope @ 0xc34b450 */

undefined4 battle_rope(void)

{
  char cVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  byte bVar2;
  int iVar3;
  float unaff_s16;
  
  bVar2 = *(byte *)(unaff_r5 + 0x1e4) & 0xf0 | 5;
  *(byte *)(unaff_r5 + 0x1e4) = bVar2;
  *(byte *)(unaff_r7 + 7) = bVar2;
  func_0x0c349b30();
  iVar3 = (uint)(0.0 < fRam0c34b458 / unaff_s16) * (int)(fRam0c34b458 / unaff_s16);
  *unaff_r4 = iVar3;
  *(int *)(unaff_r5 + 0x50) = iVar3;
  *(undefined1 *)(unaff_r7 + 7) = 4;
  func_0x0c349b30();
  func_0x0c135d60(10);
  cVar1 = -1;
  do {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 7) << 0x1d)) {
      return 0;
    }
    func_0x0c349bcc();
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0;
}

