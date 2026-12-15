// FUN_0c1f2ce0 @ 0xc1f2ce0  (thumb)

undefined4 FUN_0c1f2ce0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  int iStack_220;
  byte bStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  uint uStack_1f8;
  int *piStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int aiStack_1c4 [2];
  int iStack_1bc;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_198;
  int iStack_194;
  byte bStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_e0 [188];
  
  bVar4 = false;
  iStack_230 = 0;
  func_0x0c596e18(&iStack_224,0,0x28);
  iVar2 = FUN_0ca284b8(0x2cbd3808,1);
  if (iVar2 < 0) {
    uVar5 = 0x2cbd3808;
    FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bbf8,0x2cbd3808,iVar2);
  }
  else {
    iVar3 = FUN_0ca27b7c(iVar2,0xe82,&piStack_1d4);
    if (iVar3 < 0) {
      uVar5 = 0xe82;
    }
    else {
      iVar3 = FUN_0ca27b7c(iVar2,0xe83,&iStack_198);
      if (-1 < iVar3) {
        FUN_0ca2661c(iVar2);
        uStack_208 = iStack_1d0;
        piStack_20c = piStack_1d4;
        iStack_220 = iStack_194;
        uStack_204 = 1;
        uStack_200 = 0;
        iStack_224 = iStack_198;
        uStack_22c = 0;
        bStack_21c = bStack_190;
        uStack_214 = uStack_184;
        uStack_210 = uStack_180;
        uStack_218 = uStack_188;
        func_0x0c596e18(aiStack_1c4,0,0x2c);
        uStack_1a8 = 5;
        iStack_1d0 = 0xffffffff;
        iStack_1cc = -1;
        iStack_1c8 = -1;
        piStack_1d4 = &iStack_224;
        FUN_0ca4ef40(4,0,0x2cbd3c28,0x2cd7bc14);
        FUN_0c9f3330(&iStack_198,0x2cbd3c58,uStack_204,0);
        FUN_0c9f3330(auStack_e0,0x2cbd3c58,uStack_200,0);
        FUN_0c9f3454(&iStack_198);
        FUN_0c9f3454(auStack_e0);
        FUN_0c1f3558(&uStack_22c,&iStack_224);
        iVar2 = FUN_0ca284b8(0x2cbd3c64,1);
        iStack_1d0 = iVar2;
        if (iVar2 < 0) {
          uVar5 = 0x2cbd3c64;
          FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bbe8,0x2cbd3c64,iVar2);
        }
        else {
          iVar2 = FUN_0ca284b8(0x2cbd3cb0,1);
          iStack_1cc = iVar2;
          if (iVar2 < 0) {
            uVar5 = 0x2cbd3cb0;
            FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bbe8,0x2cbd3cb0,iVar2);
            FUN_0ca2661c(iStack_1d0);
            iStack_1d0 = -1;
          }
          else {
            iVar2 = FUN_0ca284b8(0x2cbd3cc8,1);
            iStack_1c8 = iVar2;
            if (-1 < iVar2) {
              iStack_228 = -1;
              iVar2 = FUN_0ca284b8(0x2cbcb164,1);
              if (-1 < iVar2) {
                func_0x0c596e18(&iStack_1fc,0,0x28);
                FUN_0ca4ee20(&iStack_1fc,0x2cbd3d0c,0x1f);
                iStack_1d8 = 4;
                piStack_1dc = &iStack_228;
                iVar3 = FUN_0ca27b7c(iVar2,0x1510,&iStack_1fc);
                if ((iVar3 < 0) || (iStack_1d8 != 4)) {
                  bVar4 = false;
                }
                else {
                  bVar4 = iStack_228 == 0;
                }
                FUN_0ca2661c(iVar2);
              }
              FUN_0ca4ef40(4,0,0x2cbd3d20,0x2cd7bc14,bVar4);
              bVar1 = false;
              do {
                iStack_1fc = 0;
                iVar2 = FUN_0ca27b7c(iStack_1cc,0xe11,&iStack_1fc);
                if (iVar2 < 0) {
                  FUN_0ca4ef40(3,0,0x2cbd3d4c,0x2cd7bbd4,iVar2);
LAB_0c1f2f08:
                  FUN_0c1f2984(&piStack_1d4);
                  FUN_0c1f2bec(&piStack_1d4,uStack_22c);
                  FUN_0ca4ef40(3,0,0x2cbd3e78,0x2cd7bc14,iStack_1ac);
                  do {
                    while( true ) {
                      while( true ) {
                        iStack_1fc = 0;
                        iVar2 = FUN_0ca284b8(0x2cbd3808,1);
                        if (-1 < iVar2) break;
                        FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bb00,0x2cbd3808,iVar2);
                      }
                      iVar3 = FUN_0ca27b7c(iVar2,0xe81,&iStack_1fc);
                      FUN_0ca2661c(iVar2);
                      if (-1 < iVar3) break;
                      FUN_0ca4ef40(3,0,0x2cbd3ea0,0x2cd7bb00,iVar3);
                    }
                    iVar2 = iStack_1fc;
                    FUN_0ca4ef40(3,0,0x2cbd3ecc,0x2cd7bb00,iStack_1fc);
                  } while (iStack_1fc == 0);
                  FUN_0ca4ef40(3,0,0x2cbd3ef0,0x2cd7bc14,iVar2);
                }
                else {
                  FUN_0ca4ef40(3,0,0x2cbd3d7c,0x2cd7bbd4,iStack_1fc);
                  if (iStack_1fc == 0) goto LAB_0c1f2f08;
                  FUN_0c1f2984(&piStack_1d4);
                  if (bStack_21c == 0) {
                    if (iStack_220 <= iStack_1bc) {
                      iStack_230 = iStack_1bc;
                      if (iStack_1ac == 0) {
                        if (bVar4 == false) {
LAB_0c1f3050:
                          FUN_0ca4ef40(3,0,0x2cbd3e34,0x2cd7bc14,iStack_230,iStack_220);
                          goto joined_r0x0c1f310e;
                        }
                      }
                      else {
                        iStack_1fc = CONCAT31(iStack_1fc._1_3_,2);
                        uStack_1f8 = (uint)bStack_21c;
                        iVar2 = FUN_0ca27b7c(iStack_1d0,0xe08,&iStack_1fc);
                        if (iVar2 < 0) {
                          FUN_0ca4ef40(3,0,0x2cbd3b70,0x2cd7bbb0,iVar2);
                        }
                        FUN_0ca545cc(200000);
                        FUN_0ca27b7c(iStack_1cc,0xe04,&iStack_230);
                        iVar2 = FUN_0ca27b7c(iStack_1d0,0xe03,&iStack_1ac);
                        if (iVar2 < 0) {
                          FUN_0ca4ef40(3,0,0x2cbd39dc,0x2cd7bbc0,iVar2);
                        }
                        if (iStack_1ac != 0) {
                          iStack_1fc = CONCAT31(iStack_1fc._1_3_,2);
                          uStack_1f8 = 1;
                          iVar2 = FUN_0ca27b7c(iStack_1d0,0xe08,&iStack_1fc);
                          if (iVar2 < 0) {
                            FUN_0ca4ef40(3,0,0x2cbd3b70,0x2cd7bbb0,iVar2);
                          }
                        }
                        if (iStack_230 < iStack_220) goto LAB_0c1f2e86;
                        if ((bVar4 == false) || (iStack_1ac != 0)) goto LAB_0c1f3050;
                      }
                      FUN_0ca4ef40(3,0,0x2cbd3de8,0x2cd7bc14,iStack_230);
                    }
                  }
                  else if (iStack_224 <= aiStack_1c4[0]) {
                    FUN_0ca4ef40(3,0,0x2cbd3dac,0x2cd7bc14,aiStack_1c4[0],iStack_224);
joined_r0x0c1f310e:
                    if (bVar1) {
                      FUN_0c9f30ac(1,0,10000);
                    }
                    FUN_0c9f2ce4(&iStack_198);
                    FUN_0c9f2ce4(auStack_e0);
                    FUN_0c9f338c(&iStack_198);
                    FUN_0c9f338c(auStack_e0);
                    FUN_0c1f37f4(uStack_22c);
                    if (-1 < iStack_1d0) {
                      FUN_0ca2661c();
                    }
                    if (-1 < iStack_1cc) {
                      FUN_0ca2661c();
                    }
                    if (-1 < iStack_1c8) {
                      FUN_0ca2661c();
                    }
                    return 0;
                  }
LAB_0c1f2e86:
                  FUN_0c1f2bec(&piStack_1d4,uStack_22c);
                }
                FUN_0ca54448(1);
                bVar1 = true;
              } while( true );
            }
            uVar5 = 0x2cbd3cc8;
            FUN_0ca4ef40(3,0,0x2cbd3818,0x2cd7bbe8,0x2cbd3cc8,iVar2);
            FUN_0ca2661c(iStack_1d0);
            FUN_0ca2661c(iStack_1cc);
            iStack_1d0 = -1;
            iStack_1cc = -1;
          }
        }
        FUN_0ca4ef40(3,0,0x2cbd3cd4,0x2cd7bc14,uVar5,iVar2);
        FUN_0c9f2ce4(&iStack_198);
        FUN_0c9f2ce4(auStack_e0);
        FUN_0c9f338c(&iStack_198);
        FUN_0c9f338c(auStack_e0);
        FUN_0c1f37f4(uStack_22c);
        return 0xffffffff;
      }
      uVar5 = 0xe83;
    }
    FUN_0ca4ef40(3,0,0x2cbd3bfc,0x2cd7bbf8,uVar5,iVar3);
    FUN_0ca2661c(iVar2);
    iVar2 = iVar3;
  }
  FUN_0ca4ef40(3,0,0x2cbd3c80,0x2cd7bc14,uVar5,iVar2);
  return 0xffffffff;
}


