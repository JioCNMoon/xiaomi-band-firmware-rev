// FUN_0c658890 @ 0xc658890  (thumb)

undefined4 FUN_0c658890(byte *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *unaff_r4;
  uint unaff_r5;
  uint uVar4;
  undefined4 *unaff_r8;
  undefined2 *unaff_r9;
  uint uVar5;
  uint uVar6;
  
  do {
    if (param_3 == 0) {
      uVar2 = 0;
    }
    else {
      if ((int)(param_3 << 0x1f) < 0) goto LAB_0c658914;
      uVar2 = param_2 >> 2;
      if (uVar2 != 0) {
        uVar3 = uVar2;
        if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c65894e;
        uVar2 = param_2 >> 3;
        if (uVar2 != 0) {
          if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c65897a;
          uVar2 = param_2 >> 4;
          if (uVar2 != 0) {
            if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c65899e;
            uVar2 = param_2 >> 5;
            if (uVar2 != 0) {
              uVar5 = uVar2;
              if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c6588f2;
              uVar2 = param_2 >> 6;
              if (uVar2 != 0) {
                uVar6 = uVar2;
                if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c658944;
                uVar2 = 1;
                goto LAB_0c658904;
              }
            }
          }
        }
      }
    }
    while( true ) {
      while( true ) {
        if (param_1 == unaff_r4) {
          if (unaff_r5 == uVar2) {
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
        param_2 = *param_1 ^ uVar2;
        if (*param_1 != uVar2) break;
        uVar2 = 0;
      }
      param_3 = param_2 >> 1;
      if (-1 < (int)(param_2 << 0x1f)) break;
      param_3 = param_3 ^ 0xa1;
      if ((int)(param_3 << 0x1f) < 0) {
LAB_0c658914:
        uVar3 = param_3 >> 1 ^ 0xa1;
        if (-1 < (int)((param_3 >> 1) << 0x1f)) goto LAB_0c65894e;
        uVar2 = (uVar3 << 0x17) >> 0x18;
        if ((int)(uVar3 << 0x1e) < 0) goto LAB_0c65897a;
        uVar2 = (uVar3 << 0x16) >> 0x18;
        if ((int)(uVar3 << 0x1d) < 0) goto LAB_0c65899e;
        uVar5 = (uVar3 << 0x15) >> 0x18;
        if ((int)(uVar3 << 0x1c) < 0) goto LAB_0c6588f2;
        uVar6 = (uVar3 << 0x14) >> 0x18;
        if ((int)(uVar3 << 0x1b) < 0) goto LAB_0c658944;
        uVar2 = (uVar3 << 0x13) >> 0x18;
      }
      else {
        uVar3 = (param_3 << 0x17) >> 0x18;
        if ((int)(param_3 << 0x1e) < 0) {
LAB_0c65894e:
          uVar3 = (uVar3 << 0x17) >> 0x18;
          uVar4 = uVar3 ^ 0xa1;
          uVar2 = uVar4;
          if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c65897a;
          uVar2 = uVar4 >> 1;
          if ((int)(uVar4 << 0x1e) < 0) goto LAB_0c65899e;
          uVar5 = (uVar4 << 0x16) >> 0x18;
          if ((int)(uVar4 << 0x1d) < 0) goto LAB_0c6588f2;
          uVar6 = (uVar4 << 0x15) >> 0x18;
          uVar2 = (uVar4 << 0x14) >> 0x18;
          if ((int)(uVar4 << 0x1c) < 0) goto LAB_0c658944;
        }
        else {
          uVar2 = param_3 >> 2;
          if ((int)(param_3 << 0x1d) < 0) {
LAB_0c65897a:
            uVar3 = (uVar2 << 0x17) >> 0x18;
            uVar2 = uVar3 ^ 0xa1;
            if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c65899e;
            uVar5 = uVar2 >> 1;
            if ((int)(uVar2 << 0x1e) < 0) goto LAB_0c6588f2;
            uVar6 = (uVar2 << 0x16) >> 0x18;
            if ((int)(uVar2 << 0x1d) < 0) goto LAB_0c658944;
            uVar2 = (uVar2 << 0x15) >> 0x18;
          }
          else {
            uVar2 = param_3 >> 3;
            if ((int)(param_3 << 0x1c) < 0) {
LAB_0c65899e:
              uVar2 = (uVar2 << 0x17) >> 0x18;
              uVar5 = uVar2 ^ 0xa1;
              if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c6588f2;
              uVar6 = uVar5 >> 1;
              if ((uVar5 & 2) != 0) goto LAB_0c658944;
              uVar2 = (uVar5 << 0x16) >> 0x18;
            }
            else {
              uVar5 = param_3 >> 4;
              if ((int)(param_3 << 0x1b) < 0) {
LAB_0c6588f2:
                uVar2 = (uVar5 << 0x17) >> 0x18;
                uVar6 = uVar2 ^ 0xa1;
                if ((uVar2 & 1) != 0) {
                  uVar2 = uVar6 >> 1;
                  goto LAB_0c658904;
                }
              }
              else {
                uVar6 = param_3 >> 5;
                uVar2 = param_3 >> 6;
                if (-1 < (int)(param_3 << 0x1a)) goto LAB_0c658904;
              }
LAB_0c658944:
              uVar2 = (uVar6 << 0x17) >> 0x18 ^ 0xa1;
            }
          }
        }
      }
LAB_0c658904:
      uVar2 = ((int)(uVar2 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar2 >> 1) & 0xff;
    }
  } while( true );
}


