// FUN_0c41e4e4 @ 0xc41e4e4  (thumb)

void FUN_0c41e4e4(void)

{
  byte *pbVar1;
  int unaff_r4;
  byte *unaff_r5;
  byte *pbVar2;
  
  func_0x0c4349f0();
  pbVar2 = unaff_r5;
  do {
    pbVar1 = pbVar2 + 1;
    if (((*pbVar2 & 0xfd) == 0x2d) || (*pbVar2 == 0x5c)) {
      *pbVar2 = 0x5f;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != unaff_r5 + unaff_r4);
  unaff_r5[unaff_r4] = 0;
  return;
}


