// FUN_0c529fe0 @ 0xc529fe0  (thumb)

void FUN_0c529fe0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 1:
    uRam2011942f = true;
    if (param_2 == 0) {
      iVar2 = 0xb;
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a118;
    }
    if (9 < param_2 - 0xf0U) {
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a102;
    }
    switch(param_2) {
    case 0xf1:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0da;
    case 0xf2:
      uVar3 = 0x2cba1788;
      break;
    case 0xf3:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0f2;
    case 0xf4:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0ec;
    case 0xf5:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0e6;
    case 0xf6:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0d4;
    case 0xf7:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0ce;
    case 0xf8:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0aa;
    case 0xf9:
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0e0;
    default:
      iVar2 = 1;
      uVar3 = 0x2cba1788;
      goto code_r0x0c52a0ac;
    }
    goto code_r0x0c52a0f8;
  case 2:
    iVar2 = 3;
    uVar3 = 0x2cb9e150;
    break;
  case 3:
    iVar2 = 0xc;
    uVar3 = 0x2cba4350;
    break;
  case 4:
    iVar2 = 3;
    uVar3 = 0x2cb9e100;
    break;
  case 5:
    iVar2 = 0xd;
    uVar3 = 0x2cb8df30;
    break;
  default:
    FUN_0c130d20(3,0x2cbc939c,0x2cb891ac,0x2cd2e704);
    return;
  case 7:
    iVar2 = 0xe;
    uVar3 = 0x2cb8e504;
    break;
  case 8:
    uRam2011942f = true;
    if (param_2 == 0) {
      iVar2 = 3;
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a118;
    }
    if (9 < param_2 - 0xf0U) {
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a102;
    }
    switch(param_2) {
    case 0xf1:
      uVar3 = 0x2cb9e184;
      break;
    case 0xf2:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0f8;
    case 0xf3:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0f2;
    case 0xf4:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0ec;
    case 0xf5:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0e6;
    case 0xf6:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0d4;
    case 0xf7:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0ce;
    case 0xf8:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0aa;
    case 0xf9:
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0e0;
    default:
      iVar2 = 1;
      uVar3 = 0x2cb9e184;
      goto code_r0x0c52a0ac;
    }
    goto code_r0x0c52a0da;
  }
  uRam2011942f = true;
  if (param_2 == 0) {
code_r0x0c52a118:
    uRam2011942f = false;
  }
  else if (param_2 - 0xf0U < 10) {
    switch(param_2) {
    case 0xf1:
code_r0x0c52a0da:
      uRam2011942f = true;
      iVar2 = 2;
      break;
    case 0xf2:
code_r0x0c52a0f8:
      iVar2 = 0xc;
      uRam2011942f = false;
      break;
    case 0xf3:
code_r0x0c52a0f2:
      uRam2011942f = true;
      iVar2 = 6;
      break;
    case 0xf4:
code_r0x0c52a0ec:
      uRam2011942f = true;
      iVar2 = 5;
      break;
    case 0xf5:
code_r0x0c52a0e6:
      uRam2011942f = true;
      iVar2 = 4;
      break;
    case 0xf6:
code_r0x0c52a0d4:
      uRam2011942f = true;
      iVar2 = 7;
      break;
    case 0xf7:
code_r0x0c52a0ce:
      uRam2011942f = true;
      iVar2 = 8;
      break;
    case 0xf8:
code_r0x0c52a0aa:
      uRam2011942f = true;
      iVar2 = 9;
      break;
    case 0xf9:
code_r0x0c52a0e0:
      uRam2011942f = true;
      iVar2 = 10;
      break;
    default:
      iVar2 = 1;
    }
  }
  else {
code_r0x0c52a102:
    bVar1 = 0x31 < param_2 - 1U;
    if (bVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + 100;
    }
    uRam2011942f = !bVar1;
  }
code_r0x0c52a0ac:
  FUN_0c130d20(6,0x2cbc93c4,0x2cb891ac,0x2cd2e6ec,uVar3,param_1,param_2);
  FUN_0c31af80(uVar3,iVar2);
  return;
}


