// FUN_0c6491b8 @ 0xc6491b8  (thumb)

void FUN_0c6491b8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puVar4;
  
  FUN_0c2809d0(param_1,0x20106a28);
  FUN_0c2809d0(param_1,0x201069c8);
  FUN_0c2809d0(param_1,0x20106968);
  uStack_20 = 0x2ce0a810;
  uStack_1c = 0x2cd80ea8;
  puVar4 = &uStack_20;
  do {
    puVar3 = puVar4 + 1;
    uVar5 = *puVar4;
    iVar2 = FUN_0c8ee498(uVar5,0xc6481f9,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc53114,0x2cdc9cf8,uVar5);
    }
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)&stack0xffffffe8);
  uStack_20 = 0x1a191817;
  puVar4 = &uStack_20;
  do {
    puVar3 = (undefined4 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c8ee5dc(0x17,uVar1,0xc6487e1,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc44384,0x2cc53114,0x2cdc9c94,uVar1);
    }
    puVar4 = puVar3;
  } while (&uStack_1c != puVar3);
  FUN_0c8ee5dc(2,3,0xc647e59,0);
  FUN_0c8f7330(0x320001,0xc648185,0);
  FUN_0c54c618(0x2cc538a4,1);
  FUN_0c280bc0(0x201069c8,0xc648445,1000,0,1000,0);
  return;
}


