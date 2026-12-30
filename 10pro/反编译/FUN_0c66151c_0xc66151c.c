// FUN_0c66151c @ 0xc66151c  (thumb)

undefined1 FUN_0c66151c(void)

{
  undefined1 uStack_15;
  undefined1 auStack_14 [4];
  
  puRam20127ae0 = &UNK_0c7211e1;
  puRam20127ae4 = &UNK_0c721229;
  uStack_15 = 3;
  cRam20127b20 = '\x03';
  FUN_0c656cd4(&UNK_0c721125,&UNK_0c721139,0);
  FUN_0c660d00(uRam20127b30,10000);
  if (cRam20127b20 == '\0') {
    (*pcRam20127b04)(4,auStack_14);
    (*pcRam20127b04)(8,&uStack_15);
  }
  FUN_0c657070();
  return uStack_15;
}


