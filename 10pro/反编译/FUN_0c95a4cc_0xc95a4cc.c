// FUN_0c95a4cc @ 0xc95a4cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c95a4cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r5;
  int iVar10;
  int iVar11;
  int *unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  uVar3 = uRam0c95a4d0;
  puVar2 = _FUN_0c95a4cc;
  if (in_CY && !in_ZR) {
    puVar5 = (uint *)0x13;
    iVar10 = param_3;
    if ((unaff_r4 >> 0x11 & 1) != 0 && unaff_r4 >> 0x12 != 0) {
      iVar10 = (int)unaff_r6 << 0xe;
      bVar1 = (unaff_r4 >> 0x11 & 1) != 0;
      puVar5 = (uint *)0x13;
      uVar9 = unaff_r4 >> 0x12;
      if (bVar1 && unaff_r4 >> 0x12 != 0) {
        if (bVar1) {
          *(undefined2 *)(unaff_r6 + 0xd) = 0x13;
          iVar10 = *unaff_r6;
          if (*(int *)(iVar10 + 0x14) == 0) {
            FUN_0c8cb8d4(iVar10,0,0,unaff_r6[2]);
            iVar11 = FUN_0c8c91e4(iVar10);
            if (iVar11 == 0) {
              func_0x0ca00540(*(undefined4 *)(iVar10 + 0x14),0x10);
              auStack_20[0] = 0;
              iVar11 = func_0x0ca01348(*(undefined4 *)(iVar10 + 0x14),auStack_20);
              *(int *)(iVar10 + 0x25c) = iVar11;
              *(int *)(iVar11 + 0x18) = iVar10;
              func_0x0ca000e8(*(undefined4 *)(iVar10 + 0x25c),9,0,0);
              func_0x0ca002d0(*(undefined4 *)(iVar10 + 0x25c),&UNK_0ca130a5,0,iVar10);
              func_0x0ca00250(*(undefined4 *)(iVar10 + 0x25c),0);
              func_0x0ca000c0(*(undefined4 *)(iVar10 + 0x25c),0x4010);
              func_0x0ca00540(*(undefined4 *)(iVar10 + 0x25c),0x40);
              func_0x0ca00540(*(undefined4 *)(iVar10 + 0x25c),0x20);
              auStack_1c[0] = 0;
              uVar6 = func_0x0ca01348(*(undefined4 *)(iVar10 + 0x25c),auStack_1c);
              func_0x0ca00540(uVar6,2);
              func_0x0ca000c0(uVar6,0x6c000);
              func_0x0ca007d8(uVar6,4,2);
              func_0x0ca000f0(iVar10 + 0x2d4);
              func_0x0ca00520(iVar10 + 0x2d4,0x7fff);
              func_0x0ca000f0(iVar10 + 0x2e0);
              *(undefined4 *)(iVar10 + 0x2d0) = uVar6;
              uVar6 = func_0x0ca00608(&UNK_0ca12d1d,3000,iVar10);
              *(undefined4 *)(iVar10 + 0x260) = uVar6;
              uVar6 = func_0x0ca00608(&UNK_0ca12a49,8,iVar10);
              *(undefined4 *)(iVar10 + 0x264) = uVar6;
              func_0x0ca00aa0();
              func_0x0ca00aa0(*(undefined4 *)(iVar10 + 0x260));
              *(undefined4 *)(iVar10 + 0x304) = 0x3f800000;
              *(undefined4 *)(iVar10 + 0x308) = 0x3f800000;
              *(undefined4 *)(iVar10 + 0x31c) = 0;
              *(undefined4 *)(iVar10 + 800) = 0;
              *(undefined4 *)(iVar10 + 0x310) = 0;
              *(undefined4 *)(iVar10 + 0x314) = 0;
              *(undefined4 *)(iVar10 + 0x330) = 0x3f4ccccd;
              *(undefined4 *)(iVar10 + 0x324) = 0x40a00000;
              *(undefined1 *)(iVar10 + 0x30c) = 0;
              *(undefined4 *)(iVar10 + 0x318) = 0;
              iVar7 = FUN_0c96fbec(0x2cb3f80c);
              iVar11 = *(int *)(iVar10 + 0x26c) - *(int *)(iVar10 + 0x268) >> 2;
              if (iVar7 != *(int *)(iVar10 + 0x2c0)) {
                if ((iVar7 < 0) || (iVar11 <= iVar7)) {
                  FUN_0c9089b4(1,0x2cca7a18,0x2cca79f4,iVar7,iVar11);
                }
                *(int *)(iVar10 + 0x2c0) = iVar7;
                *(undefined1 *)(iVar10 + 0x2c4) = 1;
              }
              iVar11 = FUN_0c96fdd0(0x2cb96a90);
              if (iVar11 == 0) {
                func_0x0ca00aa0();
              }
              else {
                func_0x0ca00430(*(undefined4 *)(iVar10 + 0x260));
              }
              *(char *)(iVar10 + 0x2c5) = (char)iVar11;
              iVar11 = FUN_0c96fbec(0x2cca7a98);
              if (-1 < iVar11) {
                func_0x0ca008c8(*(undefined4 *)(iVar10 + 0x260));
              }
              iVar11 = FUN_0c96fdd0(0x2cbab0a0);
              if (iVar11 == 0) {
                func_0x0ca000c0(*(undefined4 *)(iVar10 + 0x2d0),1);
              }
              else {
                func_0x0ca00540();
              }
              *(char *)(iVar10 + 0x2c6) = (char)iVar11;
              uVar4 = FUN_0c96fdd0(0x2cbab0a0);
              *(undefined1 *)(iVar10 + 0x2c7) = uVar4;
              FUN_0c951260(iVar10);
              iVar11 = FUN_0c96fdd0(0x2cb96a90);
              if (iVar11 == 0) {
                uVar6 = 3;
              }
              else {
                uVar6 = 0xc;
              }
              func_0x0ca00ea0(*(undefined4 *)(iVar10 + 0x25c),uVar6);
              *(char *)(iVar10 + 0x2cc) = (char)iVar11;
              iVar11 = FUN_0c965904(0x2cca7ab8);
              if (iVar11 == 0) {
                iVar11 = FUN_0c965938(0x2cca7ab8);
                if (iVar11 == 0) {
                  uVar6 = FUN_0c96fbec(0x2cca7ab8);
                  uVar6 = FUN_0c8d0350(iVar10,uVar6);
                  FUN_0c8cf1ec(iVar10,0xea,uVar6,0);
                }
                else {
                  uVar6 = FUN_0c96fbec(0x2cca7ab8);
                  FUN_0c8cf1ec(iVar10,0xea,uVar6,1);
                }
              }
              iVar11 = FUN_0c965904(0x2cca7ab8);
              if (iVar11 == 0) {
                iVar11 = FUN_0c965938(0x2cca7ab8);
                if (iVar11 == 0) {
                  uVar6 = FUN_0c96fbec(0x2cca7ab8);
                  uVar6 = FUN_0c8d0350(iVar10,uVar6);
                  FUN_0c8cf1ec(iVar10,0xe4,uVar6,0);
                }
                else {
                  uVar6 = FUN_0c96fbec(0x2cca7ab8);
                  FUN_0c8cf1ec(iVar10,0xe4,uVar6,1);
                }
              }
              iVar11 = FUN_0c96fdd0(0x2cbab0a0);
              if (iVar11 == 0) {
                func_0x0ca00540(*(undefined4 *)(iVar10 + 0x25c),0x10);
              }
              else {
                func_0x0ca000c0();
              }
              *(char *)(iVar10 + 0x2cd) = (char)iVar11;
              uVar6 = FUN_0c9704d8(0x2cca7a84);
              *(undefined4 *)(iVar10 + 0x294) = uVar6;
              uVar8 = FUN_0c9704d8(0x2cca7aa0);
              uVar6 = _FUN_0c95a800;
              *(undefined4 *)(iVar10 + 0x298) = uVar8;
              iVar11 = FUN_0c96fbec(uVar6);
              if (-1 < iVar11) {
                uVar6 = FUN_0c8d0350(iVar10);
                *(undefined4 *)(iVar10 + 0x29c) = uVar6;
              }
              FUN_0c950cc8(iVar10,0x2cca7ab4);
              FUN_0c15d974(iVar10 + 0x2b4,0x2ccbacd0);
              return 0;
            }
          }
          else {
            iVar11 = 3;
          }
          return iVar11;
        }
        unaff_r6 = (int *)0x3f800000;
        iVar10 = 0x200c8944;
        param_3 = 0x200c8944;
        _FUN_0c95a4cc[1] = unaff_r4;
        puVar2[2] = unaff_r4;
        *puVar2 = unaff_r4;
        puVar5 = puVar2;
        uVar9 = uVar3;
      }
      puVar5[4] = (uint)unaff_r6;
      puVar5[3] = unaff_r4;
      FUN_0c68871c(puVar5,uVar9,param_3);
      uRam2013d9e4 = unaff_r4;
      uRam2013d9e8 = unaff_r4;
      uRam2013d9ec = unaff_r4;
      uRam2013d9f0 = unaff_r4;
      piRam2013d9f4 = unaff_r6;
      FUN_0c68871c(0x2013d9e4,&UNK_0ca103b5,iVar10);
      puVar5 = (uint *)0x2013d9d0;
      unaff_r5 = iVar10;
    }
    param_3 = unaff_r5;
    *puVar5 = unaff_r4;
    puVar5[1] = unaff_r4;
    puVar5[2] = unaff_r4;
    puVar5[3] = unaff_r4;
    puVar5[4] = (uint)unaff_r6;
    FUN_0c68871c(puVar5,&UNK_0ca105dd,iVar10);
    FUN_0c15cef4(0x2013d9c4,0x2cc986b0,6);
    param_1 = 0x2013d9c4;
  }
  iVar10 = FUN_0c68871c(param_1,0xc21cead,param_3);
  return iVar10;
}


