// FUN_0c9336a0 @ 0xc9336a0  (thumb)

int FUN_0c9336a0(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined1 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [4];
  undefined4 uStack_274;
  undefined1 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [4];
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [4];
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [4];
  undefined4 uStack_22c;
  undefined1 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [128];
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [132];
  
  uStack_2d0 = 0x2cce17e0;
  uStack_2e0 = 0x201000;
  uStack_2dc = 0x4204000;
  uStack_2c0 = 0;
  uStack_2bc = 0;
  uStack_2b8 = 0;
  uStack_2b4 = 0;
  uStack_2d4 = 0xc93366d;
  uStack_2c4 = 0;
  uStack_2b0 = 0;
  uStack_2cc = 0xc933679;
  uStack_2c8 = 0x2ccef414;
  uStack_2d8 = in_r3;
  iVar1 = FUN_0c933418(&uStack_2e0,&uStack_2d4,&uStack_2c0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce17f4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce17f4);
    uStack_28c = 0x2cce1814;
    uStack_284 = uStack_2b0;
    uStack_294 = 0x2cce1800;
    uStack_290 = 0xc933691;
    uStack_298 = 0xc93366d;
    uStack_288 = uStack_2b4;
    iVar1 = FUN_0c933524(&uStack_298);
    if (iVar1 == 0) {
      uVar2 = 0x2cce1824;
LAB_0c933872:
      FUN_0ca4ef40(6,0,0x2cc00f28,uVar2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1824);
      uStack_280 = 0x30000;
      uStack_27c = 0x8000000;
      FUN_0c930a6c(9,auStack_220);
      iVar1 = FUN_0c9332f4(auStack_220,auStack_278);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1830);
        uStack_274 = 0x2cce1840;
        puStack_26c = &uStack_268;
        uStack_268 = 0x33000;
        uStack_264 = 0x8003000;
        uStack_270 = 0;
        FUN_0c930a6c(7,auStack_1a0);
        iVar1 = FUN_0c9332f4(auStack_1a0,auStack_260);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1830);
          uStack_258 = 1;
          uStack_25c = 0x2cce184c;
          puStack_254 = &uStack_250;
          uStack_250 = 0x43000;
          uStack_24c = 0x8013000;
          FUN_0c930a6c(8,auStack_120);
          iVar1 = FUN_0c9332f4(auStack_120,auStack_248);
          if (iVar1 != 0) {
            FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1830);
            uStack_244 = 0x2cce1858;
            puStack_23c = &uStack_238;
            uStack_238 = 0x200000;
            uStack_240 = 0;
            uStack_234 = 0x83ff000;
            FUN_0c930a6c(6,auStack_a0);
            iVar1 = FUN_0c9332f4(auStack_a0,auStack_230);
            if (iVar1 != 0) {
              FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1830);
              uStack_2a4 = 0xc933685;
              uStack_2a0 = 0x2ccef414;
              puStack_29c = &uStack_280;
              uStack_2ac = 0xc93366d;
              uStack_2a8 = 0x2cce185c;
              uStack_22c = 0x2cc223e0;
              uStack_228 = 0;
              uStack_224 = 0;
              iVar1 = FUN_0c93354c(&uStack_2ac);
              if (iVar1 == 0) {
                FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1874);
                goto LAB_0c933878;
              }
              FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1874);
              iVar1 = FUN_0c933634(0);
              uVar2 = 0x2cce1884;
              if (iVar1 != 0) {
                FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1884);
                goto LAB_0c93387a;
              }
              goto LAB_0c933872;
            }
          }
        }
      }
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1830);
    }
  }
LAB_0c933878:
  iVar1 = 0;
LAB_0c93387a:
  FUN_0ca4ef40(6,0,0x2cce1684,0x2ce0bd54);
  return iVar1;
}


