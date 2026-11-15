// Error_onDestroy @ 0xc66151e  (FUN_0c3a2658)

char Error_onDestroy(void)

{
  char in_r3;
  char cStack_15;
  undefined1 auStack_14 [4];
  
  puRam20127ae0 = &UNK_0c7211e1;
  puRam20127ae4 = &UNK_0c721229;
  cRam20127b20 = in_r3;
  cStack_15 = in_r3;
  func_0x0c656cd4(&UNK_0c721125,&UNK_0c721139,0);
  func_0x0c660d00(uRam20127b30,10000);
  if (cRam20127b20 == '\0') {
    (*pcRam20127b04)(4,auStack_14);
    (*pcRam20127b04)(8,&cStack_15);
  }
  func_0x0c657070();
  return cStack_15;
}


