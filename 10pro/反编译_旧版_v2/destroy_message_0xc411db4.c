// destroy_message @ 0xc411db4  (FUN_0c3a2658)

void destroy_message(void)

{
  longlong lVar1;
  
  uRam2010dcd8 = 0;
  func_0x0c130d20(6,0x2cb8d75c,0x2cb8d6ac,0x2cd1b8f4);
  func_0x0c4102e8();
  exchange_impl();
  func_0x0c7a063c(&UNK_0c4d2dc5,0);
  lVar1 = func_0x0c131664(0);
  if ((iRam2010dce0 != 0 || iRam2010dce4 != 0) &&
     (lVar1 = lVar1 - CONCAT44(iRam2010dce4,iRam2010dce0),
     (int)(uint)((uint)lVar1 < 2) <= (int)((ulonglong)lVar1 >> 0x20))) {
    func_0x0c9e43b4(0x2cb8d4ac);
    return;
  }
  return;
}


