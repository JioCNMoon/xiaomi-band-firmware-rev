// FUN_0c646680 @ 0xc646680  (thumb)

void FUN_0c646680(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  FUN_0c130d20(6,0x2cbac5a8,0x2cb9da58,0x2cd4a098);
  uStack_18 = uRam2cd4a20c;
  uStack_14 = (undefined2)uRam2cd4a210;
  iVar1 = FUN_0c64a390(uRam201264c8,&uStack_18);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2e8f98(&uStack_18);
    FUN_0c130d20(6,0x2cc12c94,0x2cb9da58,0x2cd4a098,uVar2);
    iVar1 = FUN_0c64ab20(&uStack_18);
    if (iVar1 == 0) {
      uVar2 = FUN_0c64b180();
      FUN_0c2efe64(uVar2,&uStack_18);
    }
    else {
      uVar2 = FUN_0c64b180();
      FUN_0c2efef0(uVar2,&uStack_18);
    }
  }
  iVar1 = FUN_0c2ea0f0(0x20126494);
  if (iVar1 == 0) {
    uVar2 = 0x2cb31d9c;
  }
  else {
    uVar2 = FUN_0c2ea110(0x20126494);
  }
  FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar2,uRam200df30c);
  FUN_0c2ea0d0(0x20126494,0x200df30c);
  return;
}


