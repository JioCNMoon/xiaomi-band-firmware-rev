// FUN_0c6a6bc0 @ 0xc6a6bc0  (thumb)

undefined4 FUN_0c6a6bc0(float param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fStack_30;
  float afStack_2c [8];
  
  if (param_2 == (byte *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar2 = (uint)*param_2;
    if (uVar2 - 1 < 6) {
      afStack_2c[0] = 1.0;
      switch(uVar2) {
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
      uVar3 = 0;
      fVar5 = 1.0;
      pfVar4 = afStack_2c;
      do {
        uVar3 = uVar3 + 1 & 0xff;
        *pfVar4 = *pfVar4 * fVar5;
        pfVar4 = pfVar4 + 1;
        fVar5 = fVar5 * param_1;
      } while (uVar3 <= uVar2);
      fStack_30 = afStack_2c[uVar2];
      uVar1 = FUN_0c6a6ac2(param_2,&fStack_30,afStack_2c);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


