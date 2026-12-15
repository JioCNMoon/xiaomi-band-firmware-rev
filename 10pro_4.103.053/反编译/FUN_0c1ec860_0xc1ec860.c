// FUN_0c1ec860 @ 0xc1ec860  (thumb)

void FUN_0c1ec860(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c347c5c(0x200fe560);
  FUN_0ca4ef40(6,0,0x2cbd16b4,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae30,uVar1);
  FUN_0c1e8b78();
  iVar2 = FUN_0c1dd2d4(0x200fe560,0,2);
  if (iVar2 != 0xffff) {
    FUN_0cab4460(iVar2,0x2cc4ce94,1,&UNK_0c1ee66d);
    FUN_0c280bc0(uRam200fe550,&UNK_0c1ec8fd,10000,0,0,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbd16e4,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae30,uVar1);
  return;
}


