// FUN_0c3858c4 @ 0xc3858c4  (thumb)

void FUN_0c3858c4(undefined4 param_1,int param_2)

{
  short sVar1;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    param_2 = param_2 + 0xd;
  }
  sVar1 = FUN_0c38f1c4(param_1,param_2);
  ru_RU(*(undefined4 *)(unaff_r4 + 0x14),0x6f,(int)sVar1,0);
  recover_dnd_mode(unaff_r7 + 0x14);
  FUN_0c0761d8(unaff_r7 + 8);
  return;
}


