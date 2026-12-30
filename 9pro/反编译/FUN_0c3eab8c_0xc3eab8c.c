// FUN_0c3eab8c @ 0xc3eab8c  (thumb)

int FUN_0c3eab8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 in_d16;
  undefined8 in_d27;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    VectorShiftLeftInsert(in_d27,in_d16,0x30);
    puVar1 = (undefined4 *)FUN_0c10551c(0,1,0x2c7594fe);
    uVar2 = *puVar1;
    puVar3 = puVar1;
    FUN_0c06b0e8(6,0x2c759f13,0x2c75a462,0x2c75b4bf,uVar2,puVar1,param_4);
    if (*(char *)(puVar1 + 2) == '\0') {
      FUN_0c06b0e8(4,0x2c759e07,0x2c75a462,0x2c75b4bf,uVar2,puVar3,param_4);
    }
    else {
      FUN_0c3eab20(0);
    }
    param_1 = 0;
  }
  return param_1;
}


