// FUN_0c3246b0 @ 0xc3246b0  (thumb)

int FUN_0c3246b0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar3 = iRam200d5150;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    uVar1 = *(undefined1 *)(iVar3 + 6);
    func_0x0c4349f0(auStack_20,iVar3,6);
    uStack_19 = 3;
    uStack_1a = uVar1;
    iVar2 = FUN_0c31690c(param_1,auStack_20);
    if (iVar2 != 0) break;
    iVar3 = *(int *)(iVar3 + -8);
  }
  return iVar3;
}


