// FUN_0cae143c @ 0xcae143c  (thumb)

int FUN_0cae143c(float param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fStack_30;
  float afStack_2c [7];
  
  if (param_3 == 0) {
    FUN_0caed17c(1,0xffffffff,0xdc);
    return -1;
  }
  afStack_2c[0] = 1.0;
  if (param_4 - 1 < 6) {
    switch(param_4) {
    case 2:
      goto FUN_0cae1464;
    case 3:
      afStack_2c[3] = 1.0;
      afStack_2c[1] = 2.0;
      afStack_2c[2] = 2.0;
      break;
    case 4:
      afStack_2c[1] = 2.6132;
      afStack_2c[2] = 3.4143;
      afStack_2c[3] = 2.6132;
      afStack_2c[4] = 1.0;
      break;
    case 5:
      afStack_2c[1] = 3.236;
      afStack_2c[2] = 5.2359;
      afStack_2c[3] = 5.2359;
      afStack_2c[4] = 3.236;
      afStack_2c[5] = 1.0;
      break;
    case 6:
      afStack_2c[1] = 3.8637;
      afStack_2c[2] = 7.464;
      afStack_2c[3] = 9.1415;
      afStack_2c[4] = 7.464;
      afStack_2c[5] = 3.8637;
      afStack_2c[6] = 1.0;
      break;
    default:
      param_4 = 1;
      afStack_2c[1] = 1.0;
    }
  }
  else {
FUN_0cae1464:
    afStack_2c[2] = 1.0;
    afStack_2c[1] = 1.4142;
    param_4 = 2;
  }
  uVar3 = 0;
  fVar4 = 1.0;
  pfVar2 = afStack_2c;
  do {
    uVar3 = uVar3 + 1;
    *pfVar2 = *pfVar2 * fVar4;
    pfVar2 = pfVar2 + 1;
    fVar4 = fVar4 * param_1;
  } while (uVar3 <= param_4);
  fStack_30 = afStack_2c[param_4];
  iVar1 = FUN_0cae1114(param_2,param_3,0,&fStack_30,param_4,afStack_2c);
  if (iVar1 != 0) {
    FUN_0caed17c(1,iVar1,0x118);
  }
  return iVar1;
}


