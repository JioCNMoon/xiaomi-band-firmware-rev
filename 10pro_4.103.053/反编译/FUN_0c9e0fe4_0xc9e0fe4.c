// FUN_0c9e0fe4 @ 0xc9e0fe4  (thumb)

void FUN_0c9e0fe4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_c;
  
  uStack_c = 0;
  uVar1 = func_0x0cbbb2f8();
  if (iRam20129704 == 0) {
    iRam20129704 = 1;
    FUN_0ca461b4(0x20129708);
  }
  func_0x0cbbae18(uVar1);
  FUN_0ca46210(0x20129708,&uStack_c);
  iVar2 = FUN_0ca46250(0x20129708);
  if (iVar2 < 0) {
    FUN_0ca4ef40(2,0,0x2ce1938e,iVar2,uStack_c);
  }
  return;
}


