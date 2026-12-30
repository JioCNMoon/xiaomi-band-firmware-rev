// FUN_0c49ab38 @ 0xc49ab38  (thumb)

void FUN_0c49ab38(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c130d20(6,0x2cbab388,0x2cbab378,0x2cd24bfc);
  if (iRam201126cc != 0) {
    iVar1 = FUN_0c31ae94(0x2cb87d88,0);
    iVar2 = FUN_0c31ae94(0x2cb72514,0);
    iVar4 = iVar1;
    if (iVar1 != 0) {
      iVar4 = 1;
    }
    iVar5 = iVar2;
    if (iVar2 != 0) {
      iVar5 = 1;
    }
    FUN_0c130d20(6,0x2cbab39c,0x2cbab378,0x2cd24bfc,iVar4,iVar5);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      func_0x0c4c83f8(iRam201126cc,0xff,0);
      uVar3 = FUN_0c408ae0(iRam201126cc);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      return;
    }
    func_0x0c4c83f8(iRam201126cc,0x99,0);
    uVar3 = FUN_0c408ae0(iRam201126cc);
    func_0x0c4c8a70(uVar3,0x666666,0);
  }
  return;
}


