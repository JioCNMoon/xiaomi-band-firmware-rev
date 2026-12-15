// FUN_0c74c578 @ 0xc74c578  (thumb)

void FUN_0c74c578(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (puRam2010d244 == (undefined4 *)0x0) {
    puRam2010d244 = (undefined4 *)func_0x0c596910(0x7c);
  }
  puVar1 = puRam2010d244;
  uVar3 = FUN_0c736724(puRam2010d244,0);
  puVar2 = puRam2010d244;
  puVar1[0x1c] = uVar3;
  iVar4 = puVar2[0x1c];
  uVar3 = (**(code **)(iVar4 + 0x70))(iVar4,0,param_2);
  puVar2[0x1d] = uVar3;
  FUN_0c74c3ac();
  puVar1 = puRam2010d244;
  uVar3 = FUN_0c88e4f4();
  puVar2 = puRam2010d244;
  puVar1[1] = uVar3;
  puRam200e1220 = puVar2;
  uVar3 = FUN_0c889960(param_2);
  *puVar2 = uVar3;
  uVar5 = *puRam2010d244;
  uVar3 = FUN_0ca41974(0x2cc878d8);
  FUN_0c889fb8(uVar5,uVar3,1,0,0);
  uVar3 = FUN_0c889fc8(*puRam2010d244);
  FUN_0c5f9860(uVar3,0xffffff);
  FUN_0c88997c(*puRam2010d244,0x200e1220);
  FUN_0c88b598(*puRam2010d244,0);
  func_0x0c5964b8(*puRam2010d244,0x1000);
  func_0x0c596f00(*puRam2010d244,8,0);
  func_0x0c596568(*puRam2010d244,0x38,0);
  func_0x0c595d88(*puRam2010d244,0x68,0);
  FUN_0c8899d8(*puRam2010d244);
  uVar3 = FUN_0c8753e0(param_2);
  FUN_0c875458(uVar3,0x2cc46ffc);
  func_0x0c596248(uVar3,0xa0,0x58);
  func_0x0c597290(uVar3,5,0,0xfffffffc);
  func_0x0c595e50(uVar3,0xc74c6b9,7,puRam2010d244);
  puVar1 = puRam2010d244;
  *(undefined4 **)(param_1 + 0x44) = puRam2010d244;
  *(undefined1 *)(puVar1 + 0x1e) = 1;
  return;
}


