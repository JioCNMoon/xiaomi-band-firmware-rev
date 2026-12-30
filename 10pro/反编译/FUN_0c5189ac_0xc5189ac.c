// FUN_0c5189ac @ 0xc5189ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5189ac(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_bc;
  uint uStack_70;
  uint uStack_6c;
  char acStack_68 [8];
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar3 = FUN_0c3fe54c();
  iVar4 = FUN_0c9aeddc();
  iVar5 = FUN_0c4b4930();
  iVar6 = iVar3;
  iVar10 = iVar4;
  FUN_0c130d20(6,0x2cbc45f4,0x2cbc45b8,0x2cd2d408,iVar3,iVar4);
  uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
  if (iVar3 != 0) {
    if (iVar4 == 0) {
      iVar3 = Slot();
      if (iVar3 == 0) {
        uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
        if (cRam200d872a != '\0') {
          if ((((iVar5 - 5U & 0xff) < 2) || ((iVar5 - 1U & 0xff) < 3)) && (iRam20118178 == 0)) {
            FUN_0c130d20(6,0x2cbc4694,0x2cbc45b8,0x2cd2d408,iVar5,iVar10);
            uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
          }
          else {
            readjust_scroll(acStack_68,10);
            if (cRam2011808a != '\0') {
              if ((char)puRam20117a80 == acStack_68[0]) {
                FUN_0c5168a4();
                FUN_0c21bd0c(uRam20125700);
                if (cRam20117a90 == '\0') {
                  FUN_0c223b84(0x20117fe0,&UNK_0c5d6425,5000,0,5000,0);
                }
                uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
                cRam20117a90 = '\x01';
                goto LAB_0c518a0e;
              }
              puRam20117a80 = (undefined *)CONCAT31(puRam20117a80._1_3_,acStack_68[0]);
              func_0x0c4c8a30(iRam20118094);
            }
            if (param_1 != 0) {
              cRam20118168 = cRam20118168 + '\x01';
              uRam20118160 = FUN_0c131664(0);
              uRam2011814c = uRam201181c0;
            }
            FUN_0c467e78();
            iVar6 = FUN_0c9b6da0();
            if (iVar6 == 0) {
              FUN_0c130d20(3,0x2cbc3d7c,0x2cb8858c,0x2cd2d408);
              uVar1 = uRam20118160;
            }
            else {
              FUN_0c130d20(6,0x2cbc46c8,0x2cbc45b8,0x2cd2d408);
              iRam20118094 = iVar6;
              iVar6 = FUN_0c9b6414(iVar6);
              FUN_0c9b68fc(iVar6,1);
              func_0x0c4c83f0(iVar6,&UNK_0c5d671d,0x24,_FUN_0c518d90);
              FUN_0c9b6924(iVar6,&UNK_0c5d62c1);
              if (iVar6 != 0) {
                FUN_0c984e78(0x2cbc4350);
                FUN_0c98504c(0x2cbc4350);
                cRam2011808a = '\x01';
                uRam20118089 = 1;
                func_0x0c4c83f0(iVar6,&UNK_0c5d6305,0);
                iRam2011813c = iVar6;
                FUN_0c130d20(6,0x2cbc46e8,0x2cb8858c,0x2cd2d3a0);
                FUN_0c21bd0c(uRam20125700);
                FUN_0c223b84(0x20117e48,&UNK_0c5d9771,100,0,100,0);
                uVar7 = func_0x0c4c81e0(iRam2011813c,0);
                func_0x0c4c93a8();
                uVar8 = func_0x0c4c86f8();
                func_0x0c4c93a8();
                uVar9 = func_0x0c4c8aa0();
                func_0x0c4c8628(uVar7,uVar8,uVar9);
                func_0x0c4c89c0(uVar7,0);
                func_0x0c4c7c60(uVar7,0);
                func_0x0c4c80a0(uVar7,0);
                func_0x0c4c93c0(uVar7,0);
                uStack_6c = uStack_6c & 0xff000000;
                func_0x0c4c7b10(uVar7,uStack_6c,0);
                uStack_70 = uStack_70 & 0xff000000;
                func_0x0c4c8cb8(uVar7,uStack_70,0);
                func_0x0c4c8960(uVar7,0x4000);
                func_0x0c4c8240(iRam2011813c,0);
                uRam20118138 = func_0x0c4c8d58(uVar7,0);
                func_0x0c4c8628(uRam20118138,0x142,0x1d0);
                func_0x0c4c9188(uRam20118138,9,0,0);
                func_0x0c4c7fa0(uRam20118138,0x2cbc43dc);
                func_0x0c4c8960(uRam20118138,0x4000);
                uRam20118134 = func_0x0c4c80d0(uVar7);
                func_0x0c4c8628(uRam20118134,0x66,0x12);
                func_0x0c4c83f8(uRam20118134,0,0);
                func_0x0c4c8cb8(uRam20118134,0x21bd3a,0);
                func_0x0c4c8500(uRam20118134,0x12,0);
                func_0x0c4c8cb8(uRam20118134,0x21bd3a,0x20000);
                func_0x0c4c8500(uRam20118134,0x12,0x20000);
                uVar8 = uRam20118134;
                func_0x0c4c93a8();
                iVar10 = func_0x0c4c86f8();
                func_0x0c4c9188(uVar8,1,iVar10 / 2,6);
                uRam20118130 = func_0x0c4c8138(uVar7);
                func_0x0c4c8628(uRam20118130,0x80);
                func_0x0c4c8618(uRam20118130,0x10e);
                func_0x0c4c9428(0,_FUN_0c518dcc,uRam20118130);
                func_0x0c4c7ef8(uRam20118130,0,0x30000);
                func_0x0c4c91b0(uRam20118130,2);
                func_0x0c4c82e0(uRam20118130,0x21bd3a,0);
                func_0x0c4c8a98(uRam20118130,0x12,0);
                func_0x0c4c80c8(uRam20118130,1,0);
                func_0x0c4c92f8(uRam20118130,0,0);
                func_0x0c4c82e0(uRam20118130,0x21bd3a,0x20000);
                func_0x0c4c8a98(uRam20118130,0x12,0x20000);
                func_0x0c4c80c8(uRam20118130,1,0x20000);
                func_0x0c4c92f8(uRam20118130,0xff,0x20000);
                func_0x0c4c9188(uRam20118130,3,0xfffffffa,6);
                uRam2011812c = func_0x0c4c80d0(uVar7);
                func_0x0c4c8628(uRam2011812c,0x12,0x160);
                func_0x0c4c83f8(uRam2011812c,0,0);
                func_0x0c4c8cb8(uRam2011812c,0x21bd3a,0);
                func_0x0c4c8500(uRam2011812c,0x13,0);
                func_0x0c4c9160(uRam2011812c,1,0);
                func_0x0c4c83f8(uRam2011812c,0xff,0x20000);
                func_0x0c4c8cb8(uRam2011812c,0x21bd3a,0x20000);
                func_0x0c4c8500(uRam2011812c,0x13,0x20000);
                func_0x0c4c9160(uRam2011812c,1,0x20000);
                func_0x0c4c9188(uRam2011812c,8,0xfffffffa,0);
                uRam20118128 = func_0x0c4c8138(uVar7);
                func_0x0c4c8628(uRam20118128,0x80);
                func_0x0c4c9428(0,0x42b40000,uRam20118128);
                func_0x0c4c7ef8(uRam20118128,0,0x30000);
                func_0x0c4c91b0(uRam20118128,2);
                func_0x0c4c82e0(uRam20118128,0x21bd3a,0);
                func_0x0c4c8a98(uRam20118128,0x12,0);
                func_0x0c4c80c8(uRam20118128,1,0);
                func_0x0c4c92f8(uRam20118128,0,0);
                func_0x0c4c82e0(uRam20118128,0x21bd3a,0x20000);
                func_0x0c4c8a98(uRam20118128,0x12,0x20000);
                func_0x0c4c80c8(uRam20118128,1,0x20000);
                func_0x0c4c92f8(uRam20118128,0xff,0x20000);
                func_0x0c4c9188(uRam20118128,6,0xfffffffa,0xfffffffb);
                uRam20118124 = func_0x0c4c80d0(uVar7);
                func_0x0c4c8628(uRam20118124,0xd2,0x13);
                func_0x0c4c83f8(uRam20118124,0,0);
                func_0x0c4c8cb8(uRam20118124,0x21bd3a,0);
                func_0x0c4c8500(uRam20118124,0,0);
                func_0x0c4c9160(uRam20118124,1,0);
                func_0x0c4c8cb8(uRam20118124,0x21bd3a,0x20000);
                func_0x0c4c8500(uRam20118124,0x12,0x20000);
                func_0x0c4c9160(uRam20118124,1,0x20000);
                func_0x0c4c9188(uRam20118124,5,0,0xfffffffc);
                uRam20118120 = func_0x0c4c8138(uVar7);
                func_0x0c4c8628(uRam20118120,0x80);
                func_0x0c4c8618(uRam20118120,0x5a);
                func_0x0c4c9428(0,0x42b40000,uRam20118120);
                func_0x0c4c7ef8(uRam20118120,0,0x30000);
                func_0x0c4c91b0(uRam20118120,2);
                func_0x0c4c82e0(uRam20118120,0x21bd3a,0);
                func_0x0c4c8a98(uRam20118120,0x12,0);
                func_0x0c4c80c8(uRam20118120,1,0);
                func_0x0c4c92f8(uRam20118120,0,0);
                func_0x0c4c82e0(uRam20118120,0x21bd3a,0x20000);
                func_0x0c4c8a98(uRam20118120,0x12,0x20000);
                func_0x0c4c80c8(uRam20118120,1,0x20000);
                func_0x0c4c92f8(uRam20118120,0xff,0x20000);
                func_0x0c4c9188(uRam20118120,4,6,0xfffffffb);
                uRam2011811c = func_0x0c4c80d0(uVar7);
                func_0x0c4c8628(uRam2011811c,0x12,0x160);
                func_0x0c4c83f8(uRam2011811c,0,0);
                func_0x0c4c8cb8(uRam2011811c,0x21bd3a,0);
                func_0x0c4c8500(uRam2011811c,0x13,0);
                func_0x0c4c9160(uRam2011811c,0,0);
                func_0x0c4c83f8(uRam2011811c,0xff,0x20000);
                func_0x0c4c8cb8(uRam2011811c,0x21bd3a,0x20000);
                func_0x0c4c8500(uRam2011811c,0x13,0x20000);
                func_0x0c4c9160(uRam2011811c,0,0x20000);
                func_0x0c4c9188(uRam2011811c,7,6,0);
                uRam20118118 = func_0x0c4c8138(uVar7);
                func_0x0c4c8628(uRam20118118,0x80);
                func_0x0c4c8618(uRam20118118,0xb4);
                func_0x0c4c9428(0,0x42b40000,uRam20118118);
                func_0x0c4c7ef8(uRam20118118,0,0x30000);
                func_0x0c4c91b0(uRam20118118,2);
                func_0x0c4c82e0(uRam20118118,0x21bd3a,0);
                func_0x0c4c8a98(uRam20118118,0x12,0);
                func_0x0c4c80c8(uRam20118118,1,0);
                func_0x0c4c92f8(uRam20118118,0,0);
                func_0x0c4c82e0(uRam20118118,0x21bd3a,0x20000);
                func_0x0c4c8a98(uRam20118118,0x12,0x20000);
                func_0x0c4c80c8(uRam20118118,1,0x20000);
                func_0x0c4c92f8(uRam20118118,0xff,0x20000);
                func_0x0c4c9188(uRam20118118,1,6);
                uRam20118114 = func_0x0c4c80d0(uVar7);
                func_0x0c4c8628(uRam20118114,0x66,0x12);
                func_0x0c4c83f8(uRam20118114,0,0);
                func_0x0c4c8cb8(uRam20118114,0x21bd3a,0);
                func_0x0c4c8500(uRam20118114,0x12,0);
                func_0x0c4c8cb8(uRam20118114,0x21bd3a,0x20000);
                func_0x0c4c8500(uRam20118114,0x12,0x20000);
                func_0x0c4c83f8(uRam20118114,0xff,0x20000);
                uVar8 = uRam20118114;
                func_0x0c4c93a8();
                iVar10 = func_0x0c4c86f8();
                func_0x0c4c9188(uVar8,1,iVar10 + -0xcc >> 1,6);
                func_0x0c4c8960(uRam20118134,1);
                func_0x0c4c8960(uRam20118130,1);
                func_0x0c4c8960(uRam2011812c,1);
                func_0x0c4c8960(uRam20118128,1);
                func_0x0c4c8960(uRam20118124,1);
                func_0x0c4c8960(uRam20118120,1);
                func_0x0c4c8960(uRam2011811c,1);
                func_0x0c4c8960(uRam20118118,1);
                func_0x0c4c8960(uRam20118114,1);
                func_0x0c4c8960(uRam20118134,0x4000);
                func_0x0c4c8960(uRam20118130,0x4000);
                func_0x0c4c8960(uRam2011812c,0x4000);
                func_0x0c4c8960(uRam20118128,0x4000);
                func_0x0c4c8960(uRam20118124,0x4000);
                func_0x0c4c8960(uRam20118120,0x4000);
                func_0x0c4c8960(uRam2011811c,0x4000);
                func_0x0c4c8960(uRam20118118,0x4000);
                func_0x0c4c8960(uRam20118114,0x4000);
                uRam20117a88 = func_0x0c4c8d58(uVar7,0);
                func_0x0c4c9188(uRam20117a88,2,0,0);
                func_0x0c4c7fa0(uRam20117a88,0x2cba9638);
                func_0x0c4c8960(uRam20117a88,0x4000);
                func_0x0c4c7fa0(uRam20118138,0x2cbc43dc);
                func_0x0c4c7fa0(uRam20117a88,0x2cba9638);
                readjust_scroll(&puStack_54,10);
                puRam20117a80 = puStack_54;
                uRam20117a84 = uStack_50;
                if (((uint)puStack_54 & 0xff) == 1) {
                  uVar8 = func_0x0c4c8f30(iVar6);
                  func_0x0c4c9188(uVar8,2,0,0xa9);
                  func_0x0c4c8830(uVar8,2,0);
                  FUN_0c3ff898(uVar8,0x2010d1e0,0xff,0);
                  func_0x0c4c8960(uVar8,0x4000);
                  uRam2011808c = uVar8;
                  iVar10 = FUN_0c3fb834();
                }
                else {
                  uVar8 = FUN_0c9a5590(iVar6,0);
                  FUN_0c9a55ac(uVar8,0x2cb8bb7c);
                  func_0x0c4c8628(uVar8,0xdc,0x5f);
                  func_0x0c4c9188(uVar8,2,0,0xa9);
                  func_0x0c4c8830(uVar8,2,0);
                  FUN_0c3ff898(uVar8,0x2010d1e0,0xff,0);
                  func_0x0c4c8960(uVar8,0x4000);
                  uRam2011808c = 0;
                  iVar10 = FUN_0c3fb834();
                }
                if (iVar10 != 0) {
                  func_0x0c4c9160(uVar8,0,0);
                }
                uVar8 = func_0x0c4c81e0(uVar7,0);
                func_0x0c4c8770(uVar8,0);
                func_0x0c4c83f8(uVar8,0);
                func_0x0c4c89c0(uVar8,0);
                func_0x0c4c7c60(uVar8,0);
                func_0x0c4c80a0(uVar8,0);
                func_0x0c4c93c0(uVar8,0);
                func_0x0c4c91b0(uVar8,0x10);
                func_0x0c4c8628(uVar8,0x5d,0x30);
                func_0x0c4c9188(uVar8,2,0,0x108);
                func_0x0c4c8960(uVar8,0x4000);
                iVar10 = FUN_0c3fb858();
                if (iVar10 == 0x12) {
                  func_0x0c4c9160(uVar8,0);
                }
                else {
                  iVar10 = FUN_0c3fb858();
                  if (iVar10 == 8) {
                    func_0x0c4c9160(uVar8,1,0);
                  }
                }
                uVar8 = func_0x0c4c8f30(uVar8);
                func_0x0c4c9188(uVar8,9,0);
                FwErrCode(uVar8,0);
                func_0x0c4c8960(uVar8,0x4000);
                uRam20118090 = uVar8;
                uRam20118098 = func_0x0c4c8f30(uVar7);
                func_0x0c4c8628(uRam20118098,0x110,0x200007d1);
                func_0x0c4c8bf8(uRam20118098,0);
                func_0x0c4c8ef0(uRam20118098,uVar8,0xe,0,5);
                FwRetryCnt(uRam20118098,0);
                uVar2 = (uint)uStack_bc >> 0x10;
                uStack_bc = CONCAT22((ushort)uVar2 & 0xff00,0xf67b);
                func_0x0c4c8a70(uRam20118098,uStack_bc,0);
                func_0x0c4c8830(uRam20118098,2,0);
                uVar8 = uRam20118098;
                uVar7 = FUN_0c125c38(0x2cbc4704);
                func_0x0c4c9490(uVar8,uVar7);
                func_0x0c4c8960(uRam20118098,0x4000);
                if (cRam2011808a != '\0') {
                  FUN_0c5168a4();
                }
              }
              puStack_54 = &UNK_0ca4621d;
              uStack_58 = 0;
              uStack_4c = 0;
              uStack_5c = 0;
              uStack_50 = 0;
              puStack_60 = &UNK_0ca461f1;
              FUN_0c9b6868(iVar6,&puStack_60,&puStack_54);
              iRam20117b08 = FUN_0c9ae7d4(6,0x2cbc4350);
              if (iRam20117b08 != 0) {
                FUN_0c9ae9dc();
              }
              if (cRam20117a91 == '\0') {
                FUN_0c21bd0c(uRam20125700);
                if (cRam20117a90 == '\0') {
                  FUN_0c223b84(0x20117fe0,&UNK_0c5d6425,5000,0,5000,0);
                }
                cRam20117a90 = '\x01';
              }
              else {
                cRam20117a91 = '\0';
              }
              uVar1 = uRam20118160;
              if (param_1 != 0) {
                FUN_0c9dad88(0x22);
                uVar1 = uRam20118160;
              }
            }
          }
        }
      }
      else {
        FUN_0c130d20(6,0x2cbc4664,0x2cb8858c,0x2cd2d408,iVar6,iVar10);
        uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
      }
    }
    else {
      if (param_1 == 0) {
        FUN_0c130d20(6,0x2cbc464c,0x2cbc45c0,0x2cd2d408,iVar6,iVar10);
        return;
      }
      func_0x0c4c8980(&puStack_54,0,0x2c);
      uStack_50 = 0x16001f;
      FUN_0c130d20(6,0x2cbc462c,0x2cbc45c0,0x2cd2d408,iVar6,iVar10);
      (*pcRam200eb6e4)(&puStack_54);
      FUN_0c9b39e0(0x2cba99b8);
      uVar1 = CONCAT44(uRam20118160._4_4_,(undefined4)uRam20118160);
    }
  }
LAB_0c518a0e:
  uRam20118160._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20118160._0_4_ = (undefined4)uVar1;
  return;
}


