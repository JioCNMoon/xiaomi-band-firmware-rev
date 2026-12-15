// FUN_0cb4915c @ 0xcb4915c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb4915c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bStack_2d;
  
  uVar1 = 0;
  uVar4 = 0xb2dac081;
LAB_0cb49184:
  while (uVar3 = uVar4, uVar3 == 0x6cda4482) {
    uVar1 = 0xc46535ff;
    uVar4 = 0x5f22443a;
  }
  uVar4 = uVar3;
  if (uVar3 < 0x6cda4483) {
    uVar4 = 0x6cda4482;
    if (uVar3 == 0x4a1eed29) goto LAB_0cb49184;
    if (uVar3 < 0x4a1eed2a) {
      if (uVar3 == 0x21f545d8) {
LAB_0cb4921a:
        uVar4 = 0x58f1cd98;
        goto LAB_0cb49184;
      }
      if (0x21f545d8 < uVar3) {
        if (uVar3 == 0x2812d22a) {
          uVar4 = 0x13702a9e;
LAB_0cb491cc:
          uVar1 = 0xc46535fb;
        }
        else {
          uVar4 = uVar3;
          if (uVar3 == 0x32f4fcb0) {
            uVar4 = 0x2812d22a;
          }
        }
        goto LAB_0cb49184;
      }
      if (uVar3 != 0x13702a9e) {
        if (uVar3 == 0x1b5105b3) {
          uVar1 = 0xc46535fe;
          uVar4 = 0x5c0d6928;
        }
        else {
          uVar4 = uVar3;
          if ((uVar3 == 0x10376b76) && (uVar4 = 0x32f4fcb0, param_5 == 0)) {
            uVar4 = 0x7dc516be;
          }
        }
        goto LAB_0cb49184;
      }
    }
    else {
      if (uVar3 == 0x58f1cd98) {
        uVar1 = FUN_0cb47b54(param_1,param_2,param_4 + 3,param_4[2],*param_4,param_3,param_4[1]);
        uVar4 = 0xecb74422;
        goto LAB_0cb49184;
      }
      if (uVar3 < 0x58f1cd99) {
        if (uVar3 == 0x50964cad) {
          uVar4 = 0x2812d22a;
          goto LAB_0cb491cc;
        }
        uVar4 = uVar3;
        if (uVar3 == 0x531ccb3e) {
          uVar1 = FUN_0cb47b54(param_1,param_2,param_4 + 3,param_4[2],*param_4,param_3,param_4[1]);
          goto LAB_0cb4921a;
        }
        goto LAB_0cb49184;
      }
      if (uVar3 == 0x5c0d6928) {
        return uVar1;
      }
      uVar4 = uVar3;
      if (uVar3 != 0x5f22443a) goto LAB_0cb49184;
    }
  }
  else {
    if (uVar3 == 0xa27354f7) {
      uVar4 = 0x21f545d8;
      if ((bStack_2d & 1) == 0) {
        uVar4 = 0xcef06b22;
      }
      goto LAB_0cb49184;
    }
    if (uVar3 < 0xa27354f8) {
      if (uVar3 == _FUN_0cb49328) {
        uVar1 = 0xc46535fd;
        uVar4 = 0x5c0d6928;
      }
      else if (uVar3 < _FUN_0cb49328 || uVar3 == _FUN_0cb49328) {
        if (uVar3 == 0x7dc516be) {
          uVar4 = 0xb543a7cc;
        }
        else if ((uVar3 == 0x80a20acb) && (uVar4 = 0x1b5105b3, param_4 != (undefined4 *)0x0)) {
          uVar4 = 0xf1c4c122;
        }
      }
      else if (uVar3 == 0x9927c528) {
        uVar4 = 0x1b5105b3;
        if (param_1 != 0) {
          uVar4 = 0x80a20acb;
        }
      }
      else if ((uVar3 == 0x9d776564) && (uVar4 = 0x10376b76, param_5 == 1)) {
        uVar4 = 0x7dc516be;
      }
      goto LAB_0cb49184;
    }
    if (uVar3 == 0xcef06b22) {
      uVar1 = FUN_0cb484a8(param_1,param_2,param_4 + 3,param_4[2],*param_4,param_3,param_4[1]);
      goto LAB_0cb4922c;
    }
    if (uVar3 < 0xcef06b23) {
      if (uVar3 == 0xb2dac081) {
        uVar4 = 0x4a1eed29;
        if (param_3 != 0) {
          uVar4 = 0x9927c528;
        }
      }
      else if (uVar3 == 0xb543a7cc) {
        iVar2 = param_5;
        if (param_5 != 0) {
          iVar2 = 1;
        }
        bStack_2d = (byte)iVar2;
        uVar4 = 0xa27354f7;
      }
      goto LAB_0cb49184;
    }
    if (uVar3 != 0xecb74422) {
      if (uVar3 == 0xf1c4c122) {
        uVar4 = 0x9d776564;
      }
      goto LAB_0cb49184;
    }
  }
LAB_0cb4922c:
  uVar4 = 0x5c0d6928;
  goto LAB_0cb49184;
}


