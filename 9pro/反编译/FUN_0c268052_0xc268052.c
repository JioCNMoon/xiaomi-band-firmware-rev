// FUN_0c268052 @ 0xc268052  (thumb)

void FUN_0c268052(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar4 = param_4 * param_2;
  do {
    iVar2 = FUN_0c1c073c(param_1,iVar5);
    if (iVar2 != 0) {
      if (uVar4 < 0x3e9) {
        uVar3 = uVar4;
        if (500 < (int)uVar4) {
          uVar3 = 1000 - uVar4;
        }
        uVar1 = FUN_0c1d8286(uVar3,0,500,0x33,0xff);
      }
      else {
        uVar1 = 0x33;
      }
      FUN_0c1c2f4a(iVar2,uVar1,0x2000);
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 - 0xfa;
  } while (iVar5 != 5);
  return;
}


