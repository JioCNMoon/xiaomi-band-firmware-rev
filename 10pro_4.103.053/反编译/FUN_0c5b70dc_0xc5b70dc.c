// FUN_0c5b70dc @ 0xc5b70dc  (thumb)

int FUN_0c5b70dc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = FUN_0ca284b8(0x2cc31194,1);
  if (-1 < iVar2) {
    bVar1 = false;
    uVar4 = 0;
    while (iVar3 = FUN_0ca28e80(iVar2,auStack_50,0xc), 0 < iVar3) {
      if (iVar3 != 0xc) {
        FUN_0ca2661c(iVar2);
        return 0;
      }
      bVar1 = true;
      uVar4 = uStack_4c;
    }
    FUN_0ca2661c(iVar2);
    if (bVar1) {
      uStack_54 = 0;
      uStack_58 = uVar4;
      FUN_0ca52f8c(&uStack_58,auStack_44);
      return (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
    }
  }
  return 0;
}


