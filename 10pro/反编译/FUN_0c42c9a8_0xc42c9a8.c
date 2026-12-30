// FUN_0c42c9a8 @ 0xc42c9a8  (thumb)

uint FUN_0c42c9a8(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_4 != 1) {
    return 0;
  }
  iVar4 = param_1 % 100;
  switch(param_2) {
  case 1:
    if (param_3 - 5U < 3) {
      iVar3 = iVar4 + -1;
      if (iVar3 < 0) {
        iVar3 = iVar4 + 2;
      }
      iVar4 = (int)(((float)(longlong)iVar4 * 0.2422 + 5.4055) - (float)(longlong)(iVar3 >> 2));
      if (param_1 == 0x7e3) {
        iVar4 = iVar4 + -1;
      }
      else if (param_1 == 2000) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 == param_3) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x14U < 2) {
      iVar3 = iVar4 + -1;
      if (iVar3 < 0) {
        iVar3 = iVar4 + 2;
      }
      iVar4 = (int)(((float)(longlong)iVar4 * 0.2422 + 20.11) - (float)(longlong)(iVar3 >> 2));
      if (param_1 == 2000) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 == param_3) {
        uVar2 = 0x18;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 2:
    if (param_3 - 3U < 3) {
      iVar3 = iVar4 + -1;
      if (iVar3 < 0) {
        iVar3 = iVar4 + 2;
      }
      iVar4 = (int)(((float)(longlong)iVar4 * 0.2422 + 3.87) - (float)(longlong)(iVar3 >> 2));
      if (param_1 == 2000) {
        iVar4 = iVar4 + 1;
      }
      return (uint)(iVar4 == param_3);
    }
    if (param_3 - 0x12U < 3) {
      iVar3 = iVar4 + -1;
      if (iVar3 < 0) {
        iVar3 = iVar4 + 2;
      }
      iVar4 = (int)(((float)(longlong)iVar4 * 0.2422 + 18.73) - (float)(longlong)(iVar3 >> 2));
      if (param_1 == 0x7ea) {
        iVar4 = iVar4 + -1;
      }
      else if (param_1 == 2000) {
        iVar4 = iVar4 + 1;
      }
      return (uint)(iVar4 == param_3) << 1;
    }
    break;
  case 3:
    if (param_3 - 5U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 != (int)(((float)lVar1 * 0.2422 + 5.63) - (float)(longlong)(iVar4 >> 2))) {
        param_2 = 0;
      }
      return param_2;
    }
    if (param_3 - 0x14U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      return (uint)((int)(((float)lVar1 * 0.2422 + 20.646) - (float)(longlong)(iVar4 >> 2)) ==
                   param_3) << 2;
    }
    break;
  case 4:
    if (param_3 - 4U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 4.81) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 5;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x13U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 20.1) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 6;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 5:
    if (param_3 - 5U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 5.52) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 7;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x14U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      iVar4 = (int)(((float)lVar1 * 0.2422 + 21.04) - (float)(longlong)(iVar4 >> 2));
      if (param_1 == 0x7d8) {
        iVar4 = iVar4 + 1;
      }
      return (uint)(iVar4 == param_3) << 3;
    }
    break;
  case 6:
    if (param_3 - 5U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 5.678) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x15U < 2) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 21.37) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 10;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 7:
    if (param_3 - 6U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      iVar4 = (int)(((float)lVar1 * 0.2422 + 7.108) - (float)(longlong)(iVar4 >> 2));
      if (param_1 == 0x7e0) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 == param_3) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x16U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 22.83) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0xc;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 8:
    if (param_3 - 7U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      iVar4 = (int)(((float)lVar1 * 0.2422 + 7.5) - (float)(longlong)(iVar4 >> 2));
      if (param_1 == 0x7d2) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 == param_3) {
        uVar2 = 0xd;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x16U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 23.13) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 9:
    if (param_3 - 7U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.646) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x16U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      return (uint)((int)(((float)lVar1 * 0.2422 + 23.042) - (float)(longlong)(iVar4 >> 2)) ==
                   param_3) << 4;
    }
    break;
  case 10:
    if (param_3 - 8U < 2) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 8.318) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0x11;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x17U < 2) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 23.438) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0x12;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 0xb:
    if (param_3 - 7U < 2) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.438) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0x13;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x16U < 2) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 22.36) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0x14;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 0xc:
    if (param_3 - 6U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.18) - (float)(longlong)(iVar4 >> 2))) {
        uVar2 = 0x15;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_3 - 0x15U < 3) {
      lVar1 = (longlong)iVar4;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 3;
      }
      iVar4 = (int)(((float)lVar1 * 0.2422 + 21.94) - (float)(longlong)(iVar4 >> 2));
      if (param_1 == 0x7e5) {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 == param_3) {
        uVar2 = 0x16;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return 0;
}


