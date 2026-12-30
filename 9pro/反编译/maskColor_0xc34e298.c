// maskColor @ 0xc34e298  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void maskColor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(4,0x2c684359,0x2c7069bb,0x2c70a2ca);
  }
  else {
    piVar1 = (int *)borderLeftColor();
    if (piVar1 == (int *)0x0) {
      FUN_0c06b0e8(4,_minWidth,0x2c7069c9,0x2c65c39f,param_3,param_4);
    }
    else {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_5,param_6,param_7);
    }
  }
  return;
}


