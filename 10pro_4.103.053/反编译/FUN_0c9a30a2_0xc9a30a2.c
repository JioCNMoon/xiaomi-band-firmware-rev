// FUN_0c9a30a2 @ 0xc9a30a2  (thumb)

void FUN_0c9a30a2(void)

{
  char cVar1;
  char *unaff_r4;
  int unaff_r7;
  
  cVar1 = unaff_r4[0x8c];
  if (cVar1 == '\x03') {
    FUN_0c9a5d50(1,6,2,unaff_r7 + 4);
  }
  else {
    if (cVar1 == '\x06') {
      if (unaff_r4[0x36b] == '\0') {
        cVar1 = '\f';
      }
      else {
        cVar1 = '\t';
      }
      unaff_r4[0x300] = cVar1;
      if (unaff_r4[0x5b] != '\0') {
        unaff_r4[0x5b] = '\0';
        FUN_0c9a4e6c(unaff_r4[0x3b5],unaff_r7 + 0x10);
        FUN_0c9a5d50(1,1,8,unaff_r7 + 0x10);
        return;
      }
    }
    else if (cVar1 != '\x01') {
      return;
    }
    FUN_0c9a4a28();
    FUN_0c9a1810(0x2011eb56);
    if ((*unaff_r4 == '\x01') || (*unaff_r4 == '\a')) {
      *unaff_r4 = '\x02';
      unaff_r4[0x304] = '\x01';
      FUN_0c9a49b8();
    }
  }
  return;
}


