// FUN_0c7420f8 @ 0xc7420f8  (thumb)

void FUN_0c7420f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (puRam2010ccd0 == (undefined4 *)0x0) {
    puRam2010ccd0 = (undefined4 *)func_0x0c596910(0x18);
    if (puRam2010ccd0 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd95a4,0x2cc86b80,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010ccd0;
  uVar3 = FUN_0c735098(&UNK_0c7424b1,puRam2010ccd0);
  puVar2 = puRam2010ccd0;
  puVar1[3] = uVar3;
  iVar4 = puVar2[3];
  uVar3 = (**(code **)(iVar4 + 0x4c))(iVar4,0,param_2);
  puVar2[4] = uVar3;
  puVar1 = puRam2010ccd0;
  uVar3 = func_0x0c596910(0x58);
  puVar1[2] = uVar3;
  puVar1 = puRam2010ccd0;
  uVar3 = FUN_0c88e4f4();
  puVar1[1] = uVar3;
  puVar1 = puRam2010ccd0;
  uVar3 = FUN_0c889960(param_2);
  puVar2 = puRam2010ccd0;
  *puVar1 = uVar3;
  uVar5 = *puVar2;
  uVar3 = FUN_0ca41974(0x2cc6d868);
  FUN_0c889fb8(uVar5,uVar3,1,0,0);
  FUN_0c88997c(*puRam2010ccd0,0x200e0448);
  FUN_0c88b598(*puRam2010ccd0,0);
  func_0x0c596f00(*puRam2010ccd0,8,0);
  func_0x0c595d88(*puRam2010ccd0,0x20,0);
  func_0x0c5964b8(*puRam2010ccd0,0x1000);
  func_0x0c595d88(*puRam2010ccd0,0x20,0);
  func_0x0c5961c0(*puRam2010ccd0,0xc);
  FUN_0c8899d8(*puRam2010ccd0);
  *(undefined1 *)(puRam2010ccd0 + 5) = 1;
  return;
}


