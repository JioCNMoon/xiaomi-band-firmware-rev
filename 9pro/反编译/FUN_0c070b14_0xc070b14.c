// FUN_0c070b14 @ 0xc070b14  (thumb)

void FUN_0c070b14(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*param_2 + 3 < 0 == SCARRY4(*param_2,3)) {
    uVar2 = 0x2c5e5c07;
  }
  else {
    uVar2 = 0x2c5e5c31;
  }
  FUN_0c06b0e8(6,uVar2);
  FUN_0c06b0e8(6,0x2c5e5c28,0x2c5e5c58,0xb,0x2c5ea6be);
  FUN_0c070898(param_1,&UNK_0c0f0a89,param_2);
  uStack_20 = 0;
  uStack_1c = 0;
  puStack_24 = &uStack_20;
  piStack_28 = param_2;
  FUN_0c070898(param_1,&UNK_0c0ef6c1,&piStack_28);
  uVar1 = uStack_1c;
  uVar2 = uStack_20;
  FUN_0c06b0e8(6,0x2c5e5c68,0x2c5e5c5d,0x2c5e5c52);
  FUN_0c06b0e8(6,0x2c5e5c72,uVar2,uVar1);
  return;
}


