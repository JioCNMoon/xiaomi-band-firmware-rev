/* draw_page @ 0xc41692c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_page(void)

{
  char *unaff_r4;
  char unaff_r5;
  
  func_0x0c9815d8();
  func_0x0c130d74(4,_DAT_0c416974,_DAT_0c416964,_DAT_0c416960);
  func_0x0c130d74(4,uRam0c41697c,_DAT_0c416964,_DAT_0c416978);
  if (*unaff_r4 != '\0') {
    unaff_r4[1] = unaff_r5;
  }
  *unaff_r4 = '\0';
  return;
}

