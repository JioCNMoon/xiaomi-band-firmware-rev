// FUN_0c3db67c @ 0xc3db67c  (thumb)

void FUN_0c3db67c(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200d27c4 << 0x1d < 0) {
    FUN_0c099a74(0x200d2798,&UNK_0c45ccd5,500,0,0,0);
  }
  iVar1 = FUN_0c1d7f7a(0x200a406c);
  for (iVar2 = iRam200a4074; (10 < iVar1 && (iVar2 != 0)); iVar2 = *(int *)(iVar2 + iRam200a406c)) {
    iVar1 = iVar1 + -1;
    FUN_0c468998(**(undefined4 **)(iVar2 + 4),(*(undefined4 **)(iVar2 + 4))[1]);
  }
  return;
}


