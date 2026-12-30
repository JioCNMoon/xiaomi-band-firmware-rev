// FUN_0c257f98 @ 0xc257f98  (thumb)

void FUN_0c257f98(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  
  fVar2 = *param_1 - 8850.0;
  if (fVar2 < 0.0 == NAN(fVar2)) {
    iVar1 = FUN_0c2606ac(0xc);
    if (iVar1 - 0x2c4U < 2) {
      FUN_0c066740(param_2,0x14);
      FUN_0c068350(param_2,0x14,0x2c64bb12,0x2c65575d);
    }
  }
  else {
    FUN_0c256f64(param_1,1,param_2,*param_1,param_4);
  }
  return;
}


