// FUN_0c755008 @ 0xc755008  (thumb)

void FUN_0c755008(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (puRam2010d494 == (undefined4 *)0x0) {
    puRam2010d494 = (undefined4 *)func_0x0c596910(0x1c);
    if (puRam2010d494 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddab54,0x2cc89004,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010d494;
  uVar3 = FUN_0c738830(&UNK_0c75554d,puRam2010d494);
  puVar2 = puRam2010d494;
  puVar1[2] = uVar3;
  iVar4 = puVar2[2];
  uVar3 = (**(code **)(iVar4 + 0x24))(iVar4,0,param_2);
  puVar1 = puRam2010d494;
  puVar2[3] = uVar3;
  iVar4 = puVar1[2];
  uVar3 = (**(code **)(iVar4 + 0x28))(iVar4,0xc755269,param_2,0);
  puVar2 = puRam2010d494;
  puVar1[4] = uVar3;
  iVar4 = puVar2[2];
  uVar3 = (**(code **)(iVar4 + 0x2c))(iVar4,&UNK_0c755235,param_2,0);
  uRam2010d490 = 0x2cc88fb4;
  uRam2010d48c = 0x2cc89010;
  puVar2[5] = uVar3;
  uRam2010d488 = 0x2cc89028;
  uRam2010d484 = 0x2cc89040;
  uRam2010d480 = 0x2cc8905c;
  uRam2010d47c = 0x2cc89080;
  FUN_0c754e88();
  puVar1 = puRam2010d494;
  puRam2010d494[1] = param_2;
  uVar3 = FUN_0c889960(param_2);
  puVar2 = puRam2010d494;
  *puVar1 = uVar3;
  uVar5 = *puVar2;
  uVar3 = FUN_0ca41974(uRam2010d490);
  FUN_0c889fb8(uVar5,uVar3,1,0,0);
  FUN_0c88997c(*puRam2010d494,0x200e1db8);
  FUN_0c88b598(*puRam2010d494,0);
  func_0x0c5964b8(*puRam2010d494,0x1000);
  func_0x0c596f00(*puRam2010d494,8,0);
  func_0x0c595d88(*puRam2010d494,0x20,0);
  FUN_0c8899d8(*puRam2010d494);
  *(undefined1 *)(puRam2010d494 + 6) = 1;
  return;
}


