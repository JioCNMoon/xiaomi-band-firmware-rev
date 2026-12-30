// FUN_0c9a9eb0 @ 0xc9a9eb0  (thumb)

int FUN_0c9a9eb0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 uStack_18;
  int iStack_14;
  
  uVar1 = func_0x0ca00c88();
  iVar3 = -((uVar1 & 0xff) + 8 & 0x1f8);
  func_0x0ca01220((int)&uStack_18 + iVar3,param_1,uVar1 + 1);
  uStack_18 = 0;
  uVar2 = FUN_0c13098c((int)&uStack_18 + iVar3,0x2cb47aa8,&uStack_18);
  iVar3 = FUN_0c13098c(0,0x2cc80cbc,&uStack_18);
  iStack_14 = 0;
  iVar4 = FUN_0c9fe234(uRam200eb650,uVar2,&iStack_14);
  if ((iVar4 == 0) && (iStack_14 != 0)) {
    psVar5 = *(short **)(iStack_14 + 0x30);
    if (*psVar5 != 0) {
      if ((*psVar5 != 1) && (iVar3 != 0)) {
        iStack_14 = iVar4;
        FUN_0c9fe234(*(undefined4 *)(psVar5 + 2),iVar3,&iStack_14);
        return iStack_14;
      }
      return *(int *)(psVar5 + 4);
    }
  }
  return 0;
}


