// FUN_0c5807ae @ 0xc5807ae  (thumb)

void FUN_0c5807ae(void)

{
  undefined4 *puVar1;
  
  if (iRam2011d624 != 0) {
    func_0x0c4c8a30();
    puVar1 = puRam2011d628;
    if (puRam2011d628 != (undefined4 *)0x0) {
      *puRam2011d628 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
    }
    FUN_0c5804f4(iRam2011d624);
  }
  return;
}


