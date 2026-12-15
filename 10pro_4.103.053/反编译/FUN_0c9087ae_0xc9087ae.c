// FUN_0c9087ae @ 0xc9087ae  (thumb)

uint FUN_0c9087ae(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  FUN_0c9081b0(&uStack_2c);
  iVar2 = func_0x0c597140(&uStack_2c,0x2cc1869c);
  if (((iVar2 == 0) || (iVar2 = func_0x0c597140(&uStack_2c,0x2cc44124), iVar2 == 0)) ||
     (iVar2 = func_0x0c597140(&uStack_2c,0x2cc4411c), iVar2 == 0)) {
    iVar2 = param_1 % 100;
    switch(param_2) {
    case 1:
      if (param_3 - 5U < 3) {
        iVar3 = iVar2 + -1;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 2;
        }
        iVar2 = (int)(((float)(longlong)iVar2 * 0.2422 + 5.4055) - (float)(longlong)(iVar3 >> 2));
        if (param_1 == 0x7e3) {
          iVar2 = iVar2 + -1;
        }
        else if (param_1 == 2000) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 == param_3) {
          return 0x17;
        }
      }
      else if (param_3 - 0x14U < 2) {
        iVar3 = iVar2 + -1;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 2;
        }
        iVar2 = (int)(((float)(longlong)iVar2 * 0.2422 + 20.11) - (float)(longlong)(iVar3 >> 2));
        if (param_1 == 2000) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 == param_3) {
          return 0x18;
        }
      }
      break;
    case 2:
      if (param_3 - 3U < 3) {
        iVar3 = iVar2 + -1;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 2;
        }
        iVar2 = (int)(((float)(longlong)iVar2 * 0.2422 + 3.87) - (float)(longlong)(iVar3 >> 2));
        if (param_1 == 2000) {
          iVar2 = iVar2 + 1;
        }
        return (uint)(iVar2 == param_3);
      }
      if (param_3 - 0x12U < 3) {
        iVar3 = iVar2 + -1;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 2;
        }
        iVar2 = (int)(((float)(longlong)iVar2 * 0.2422 + 18.73) - (float)(longlong)(iVar3 >> 2));
        if (param_1 == 0x7ea) {
          iVar2 = iVar2 + -1;
        }
        else if (param_1 == 2000) {
          iVar2 = iVar2 + 1;
        }
        return (uint)(iVar2 == param_3) << 1;
      }
      break;
    case 3:
      if (param_3 - 5U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 5.63) - (float)(longlong)(iVar2 >> 2))) {
          return param_2;
        }
      }
      else if (param_3 - 0x14U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        return (uint)((int)(((float)lVar1 * 0.2422 + 20.646) - (float)(longlong)(iVar2 >> 2)) ==
                     param_3) << 2;
      }
      break;
    case 4:
      if (param_3 - 4U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 4.81) - (float)(longlong)(iVar2 >> 2))) {
          return 5;
        }
      }
      else if (param_3 - 0x13U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 20.1) - (float)(longlong)(iVar2 >> 2))) {
          return 6;
        }
      }
      break;
    case 5:
      if (param_3 - 5U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 5.52) - (float)(longlong)(iVar2 >> 2))) {
          return 7;
        }
      }
      else if (param_3 - 0x14U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        iVar2 = (int)(((float)lVar1 * 0.2422 + 21.04) - (float)(longlong)(iVar2 >> 2));
        if (param_1 == 0x7d8) {
          iVar2 = iVar2 + 1;
        }
        return (uint)(iVar2 == param_3) << 3;
      }
      break;
    case 6:
      if (param_3 - 5U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 5.678) - (float)(longlong)(iVar2 >> 2))) {
          return 9;
        }
      }
      else if (param_3 - 0x15U < 2) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 21.37) - (float)(longlong)(iVar2 >> 2))) {
          return 10;
        }
      }
      break;
    case 7:
      if (param_3 - 6U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        iVar2 = (int)(((float)lVar1 * 0.2422 + 7.108) - (float)(longlong)(iVar2 >> 2));
        if (param_1 == 0x7e0) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 == param_3) {
          return 0xb;
        }
      }
      else if (param_3 - 0x16U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 22.83) - (float)(longlong)(iVar2 >> 2))) {
          return 0xc;
        }
      }
      break;
    case 8:
      if (param_3 - 7U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        iVar2 = (int)(((float)lVar1 * 0.2422 + 7.5) - (float)(longlong)(iVar2 >> 2));
        if (param_1 == 0x7d2) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 == param_3) {
          return 0xd;
        }
      }
      else if (param_3 - 0x16U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 23.13) - (float)(longlong)(iVar2 >> 2))) {
          return 0xe;
        }
      }
      break;
    case 9:
      if (param_3 - 7U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.646) - (float)(longlong)(iVar2 >> 2))) {
          return 0xf;
        }
      }
      else if (param_3 - 0x16U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        return (uint)((int)(((float)lVar1 * 0.2422 + 23.042) - (float)(longlong)(iVar2 >> 2)) ==
                     param_3) << 4;
      }
      break;
    case 10:
      if (param_3 - 8U < 2) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 8.318) - (float)(longlong)(iVar2 >> 2))) {
          return 0x11;
        }
      }
      else if (param_3 - 0x17U < 2) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 23.438) - (float)(longlong)(iVar2 >> 2))) {
          return 0x12;
        }
      }
      break;
    case 0xb:
      if (param_3 - 7U < 2) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.438) - (float)(longlong)(iVar2 >> 2))) {
          return 0x13;
        }
      }
      else if (param_3 - 0x16U < 2) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 22.36) - (float)(longlong)(iVar2 >> 2))) {
          return 0x14;
        }
      }
      break;
    case 0xc:
      if (param_3 - 6U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        if (param_3 == (int)(((float)lVar1 * 0.2422 + 7.18) - (float)(longlong)(iVar2 >> 2))) {
          return 0x15;
        }
      }
      else if (param_3 - 0x15U < 3) {
        lVar1 = (longlong)iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        iVar2 = (int)(((float)lVar1 * 0.2422 + 21.94) - (float)(longlong)(iVar2 >> 2));
        if (param_1 == 0x7e5) {
          iVar2 = iVar2 + -1;
        }
        if (iVar2 == param_3) {
          return 0x16;
        }
      }
    }
  }
  return 0;
}


