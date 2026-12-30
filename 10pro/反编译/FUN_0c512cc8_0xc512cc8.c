// FUN_0c512cc8 @ 0xc512cc8  (thumb)

void FUN_0c512cc8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar4 = param_2 * 0x7d;
  do {
    iVar2 = func_0x0c4c86e0(param_1,iVar5);
    if (iVar2 != 0) {
      if (uVar4 < 0x3e9) {
        uVar3 = uVar4;
        if (500 < (int)uVar4) {
          uVar3 = 1000 - uVar4;
        }
        uVar1 = func_0x0c4c9300(uVar3,0,500,0x33,0xff);
      }
      else {
        uVar1 = 0x33;
      }
      func_0x0c4c83f8(iVar2,uVar1,0x2000);
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 - 0xfa;
  } while (iVar5 != 4);
  return;
}


