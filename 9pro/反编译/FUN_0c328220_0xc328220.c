// FUN_0c328220 @ 0xc328220  (thumb)

undefined4 FUN_0c328220(void)

{
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c46a450(unaff_r4 + 0x20);
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 1;
  if (unaff_r5 == 0) {
    FUN_0c327020();
  }
  else {
    mapWidgetTree(6);
  }
  FUN_0c327cd0();
  return 0;
}


