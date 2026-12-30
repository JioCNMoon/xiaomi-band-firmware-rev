// FUN_0c3c4108 @ 0xc3c4108  (thumb)

void FUN_0c3c4108(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char in_ZR;
  
  *(byte *)(unaff_r4 + 100) = param_4 | 4;
  if (in_ZR == '\0') {
    uVar2 = 5;
  }
  else {
    uVar2 = 4;
  }
  iVar1 = FUN_0c3bb6f4(param_1,uVar2);
  *(byte *)(unaff_r4 + 100) = *(byte *)(unaff_r4 + 100) & 0xfb;
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r4 + 0x30) = *(undefined4 *)(iVar1 + 8);
    watch_breath(unaff_r4 + 0x24,iVar1,0xc);
    FUN_0c1d8498(iVar1);
  }
  *(byte *)(unaff_r4 + 100) = *(byte *)(unaff_r4 + 100) | 2;
  return;
}


