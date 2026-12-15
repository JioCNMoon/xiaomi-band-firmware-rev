// FUN_0c390dec @ 0xc390dec  (thumb)

void FUN_0c390dec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c597820();
  if (iRam20101308 == 0) {
    iVar1 = func_0x0c596660(0x24);
    if (iVar1 != 0) {
      func_0x0c595e00(iVar1,0,0x24);
      iRam20101308 = iVar1;
      if (*(int *)(iVar1 + 0x1c) != 0) {
        return;
      }
      uVar2 = FUN_0c38fbd0();
      iVar4 = iRam20101308;
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      iVar1 = *(int *)(iVar4 + 0x1c);
      iVar4 = iVar1 + 0x24;
      FUN_0ca4ee20(iVar4,0x2cc09d3c,0x100);
      *(undefined1 *)(iVar1 + 0x123) = 0;
      func_0x0c596c78(4,0x2cc096ec,0xa5,0x2cda41ec,0x2cbe8de4,iVar4);
      return;
    }
    uVar2 = 0x33;
    uVar3 = 0x2cc09e48;
  }
  else {
    uVar2 = 0x2d;
    uVar3 = 0x2cc09e2c;
  }
  func_0x0c596c78(2,0x2cc09e00,uVar2,0x2cda42cc,uVar3);
  return;
}


