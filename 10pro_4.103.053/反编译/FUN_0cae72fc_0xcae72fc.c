// FUN_0cae72fc @ 0xcae72fc  (thumb)

uint FUN_0cae72fc(float param_1,float param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  
  if (iRam2013f1e4 == 0) {
    FUN_0caed17c(1,0xffffffff,0x319,0,param_6);
    uVar3 = 0xffffffff;
  }
  else if (param_3 < *(byte *)(iRam2013f1e4 + 0x5f5)) {
    if (((int)((uint)(param_1 < 150.0) << 0x1f) < 0) || ((int)((uint)(param_2 < 150.0) << 0x1f) < 0)
       ) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float)*(byte *)(iRam2013f1e4 + 0x5f7) * 0.01;
      if (NAN(param_1) || NAN(param_2)) {
        param_2 = param_2 * fVar4;
        bVar1 = param_2 == param_1;
        bVar2 = param_1 <= param_2;
      }
      else {
        param_1 = param_1 * fVar4;
        bVar1 = param_1 == param_2;
        bVar2 = param_2 <= param_1;
      }
      uVar3 = (uint)(!bVar2 || bVar1);
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


