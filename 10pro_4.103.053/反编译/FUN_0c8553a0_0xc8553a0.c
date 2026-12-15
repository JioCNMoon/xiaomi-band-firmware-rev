// FUN_0c8553a0 @ 0xc8553a0  (thumb)

void FUN_0c8553a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  puVar1 = puRam20116600;
  if (puRam20116600 != (undefined4 *)0x0) {
    uVar4 = func_0x0c595db0(param_2);
    puVar2 = puRam20116600;
    puVar1[3] = uVar4;
    if (*(char *)(puVar2 + 2) != '\0') {
      func_0x0c5972e8(*puVar2);
      uVar4 = FUN_0c889960(*puRam20116600);
      uVar3 = FUN_0ca41974(0x2ccbd428);
      uVar3 = FUN_0c889fb8(uVar4,uVar3,1,0,0);
      FUN_0c5f9860(uVar3,0xffffff);
      func_0x0c596f00(uVar4,8,0);
      func_0x0c596e18(auStack_38,0,0x28);
      uStack_34 = 0xc8552b1;
      puStack_30 = &UNK_0c855659;
      uStack_24 = 0xc855285;
      puStack_2c = &UNK_0c85588d;
      FUN_0c88997c(uVar4,auStack_38);
      func_0x0c596078(uVar4,0xc);
      func_0x0c5964b8(uVar4,0x1000);
      FUN_0c88b598(uVar4,0);
      func_0x0c596568(uVar4,0x44,0);
      func_0x0c595d88(uVar4,0x38,0);
      FUN_0c8899d8(uVar4);
      return;
    }
  }
  return;
}


