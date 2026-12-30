// FUN_0c0876ca @ 0xc0876ca  (thumb)

undefined4 FUN_0c0876ca(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iStack_38;
  undefined4 auStack_34 [3];
  undefined8 uStack_28;
  uint uStack_20;
  
  func_0x0c4349c0((int)auStack_34 + param_3 + -4,0);
  iVar2 = 0;
  while (iStack_38 = iVar2, iVar2 < 3) {
    uVar1 = screen_status(0x2c5eba84,&uStack_28,&iStack_38,1);
    auStack_34[iVar2] = uVar1;
    iVar2 = iStack_38 + 1;
  }
  FUN_0c06e82c(100000);
  iVar2 = 0x97;
  uVar3 = 0;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
    FUN_0c06e82c(2);
    uVar4 = algo_manager();
    uStack_28 = uVar4;
    uStack_20 = uVar3;
    app_data_update(0x2c5eba84,auStack_34[uVar3],&uStack_28);
    uVar3 = (uVar3 + 1) % 3;
    if (uVar3 == 0) {
      FUN_0c06e82c(50000);
    }
  }
  FUN_0c06e82c(100000);
  uRam200b8b29 = 1;
  for (iStack_38 = 0; iStack_38 < 3; iStack_38 = iStack_38 + 1) {
    FUN_0c083436(auStack_34[iStack_38]);
  }
  return 0;
}


