// tileview_event_cb @ 0xc7896f4  (FUN_0c3a2658)

int tileview_event_cb(void)

{
  int iVar1;
  
  iVar1 = func_0x0c13903c(0xb4);
  if (iVar1 != 0) {
    func_0x0c781f94();
    *(undefined **)(iVar1 + 0xa8) = &UNK_0c8496d9;
    *(undefined **)(iVar1 + 0xac) = &UNK_0c8496c1;
  }
  return iVar1;
}


