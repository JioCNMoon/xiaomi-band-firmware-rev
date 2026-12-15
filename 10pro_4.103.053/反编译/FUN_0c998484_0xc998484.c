// FUN_0c998484 @ 0xc998484  (thumb)

void FUN_0c998484(void)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (((cRam2011e38b == '\0') || (pcRam2011e38c == (code *)0x0)) || (pcRam2011e3f4 == (char *)0x0))
  {
    return;
  }
  if (*pcRam2011e3f4 != -0x1a) {
    uStack_4 = 0x2ce12028;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf29b0,apuStack_24);
    }
    return;
  }
  if ((byte)pcRam2011e3f4[1] + 2 < 0x41) {
                    /* WARNING: Could not recover jumptable at 0x0c9984b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011e38c)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccf29dc,0x2ce12028);
  return;
}


