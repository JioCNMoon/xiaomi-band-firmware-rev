// FUN_0c2e6720 @ 0xc2e6720  (thumb)

void FUN_0c2e6720(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = iRam200ba444;
  bVar2 = *(char *)(iRam200ba444 + 5) != cRam200b5e40;
  if (bVar2) {
    *(char *)(iRam200ba444 + 5) = cRam200b5e40;
  }
  if (*(char *)(iVar1 + 6) == cRam200b5c99) {
    if (!bVar2) {
      return;
    }
  }
  else {
    *(char *)(iVar1 + 6) = cRam200b5c99;
  }
  bg_img_opa(7,0);
  return;
}


