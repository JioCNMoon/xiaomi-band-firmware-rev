// FUN_0c6e0254 @ 0xc6e0254  (thumb)

int FUN_0c6e0254(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return 0x54;
  }
  switch(param_2) {
  case 1:
    iVar2 = 0;
    do {
      iVar3 = func_0x0c597140(param_1,*(undefined4 *)(iVar2 * 8 + 0x2cdd3840));
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      if (iVar3 == 0) {
        iVar2 = *(int *)(iVar1 + 0x2cdd3844);
        if (-1 < iVar2) {
          return iVar2;
        }
        break;
      }
    } while (iVar2 != 0x41);
    if (cRam2010960c == '\0') {
      cRam2010960c = '\x01';
      FUN_0c9ef2d8(3,0,0x39393991,0x2cdd34b8,param_1);
    }
    goto LAB_0c6e039a;
  default:
    if (param_3 != 0) {
      iVar2 = func_0x0c597140(param_3,0x2cc71a08);
      if (iVar2 == 0) {
        return 0x51;
      }
      iVar2 = func_0x0c597140(param_3,0x2cc71a14);
      if (iVar2 == 0) {
        return 0x52;
      }
      iVar2 = func_0x0c597140(param_3,0x2cc71a20);
      if (iVar2 == 0) {
        return 0x53;
      }
      iVar2 = func_0x0c597140(param_3,0x2cc71a2c);
      if (iVar2 == 0) goto LAB_0c6e039a;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc7076c);
    if (iVar2 == 0) {
      return 0x56;
    }
    iVar2 = FUN_0ca4eea8(param_1,0x2cc70818,0x1e);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_1,0x2cc70858,0x1e), iVar2 == 0)) {
      return 0x55;
    }
LAB_0c6e039a:
    iVar2 = 0x54;
    break;
  case 4:
    iVar2 = FUN_0ca4eea8(param_1,0x2cc719d4,0xe);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_1,0x2cc719e8,10), iVar2 != 0)) {
      iVar2 = 2;
    }
    else {
      iVar2 = 3;
    }
    break;
  case 5:
    if (param_3 != 0) {
      iVar2 = 0;
      do {
        iVar3 = func_0x0c597140(*(undefined4 *)(iVar2 * 8 + 0x2cdd34c0),param_3);
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        if (iVar3 == 0) {
          uVar4 = *(undefined4 *)(iVar1 + 0x2cdd34c4);
          goto code_r0x0c6e031e;
        }
      } while (iVar2 != 0x70);
    }
    uVar4 = 0x2cc719bc;
code_r0x0c6e031e:
    iVar2 = FUN_0ca4e820(uVar4,0x2cc719c4);
    if (iVar2 == 0) {
      iVar2 = 0x5b;
    }
    else {
      iVar2 = FUN_0ca4e820(uVar4,0x2cc719cc);
      if (iVar2 == 0) {
        iVar2 = 0x5c;
      }
      else {
        iVar2 = 0x5d;
      }
    }
    break;
  case 6:
    if ((param_3 == 0) || (iVar2 = func_0x0c597140(param_3,0x2cc719f4), iVar2 != 0)) {
      iVar2 = 0x79;
    }
    else {
      iVar2 = 0x7a;
    }
    break;
  case 7:
    return 0x62;
  case 8:
    if ((param_3 == 0) && (iVar2 = func_0x0c597140(param_1,0x2cc6fa74), iVar2 != 0)) {
      iVar2 = func_0x0c597140(param_1,0x2cc6fabc);
      if (iVar2 == 0) {
        return 0x60;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc6fa98);
      if (iVar2 == 0) {
        return 0x61;
      }
      iVar2 = func_0x0c597140(param_1,0x2cc6fae0);
      if (iVar2 == 0) {
        return 0x5f;
      }
    }
    iVar2 = 0x5e;
  }
  return iVar2;
}


