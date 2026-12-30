// create_messura @ 0xc3eb2ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_messura(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c3ea088(0x2c75a0f3);
  FUN_0c3ea088(0x2c5e956c);
  FUN_0c3ea088(0x2c5e47ea);
  FUN_0c3ea088(0x2c75a0fc);
  FUN_0c3ea088(0x2c6954c1);
  iVar1 = FUN_0c06e7a6(0x2c63af8d,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06e7a6(0x2c75a145,0);
    if ((iVar1 == 0) || (iVar1 = FUN_0c2fe248(0x2c75a145,0x1ff), iVar1 == 0)) {
      FUN_0c06b0e8(6,0x2c75a16e,0x2c6ea0ec,_FUN_0c3eb398);
      FUN_0c084dac(0x2c6398a6);
      FUN_0c06e82c(600000);
      FUN_0c06b0e8(6,0x2c75a18b,0x2c6ea0ec,_FUN_0c3eb398);
      FUN_0c084dac(0x2c75a1a6);
      return;
    }
    uVar2 = 0x2c75a14f;
    uVar3 = 0x2c75a145;
  }
  else {
    uVar2 = 0x2c75a12b;
    uVar3 = 0x2c63af8d;
  }
  FUN_0c06b0e8(3,uVar2,0x2c6ea0ec,_FUN_0c3eb398,uVar3);
  return;
}


