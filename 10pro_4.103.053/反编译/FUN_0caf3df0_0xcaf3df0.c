// FUN_0caf3df0 @ 0xcaf3df0  (thumb)

void FUN_0caf3df0(float param_1,undefined4 param_2,uint param_3,float param_4)

{
  float *pfVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  float fVar3;
  float fStack_30;
  float afStack_2c [8];
  
  afStack_2c[0] = param_4;
  if (!in_CY || in_ZR) {
    switch(param_3) {
    case 2:
      goto FUN_0caf3dfa;
    case 3:
      afStack_2c[3] = param_4;
      afStack_2c[1] = 2.0;
      afStack_2c[2] = 2.0;
      break;
    case 4:
      afStack_2c[1] = 2.6132;
      afStack_2c[2] = 3.4143;
      afStack_2c[3] = 2.6132;
      afStack_2c[4] = param_4;
      break;
    case 5:
      afStack_2c[1] = 3.236;
      afStack_2c[2] = 5.2359;
      afStack_2c[3] = 5.2359;
      afStack_2c[4] = 3.236;
      afStack_2c[5] = param_4;
      break;
    case 6:
      afStack_2c[1] = 3.8637;
      afStack_2c[2] = 7.464;
      afStack_2c[3] = 9.1415;
      afStack_2c[4] = 7.464;
      afStack_2c[5] = 3.8637;
      afStack_2c[6] = param_4;
      break;
    default:
      param_3 = 1;
      afStack_2c[1] = param_4;
    }
  }
  else {
FUN_0caf3dfa:
    afStack_2c[2] = param_4;
    afStack_2c[1] = 1.4142;
    param_3 = 2;
  }
  uVar2 = 0;
  fVar3 = 1.0;
  pfVar1 = afStack_2c;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar1 = *pfVar1 * fVar3;
    pfVar1 = pfVar1 + 1;
    fVar3 = fVar3 * param_1;
  } while (uVar2 <= param_3);
  fStack_30 = afStack_2c[param_3];
  FUN_0caf3ae2(param_2,0,&fStack_30,param_3,afStack_2c);
  return;
}


