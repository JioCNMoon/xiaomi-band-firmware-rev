// FUN_0c853454 @ 0xc853454  (thumb)

void FUN_0c853454(int param_1,undefined4 param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_78 [36];
  float fStack_54;
  uint uStack_50;
  int iStack_4c;
  float fStack_48;
  int iStack_44;
  byte bStack_3d;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (param_4 != '\0') {
    fRam200ea760 = 1e+30;
  }
  iStack_20 = *(int *)(param_1 + 0x84);
  iStack_24 = FUN_0c85388c(param_1,param_2);
  uStack_14 = 0;
  uStack_18 = 0;
  do {
    if (*(uint *)(param_1 + 0x88) <= uStack_18) {
LAB_0c8534b2:
      iStack_24 = FUN_0c853ddc(param_1,param_2);
      if ((int)uStack_14 < 1) {
        if (iStack_24 != 0) {
          *(uint *)(iStack_24 + 0x2c) = *(uint *)(iStack_24 + 0x2c) | 1;
        }
      }
      else {
        if (*(char *)(iStack_24 + 0x45) != '\0') {
          FUN_0c853820(param_1,iStack_24,param_2);
          *(undefined1 *)(iStack_24 + 0x45) = 0;
        }
        uStack_28 = func_0x0c597210(iStack_24,1);
        iStack_2c = uStack_14 - 1;
        uVar2 = FUN_0ca9d338(param_3 - *(int *)(iStack_2c * 0x10 + iStack_20));
        uVar3 = FUN_0ca9d338(*(int *)(uStack_14 * 0x10 + iStack_20) -
                             *(int *)(iStack_2c * 0x10 + iStack_20));
        uVar2 = norflash_calib_magic_word_valid_4
                          ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                           (int)((ulonglong)uVar3 >> 0x20));
        fStack_30 = (float)FUN_0ca9d9fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
        fStack_34 = *(float *)(iStack_2c * 0x10 + iStack_20 + 4) +
                    (*(float *)(uStack_14 * 0x10 + iStack_20 + 4) -
                    *(float *)(iStack_2c * 0x10 + iStack_20 + 4)) * fStack_30;
        fStack_38 = (float)(longlong)*(int *)(iStack_2c * 0x10 + iStack_20 + 8) +
                    (float)(longlong)
                           (*(int *)(uStack_14 * 0x10 + iStack_20 + 8) -
                           *(int *)(iStack_2c * 0x10 + iStack_20 + 8)) * fStack_30;
        fStack_3c = *(float *)(iStack_2c * 0x10 + iStack_20 + 0xc) +
                    (*(float *)(uStack_14 * 0x10 + iStack_20 + 0xc) -
                    *(float *)(iStack_2c * 0x10 + iStack_20 + 0xc)) * fStack_30;
        uVar1 = FUN_0c8539a8(param_1,iStack_24);
        bStack_3d = FUN_0c853834(param_1,uVar1);
        func_0x0c597338(0);
        func_0x0c596708(uStack_28,(uint)(0.0 < fStack_3c * 255.0) * (int)(fStack_3c * 255.0) & 0xff,
                        0);
        *(uint *)(iStack_24 + 0x2c) = *(uint *)(iStack_24 + 0x2c) & 0xfffffffe;
        func_0x0c597338(1);
        *(float *)(iStack_24 + 0x3c) = fStack_34;
        *(float *)(iStack_24 + 0x40) = fStack_38;
        if (bStack_3d == 4) {
          fStack_48 = (336.0 - (float)(longlong)*(int *)(param_1 + 0x5c) * fStack_34) / 2.0;
          if (fStack_34 == 1.0) {
            func_0x0c595ee8(iStack_24);
            FUN_0c8538ac(iStack_24,(int)(fStack_48 + 0.5),(int)(fStack_38 + 0.5));
          }
          else {
            FUN_0c8538ac(iStack_24,0,0);
            func_0x0c597200(auStack_78);
            func_0x0c5969b0(fStack_48,fStack_38,auStack_78);
            func_0x0c596b30(fStack_34,fStack_34,auStack_78);
            func_0x0c5963b8(iStack_24,auStack_78);
          }
        }
        else {
          iStack_44 = 0x150 - *(int *)(param_1 + 0x5c) >> 1;
          FUN_0c8538ac(iStack_24,iStack_44,(int)(fStack_38 + 0.5));
        }
        if (2 < bStack_3d) {
          iStack_4c = *(int *)(param_1 + 0x60);
          uStack_50 = *(int *)(param_1 + 0x88) - 2;
          iStack_1c = iStack_4c;
          if (fRam200ea760 != 1e+30) {
            fStack_54 = ((float)(longlong)iStack_4c -
                        (((float)(longlong)iStack_4c * fStack_34 + fStack_38) - fRam200ea760)) + 2.0
            ;
            iStack_1c = (int)(fStack_54 + 0.5);
            if ((uStack_14 == uStack_50) && (iStack_4c + -0x31 <= iStack_1c)) {
              iStack_1c = iStack_1c + 0xf;
            }
          }
          FUN_0c853850(iStack_24,iStack_1c);
          fRam200ea760 = fStack_38;
        }
      }
      return;
    }
    if (*(int *)(uStack_18 * 0x10 + iStack_20) < param_3) {
      uStack_14 = uStack_18;
      goto LAB_0c8534b2;
    }
    uStack_18 = uStack_18 + 1;
  } while( true );
}


