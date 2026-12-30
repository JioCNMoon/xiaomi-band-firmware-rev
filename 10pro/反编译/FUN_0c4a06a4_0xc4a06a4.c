// FUN_0c4a06a4 @ 0xc4a06a4  (thumb)

void FUN_0c4a06a4(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c4c8310();
  cVar1 = cRam20112afc;
  func_0x0c4c8a30();
  if (cVar1 == '\x02') {
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    uRam20112c00 = FUN_0c9a7260(uVar2,uVar3,1,0,0);
    LAYOUT_GRID(0x2cb87324,0x20112b00);
  }
  else if (cVar1 == '\x03') {
    uVar3 = FUN_0c125c38(0x2cbabe34);
    uRam20112c00 = FUN_0c9a7260(uVar2,uVar3,1,0,0);
    LAYOUT_GRID(0x2cb8733c,0x20112b00);
  }
  FUN_0c49fd9c(uVar2,cVar1);
  FUN_0c49fe78(uVar2,1,cVar1);
  FUN_0c31af80(0x2cb874cc,1);
  uRam20112c88 = FUN_0c981450(0x2206,&UNK_0c5604ed,0);
  uRam20112c84 = FUN_0c981450(0x2209,&UNK_0c560405,0);
  FUN_0c981584(0x2201,2,1);
  uRam20112c78 = func_0x0c4c7ed0(&UNK_0c55fd65,1000,uRam20112c8c);
  return;
}


