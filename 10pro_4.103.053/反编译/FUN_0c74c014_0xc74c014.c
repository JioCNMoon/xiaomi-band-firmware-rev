// FUN_0c74c014 @ 0xc74c014  (thumb)

void FUN_0c74c014(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (puRam2010d240 == (undefined4 *)0x0) {
    puRam2010d240 = (undefined4 *)func_0x0c596910(0xa0);
  }
  puVar1 = puRam2010d240;
  uVar3 = FUN_0c736724(puRam2010d240,0);
  puVar2 = puRam2010d240;
  puVar1[0x25] = uVar3;
  iVar4 = puVar2[0x25];
  uVar3 = (**(code **)(iVar4 + 0x74))(iVar4,0,param_2);
  puVar2[0x26] = uVar3;
  FUN_0c74be84();
  puVar1 = puRam2010d240;
  puRam200e1150 = puRam2010d240;
  uVar3 = FUN_0c889960(param_2);
  *puVar1 = uVar3;
  uVar5 = *puRam2010d240;
  uVar3 = FUN_0ca41974(uRam2cdc3e20);
  FUN_0c889fb8(uVar5,uVar3,1,0,0);
  uVar3 = FUN_0c889fc8(*puRam2010d240);
  FUN_0c5f9860(uVar3,0xffffff);
  FUN_0c88997c(*puRam2010d240,0x200e1150);
  FUN_0c88b598(*puRam2010d240,0);
  func_0x0c5964b8(*puRam2010d240,0x1000);
  func_0x0c596568(*puRam2010d240,0x38,0);
  func_0x0c595d88(*puRam2010d240,0x68,0);
  func_0x0c596f00(*puRam2010d240,8,0);
  FUN_0c8899d8(*puRam2010d240);
  uVar3 = FUN_0c8753e0(param_2);
  FUN_0c875458(uVar3,0x2cc46ffc);
  func_0x0c596248(uVar3,0xa0,0x58);
  func_0x0c597290(uVar3,5,0,0xfffffffc);
  func_0x0c595e50(uVar3,0xc74bc31,7,puRam2010d240);
  puRam2010d240[1] = uVar3;
  FUN_0c74bf78();
  *(undefined1 *)(puRam2010d240 + 0x27) = 1;
  return;
}


