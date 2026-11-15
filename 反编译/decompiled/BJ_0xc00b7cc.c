/* BJ @ 0xc00b7cc */

void BJ(float param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int in_fpscr;
  float in_s14;
  float in_s15;
  float fVar3;
  
  iVar2 = unaff_r4 + param_3;
  if (in_fpscr < 0) {
    if (*(char *)(iVar2 + 0xb34) < '\0') {
      func_0x0c00b754(param_2,0);
    }
    uVar1 = 1;
  }
  else {
    fVar3 = (param_1 - in_s15) + fRam0c00b81c;
    if (fVar3 == in_s14 || fVar3 < in_s14 != (NAN(fVar3) || NAN(in_s14))) {
      uVar1 = 0;
    }
    else {
      if ('\0' < *(char *)(iVar2 + 0xb34)) {
        func_0x0c0066ec(param_2,param_3,param_3);
      }
      uVar1 = 0xff;
    }
  }
  *(undefined1 *)(iVar2 + 0xb34) = uVar1;
  return;
}

