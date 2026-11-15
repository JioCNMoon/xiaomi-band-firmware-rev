//  @ 0xc2cbe7c  (thumb)

void FUN_0c2cbe7c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  
  uVar1 = func_0x0c1deba0();
  iVar2 = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x3c) = uVar1;
  func_0x0c1bba44(*(undefined4 *)(iVar2 + 0x3c),2);
  func_0x0c1e17d8(*(undefined4 *)(*unaff_r4 + 0x3c),0x2c6ad2b3);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x3c),&UNK_0c3448ed,7,*(undefined4 *)(unaff_r7 + 0x1c)
                 );
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x3c),*(undefined4 *)(*unaff_r4 + (*unaff_r8 + 3) * 4)
                  ,0xe,0);
  return;
}


