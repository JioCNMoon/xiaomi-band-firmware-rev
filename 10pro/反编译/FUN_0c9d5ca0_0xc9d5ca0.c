// FUN_0c9d5ca0 @ 0xc9d5ca0  (thumb)

undefined4 FUN_0c9d5ca0(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbf1f8);
  }
  else {
    iVar1 = FUN_0c9b8990();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb4968,0x2cb8991c,0x2cdbf1f8);
    }
    else {
      puVar2 = (uint *)FUN_0c9b8a34(param_1);
      if (puVar2 == (uint *)0x0) {
        FUN_0c130d20(3,0x2ccb4980,0x2cb8991c,0x2cdbf1f8);
      }
      else {
        if (param_2 < *(uint *)(iVar1 + 0x9c)) {
          *puVar2 = param_2;
          FUN_0c9b9200(param_1,puVar2);
          FUN_0c9b91f0(puVar2);
          return 0;
        }
        FUN_0c9b91f0();
        FUN_0c130d20(3,0x2ccb4998,0x2cb8991c,0x2cdbf1f8);
      }
    }
  }
  return 0xffffffff;
}


