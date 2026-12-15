// FUN_0c5fca40 @ 0xc5fca40  (thumb)

void FUN_0c5fca40(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uStack_330;
  int iStack_328;
  int iStack_324;
  uint uStack_31c;
  uint uStack_318;
  uint uStack_314;
  uint uStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [24];
  int iStack_2f0;
  undefined1 auStack_2dc [12];
  int iStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2b0 [64];
  int iStack_270;
  int iStack_26c;
  int iStack_230;
  int iStack_22c;
  int iStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  
  uStack_330 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_330,auStack_308);
  iVar9 = (iStack_2f0 + 6) % 7;
  uVar2 = FUN_0c5f484c();
  uVar3 = FUN_0c5f48a0();
  uVar4 = FUN_0c5f4934();
  uVar5 = FUN_0c5f4984();
  if (0 < iVar9) {
    uVar8 = 0x15180;
    uVar1 = uStack_330;
    do {
      uStack_330._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
      uStack_330._0_4_ = (uint)uVar1;
      iStack_328 = (uint)uStack_330 - uVar8;
      iStack_324 = uStack_330._4_4_ - (uint)((uint)uStack_330 < uVar8);
      iStack_270 = iStack_328;
      iStack_26c = iStack_324;
      uStack_330 = uVar1;
      FUN_0ca52f8c(&iStack_270,&iStack_230);
      iVar7 = (iStack_21c + 0x76c) * 10000 + uStack_220 * 100 + 100 + iStack_224;
      FUN_0ca46938(auStack_2b0,0x40,0x2cc45be4,iVar7);
      iVar6 = FUN_0ca53f70(auStack_2b0,0);
      uVar1 = uStack_330;
      if (iVar6 != 0) {
        FUN_0ca52f8c(&iStack_328,auStack_2dc);
        FUN_0ca46938(&iStack_270,0x40,0x2cc45c5c,
                     iStack_2d0 + (iStack_2c8 + 0x76c) * 10000 + iStack_2cc * 100 + 100);
        func_0x0c596e18(&iStack_230,0,0x208);
        iVar6 = FUN_0c917430(&iStack_270,&iStack_230,0);
        uVar1 = uStack_330;
        if (iVar6 == 0) {
          if (((iStack_230 != 0 || iStack_22c != 0) || ((short)uStack_220 != 0)) ||
             (uStack_220._2_1_ != 0)) {
            uStack_31c = 0;
            uStack_318 = 0;
            uStack_314 = 0;
            uStack_310 = 0;
            uStack_30c = 0;
            if (uVar2 != 0) {
              uStack_318 = (uint)(iStack_22c * 100) / uVar2;
            }
            if (uVar3 != 0) {
              uStack_31c = (uint)(iStack_230 * 100) / uVar3;
            }
            if (uVar4 != 0) {
              uStack_314 = ((uStack_220 & 0xffff) * 100) / uVar4;
            }
            if (uVar5 != 0) {
              uStack_310 = ((uint)uStack_220._2_1_ * 100) / uVar5;
            }
            FUN_0c5fc97c(iVar7,&uStack_31c);
            uVar1 = uStack_330;
          }
        }
      }
    } while ((uVar8 != 0x2a300) && (uVar8 = 0x2a300, iVar9 != 1));
  }
  return;
}


