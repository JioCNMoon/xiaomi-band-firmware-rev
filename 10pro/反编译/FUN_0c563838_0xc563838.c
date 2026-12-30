// FUN_0c563838 @ 0xc563838  (thumb)

void FUN_0c563838(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  undefined2 *puVar4;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 *puVar5;
  
  uStack_1c = in_r3;
  puVar5 = &uStack_1c;
  do {
    puVar4 = (undefined2 *)((int)puVar5 + 1);
    uVar1 = *(undefined1 *)puVar5;
    iVar2 = FUN_0c9e5158(2,uVar1,&UNK_0c623769,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbd844c,0x2cd37344,uVar1);
    }
    puVar5 = puVar4;
  } while (puVar4 != &uStack_1a);
  uVar3 = FUN_0c3fe560();
  FUN_0c130d20(6,0x2cbd84c8,0x2cbd844c,0x2cd37344,uVar3);
  iVar2 = FUN_0c3fe560();
  if (iVar2 == 2) {
    FUN_0c453b2c(0x3d);
  }
  FUN_0c9e5048(0x2cdc3088,&UNK_0c6237f5,0);
  return;
}


