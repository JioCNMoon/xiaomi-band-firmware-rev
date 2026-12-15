// FUN_0c9e0eac @ 0xc9e0eac  (thumb)

void FUN_0c9e0eac(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_c;
  
  uStack_c = 0;
  uVar1 = func_0x0cbbb2f8();
  if (iRam2012972c == 0) {
    iRam2012972c = 1;
    FUN_0ca461b4(0x20129730);
  }
  func_0x0cbbae18(uVar1);
  FUN_0ca46210(0x20129730,&uStack_c);
  iVar2 = FUN_0ca46250(0x20129730);
  if (iVar2 < 0) {
    FUN_0ca4ef40(2,0,0x2ce192e4,iVar2,uStack_c);
  }
  return;
}


