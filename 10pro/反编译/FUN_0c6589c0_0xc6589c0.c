// FUN_0c6589c0 @ 0xc6589c0  (thumb)

undefined4 FUN_0c6589c0(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r8;
  undefined2 *unaff_r9;
  
  do {
    while( true ) {
      while( true ) {
        if (param_1 == unaff_r4) {
          if (unaff_r5 == param_4) {
            uVar1 = 0;
          }
          else {
            *unaff_r8 = 0x1010240;
            *unaff_r9 = 4;
            FUN_0c65ac50(0x2cc178d4);
            uVar1 = 0xff;
          }
          return uVar1;
        }
        param_1 = param_1 + 1;
        uVar2 = *param_1 ^ param_4;
        if (*param_1 != param_4) break;
        param_4 = 0;
      }
      uVar4 = uVar2 >> 1;
      if ((int)(uVar2 << 0x1f) < 0) break;
      if (uVar4 == 0) {
        param_4 = 0;
      }
      else {
        if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c658914;
        param_4 = uVar2 >> 2;
        if (param_4 != 0) {
          if ((int)(param_4 << 0x1f) < 0) goto LAB_0c65894e;
          param_4 = uVar2 >> 3;
          if (param_4 != 0) {
            if ((int)(param_4 << 0x1f) < 0) goto LAB_0c65897a;
            param_4 = uVar2 >> 4;
            if (param_4 != 0) {
              if ((int)(param_4 << 0x1f) < 0) goto LAB_0c65899e;
              param_4 = uVar2 >> 5;
              if (param_4 != 0) {
                uVar3 = param_4;
                if ((int)(param_4 << 0x1f) < 0) goto LAB_0c6588f2;
                param_4 = uVar2 >> 6;
                if (param_4 != 0) {
                  uVar2 = param_4;
                  if ((int)(param_4 << 0x1f) < 0) goto LAB_0c658944;
                  uVar3 = 1;
                  goto LAB_0c658904;
                }
              }
            }
          }
        }
      }
    }
    uVar4 = uVar4 ^ 0xa1;
    if ((int)(uVar4 << 0x1f) < 0) {
LAB_0c658914:
      uVar5 = uVar4 >> 1 ^ 0xa1;
      param_4 = uVar5;
      if (-1 < (int)((uVar4 >> 1) << 0x1f)) goto LAB_0c65894e;
      param_4 = (uVar5 << 0x17) >> 0x18;
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c65897a;
      param_4 = (uVar5 << 0x16) >> 0x18;
      if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c65899e;
      uVar3 = (uVar5 << 0x15) >> 0x18;
      if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c6588f2;
      uVar2 = (uVar5 << 0x14) >> 0x18;
      if ((int)(uVar5 << 0x1b) < 0) goto LAB_0c658944;
      uVar3 = (uVar5 << 0x13) >> 0x18;
    }
    else {
      param_4 = (uVar4 << 0x17) >> 0x18;
      if ((int)(uVar4 << 0x1e) < 0) {
LAB_0c65894e:
        uVar2 = (param_4 << 0x17) >> 0x18;
        uVar4 = uVar2 ^ 0xa1;
        param_4 = uVar4;
        if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c65897a;
        param_4 = uVar4 >> 1;
        if ((int)(uVar4 << 0x1e) < 0) goto LAB_0c65899e;
        uVar3 = (uVar4 << 0x16) >> 0x18;
        if ((int)(uVar4 << 0x1d) < 0) goto LAB_0c6588f2;
        uVar2 = (uVar4 << 0x15) >> 0x18;
        uVar3 = (uVar4 << 0x14) >> 0x18;
        if ((int)(uVar4 << 0x1c) < 0) goto LAB_0c658944;
      }
      else {
        param_4 = uVar4 >> 2;
        if ((int)(uVar4 << 0x1d) < 0) {
LAB_0c65897a:
          uVar2 = (param_4 << 0x17) >> 0x18;
          param_4 = uVar2 ^ 0xa1;
          if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c65899e;
          uVar3 = param_4 >> 1;
          if ((int)(param_4 << 0x1e) < 0) goto LAB_0c6588f2;
          uVar2 = (param_4 << 0x16) >> 0x18;
          if ((int)(param_4 << 0x1d) < 0) goto LAB_0c658944;
          uVar3 = (param_4 << 0x15) >> 0x18;
        }
        else {
          param_4 = uVar4 >> 3;
          if ((int)(uVar4 << 0x1c) < 0) {
LAB_0c65899e:
            uVar2 = (param_4 << 0x17) >> 0x18;
            uVar3 = uVar2 ^ 0xa1;
            if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c6588f2;
            uVar2 = uVar3 >> 1;
            if ((uVar3 & 2) != 0) goto LAB_0c658944;
            uVar3 = (uVar3 << 0x16) >> 0x18;
          }
          else {
            uVar3 = uVar4 >> 4;
            if ((int)(uVar4 << 0x1b) < 0) {
LAB_0c6588f2:
              uVar4 = (uVar3 << 0x17) >> 0x18;
              uVar2 = uVar4 ^ 0xa1;
              if ((uVar4 & 1) != 0) {
                uVar3 = uVar2 >> 1;
                goto LAB_0c658904;
              }
            }
            else {
              uVar2 = uVar4 >> 5;
              uVar3 = uVar4 >> 6;
              if (-1 < (int)(uVar4 << 0x1a)) goto LAB_0c658904;
            }
LAB_0c658944:
            uVar3 = (uVar2 << 0x17) >> 0x18 ^ 0xa1;
          }
        }
      }
    }
LAB_0c658904:
    param_4 = ((int)(uVar3 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar3 >> 1) & 0xff;
  } while( true );
}


