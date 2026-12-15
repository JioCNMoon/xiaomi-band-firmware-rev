// FUN_0cae1350 @ 0xcae1350  (thumb)

int FUN_0cae1350(float param_1,uint *param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fStack_30;
  float afStack_2c [8];
  
  if (param_2 == (uint *)0x0) {
    FUN_0caed17c(1,0xffffffff,0x99);
    iVar3 = -1;
  }
  else {
    uVar1 = *param_2;
    if (uVar1 - 1 < 6) {
      afStack_2c[0] = 1.0;
      switch(uVar1) {
      case 2:
        afStack_2c[2] = 1.0;
        afStack_2c[1] = 1.4142;
        break;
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
        afStack_2c[1] = 1.0;
      }
      uVar4 = 0;
      fVar5 = 1.0;
      pfVar2 = afStack_2c;
      do {
        uVar4 = uVar4 + 1;
        *pfVar2 = *pfVar2 * fVar5;
        pfVar2 = pfVar2 + 1;
        fVar5 = fVar5 * param_1;
      } while (uVar4 <= uVar1);
      fStack_30 = afStack_2c[uVar1];
      iVar3 = FUN_0cae125e(param_2,&fStack_30,afStack_2c);
      if (iVar3 != 0) {
        FUN_0caed17c(1,iVar3,0xd5);
      }
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}


