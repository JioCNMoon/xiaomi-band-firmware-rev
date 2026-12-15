// FUN_0c679be4 @ 0xc679be4  (thumb)

void FUN_0c679be4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc5e728,0x2cc5eb3c,0x2cdcd228);
  if ((puRam20107c1c == (undefined4 *)0x0) &&
     (puRam20107c1c = (undefined4 *)func_0x0c596910(0x14), puRam20107c1c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdcd228);
    return;
  }
  puVar5 = puRam20107c1c;
  piVar1 = puRam20107c1c + 3;
  *(undefined1 *)(puRam20107c1c + 2) = 0;
  if (*piVar1 != 0) {
    FUN_0c6735c4();
    puVar5 = puRam20107c1c;
    puRam20107c1c[3] = 0;
  }
  uVar3 = FUN_0c67350c();
  puVar2 = puRam20107c1c;
  puVar5[3] = uVar3;
  iVar4 = puVar2[3];
  if (iVar4 != 0) {
    *puVar2 = param_2;
    (**(code **)(iVar4 + 0x34))(iVar4,&UNK_0c679f8d,param_2,0);
    (**(code **)(puRam20107c1c[3] + 0x38))(puRam20107c1c[3],&UNK_0c679f71,param_2,0);
    puVar5 = puRam20107c1c;
    if ((puRam20107c1c != (undefined4 *)0x0) && (puRam20107c1c[3] != 0)) {
      func_0x0c596e18(auStack_40,0,0x28);
      uStack_3c = 0xc679b2d;
      uStack_38 = 0xc679d61;
      uStack_2c = 0xc679b3d;
      puStack_28 = &UNK_0c67a009;
      puStack_34 = &UNK_0c679fa9;
      puStack_24 = &UNK_0c67a04d;
      uVar3 = FUN_0c889960(param_2);
      puVar2 = puRam20107c1c;
      puVar5[1] = uVar3;
      if (puVar2[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cc5e02c,0x2cc5eb3c,0x2cdcd214);
      }
      else {
        FUN_0c88997c(puVar2[1],auStack_40);
        FUN_0c88b598(puRam20107c1c[1],0);
        uVar6 = puRam20107c1c[1];
        uVar3 = FUN_0ca41974(0x2cc5e0e4);
        FUN_0c889fb8(uVar6,uVar3,1,0,0);
        func_0x0c5964b8(puRam20107c1c[1],0x1000);
        func_0x0c596f00(puRam20107c1c[1],0xc,0);
        func_0x0c595d88(puRam20107c1c[1],0x14,0);
        FUN_0c8899d8(puRam20107c1c[1]);
      }
    }
    *(undefined1 *)(puRam20107c1c + 2) = 1;
  }
  return;
}


