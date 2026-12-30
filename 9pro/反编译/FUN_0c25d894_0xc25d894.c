// FUN_0c25d894 @ 0xc25d894  (thumb)

void FUN_0c25d894(void)

{
  int iVar1;
  int aiStack_20 [5];
  
  FUN_0c03b094(4,aiStack_20);
  iVar1 = FUN_0c2588c8(0x200c9390,0x60);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    aiStack_20[0] = aiStack_20[0] - iRam200cd6f8;
    *(int *)(iVar1 + 0x58) = aiStack_20[0];
    *(int *)(iVar1 + 0x24) = aiStack_20[0];
    FUN_0c25777c();
    FUN_0c258900(0x60);
  }
  return;
}


