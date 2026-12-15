// FUN_0c68fb1a @ 0xc68fb1a  (thumb)

void FUN_0c68fb1a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  FUN_0c8f7330(0x130002,0xc68fb5d,in_r3);
  FUN_0c8f7330(0x4c,0xc68f699,0);
  FUN_0c8ee498(0x2ce0a7e0,0xc68f9f5,0);
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = FUN_0c65f300(0x2cc62478,0xc68f685,&uStack_1c,5);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4eea8(0x2cc6249c,&uStack_1c,5);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc624a4,0x2cc61a9c,0x2cdce5c4);
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc62488,0x2cc61a9c,0x2cdce5c4);
  }
  uVar2 = FUN_0c20010c();
  FUN_0c1ffaf8(0,uVar2,0x2cd15bb4);
  iVar1 = FUN_0c901054();
  if (((*(char *)(iVar1 + 0x120) == '\0') && (iVar1 = FUN_0c5f47cc(), iVar1 == 0)) &&
     (iVar1 = FUN_0c68f09c(), iVar1 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c1ffa50(uVar2,0x2cbf9550,uVar3);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc624c4,uVar2);
  FUN_0c1feff0(uVar2);
  return;
}


