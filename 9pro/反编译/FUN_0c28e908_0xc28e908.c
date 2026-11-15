//  @ 0xc28e908  (thumb)

void FUN_0c28e908(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c1baf42();
  if (*(int *)(unaff_r4 + 0x30) != 0) {
    uVar1 = func_0x0c1deba0();
    FUN_0c28a868(uVar1,unaff_r4 + 0x44,*(undefined4 *)(unaff_r4 + 0x30));
    *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
    func_0x0c1bc880();
    func_0x0c1baf42(uVar1,(int)(short)((short)*(undefined4 *)(unaff_r7 + 4) + -3));
    if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(*(int *)(unaff_r4 + 0x28) + 8) == '\x04')) {
      func_0x0c1bba44(uVar1,2);
      func_0x0c1bba44(uVar1,0x4000);
      func_0x0c1bbaba(uVar1,0x2000);
      func_0x0c1c1158(uVar1,&UNK_0c30acc5,7);
      func_0x0c1c1158(uVar1,&UNK_0c30a8d1,3,0);
    }
  }
  return;
}


