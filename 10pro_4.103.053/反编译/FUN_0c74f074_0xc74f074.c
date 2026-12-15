// FUN_0c74f074 @ 0xc74f074  (thumb)

void FUN_0c74f074(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  
  if (puRam2010d250 == (undefined4 *)0x0) {
    puRam2010d250 = (undefined4 *)func_0x0c596910(0x44);
    if (puRam2010d250 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda424,0x2cc87ac8,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010d250;
  uVar3 = FUN_0c7379e0(0);
  puVar5 = puRam2010d250;
  puVar1[10] = uVar3;
  iVar4 = puVar5[10];
  if (iVar4 != 0) {
    uVar3 = (**(code **)(iVar4 + 0x34))(iVar4,0,param_2);
    puVar5[0xb] = uVar3;
    iVar4 = puRam2010d250[10];
    puVar5 = puRam2010d250;
  }
  uVar3 = (**(code **)(iVar4 + 0x10))(iVar4,0,param_2);
  puVar1 = puRam2010d250;
  puVar5[0xc] = uVar3;
  iVar4 = puVar1[10];
  uVar3 = (**(code **)(iVar4 + 0x24))(iVar4,0,param_2);
  puVar5 = puRam2010d250;
  puVar1[0xd] = uVar3;
  iVar4 = puVar5[10];
  uVar3 = (**(code **)(iVar4 + 0x28))(iVar4,0,param_2);
  puVar1 = puRam2010d250;
  puVar5[0xe] = uVar3;
  iVar4 = puVar1[10];
  uVar3 = (**(code **)(iVar4 + 0x2c))(iVar4,0,param_2);
  puVar5 = puRam2010d250;
  puVar1[0xf] = uVar3;
  *puVar5 = param_1;
  puVar5[1] = param_2;
  puVar5[6] = 0x2f;
  uVar2 = FUN_0c74f010();
  puVar1 = puRam2010d250;
  *(undefined1 *)((int)puVar5 + 0x41) = uVar2;
  FUN_0c89e70c(puVar1[1],1);
  puVar1 = puRam2010d250;
  uVar3 = FUN_0c889960(puRam2010d250[1]);
  puVar1[2] = uVar3;
  func_0x0c596e18(auStack_48,0,0x28);
  uStack_44 = 0xc74ee71;
  puStack_40 = &UNK_0c74f5cd;
  uStack_34 = 0xc74eeb9;
  uStack_30 = 0xc74eedd;
  puStack_3c = &UNK_0c74fda5;
  puStack_2c = &UNK_0c74f815;
  FUN_0c88997c(puRam2010d250[2],auStack_48);
  FUN_0c88b598(puRam2010d250[2],0);
  FUN_0c889fd8(puRam2010d250[2],2);
  uVar6 = puRam2010d250[2];
  uVar3 = FUN_0ca41974(0x2cc87ad8);
  FUN_0c889fb8(uVar6,uVar3,1,0,0);
  func_0x0c5964b8(puRam2010d250[2],0x1000);
  func_0x0c595d88(puRam2010d250[2],0x20,0);
  func_0x0c596f00(puRam2010d250[2],8,0);
  FUN_0c8899d8(puRam2010d250[2]);
  (**(code **)(puRam2010d250[10] + 0x84))();
  return;
}


