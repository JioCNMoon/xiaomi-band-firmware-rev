// FUN_0c10b720 @ 0xc10b720  (thumb)

undefined4 FUN_0c10b720(void)

{
  int iVar1;
  float fVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c10b6d4(0x10);
  if (iVar1 != 0) {
    func_0x0c113ecc(0x201227c8,0);
    fVar2 = (float)func_0x0c113ebc(uRam201227c8 - uRam201227d8,
                                   (iRam201227cc - iRam201227dc) -
                                   (uint)(uRam201227c8 < uRam201227d8),iRam201227dc,uRam201227d8,
                                   in_r3);
    iRam201227c0 = (uint)(0.0 < fVar2 * 1e+06) * (int)(fVar2 * 1e+06) +
                   (iRam201227d0 - iRam201227e0);
    iRam201227bc = iRam201227bc + iRam201227c0;
    return 0;
  }
  return 0;
}


