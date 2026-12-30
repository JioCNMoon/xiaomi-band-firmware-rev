// FUN_0c618478 @ 0xc618478  (thumb)

void FUN_0c618478(void)

{
  uint uVar1;
  byte *pbVar2;
  uint *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    pbVar2 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
  }
  else {
    uVar1 = FUN_0c623a6c(unaff_r4[0xe]);
  }
  *unaff_r4 = uVar1;
  return;
}


