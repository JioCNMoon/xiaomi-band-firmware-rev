// FUN_0cafedc0 @ 0xcafedc0  (thumb)

undefined4 FUN_0cafedc0(float *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == (float *)0x0) {
    uVar1 = 1;
  }
  else {
    if (0xd1 < param_2) {
      param_2 = 0xd2;
    }
    if (param_2 < 0x37) {
      param_2 = 0x37;
    }
    fVar3 = (float)(longlong)(int)(param_2 - 0x37) / (float)(longlong)(0xa5 - param_3);
    if (fVar3 != 0.35 && fVar3 < 0.35 == NAN(fVar3)) {
      fVar2 = (float)FUN_0caa3a48(fVar3 * 3.411);
      *param_1 = *param_1 + (fVar3 * 0.2445 * fVar2) / 60.0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


