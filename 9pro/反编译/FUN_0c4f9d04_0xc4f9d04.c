// FUN_0c4f9d04 @ 0xc4f9d04  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4f9d04(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  uint auStack_390 [2];
  undefined1 auStack_388 [124];
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined1 auStack_2e4 [124];
  undefined4 uStack_268;
  undefined1 auStack_264 [252];
  undefined4 uStack_168;
  undefined1 auStack_164 [252];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  FUN_0c4e4dc0(0x2c7c2048,0x2c7c2040,0x2c7c2032,0x2c7c25d8,8);
  if (param_1 == 0) {
    FUN_0c4e4dc0(0x2c7c2080,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0xb);
    uVar3 = 0x13;
  }
  else {
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_168 = 0;
    func_0x0c4349c0(auStack_164,0,0xfc);
    uStack_268 = 0;
    func_0x0c4349c0(auStack_264,0,0xfc);
    uStack_2e8 = 0;
    func_0x0c4349c0(auStack_2e4,0,0x7c);
    func_0x0c4349c0(&uStack_168,0,0x100);
    uStack_2ec = 0x100;
    iVar1 = FUN_0c4f8d8c(2,&uStack_168,&uStack_2ec);
    if (iVar1 == 0) {
      FUN_0c4e4dc0(0x2c7c212c,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x19,uStack_2ec);
      uStack_2f0 = 0x20;
      iVar1 = FUN_0c4f8d8c(1,&uStack_48,&uStack_2f0);
      if (iVar1 == 0) {
        uStack_58 = uStack_48;
        uStack_54 = uStack_44;
        uStack_50 = uStack_40;
        uStack_4c = uStack_3c;
        uStack_68 = uStack_38;
        uStack_64 = uStack_34;
        uStack_60 = uStack_30;
        uStack_5c = uStack_2c;
        FUN_0c4e4dc0(0x2c7c21b4,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x1f,uStack_2f0);
        func_0x0c4349c0(&uStack_268,0,0x100);
        uStack_2f4 = 0x100;
        iVar1 = FUN_0c4e738c(&uStack_168,uStack_2ec,&uStack_268,&uStack_2f4,&uStack_68,0x10);
        if (iVar1 == 0) {
          func_0x0c4349c0(&uStack_2e8,0,0x80);
          uStack_2f8 = 0x80;
          iVar1 = FUN_0c4e738c(&uStack_268,uStack_2f4,&uStack_2e8,&uStack_2f8,&uStack_58,0x10);
          if (iVar1 == 0) {
            FUN_0c4e4dc0(0x2c7c2308,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x28);
            puStack_14 = &uStack_2e8;
            uStack_30c = 0;
            uStack_308 = 0;
            uStack_304 = 0;
            uStack_300 = 0;
            uStack_2fc = 0;
            auStack_390[1] = 0;
            func_0x0c4349c0(auStack_388,0,0x7c);
            auStack_390[0] = 0;
            CURL_SSLVERSION_TLSv1_2(puStack_14,0x2c7c2338,&uStack_30c,auStack_390 + 1,auStack_390);
            puVar5 = auStack_390 + 1;
            uVar4 = auStack_390[0];
            FUN_0c4e4dc0(0x2c7c2354,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x30,&uStack_30c,puVar5,
                         auStack_390[0]);
            uStack_18 = func_0x0c434888(&uStack_30c);
            uStack_1c = func_0x0c434888(auStack_390 + 1);
            if ((int)auStack_390[0] < 1) {
              FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x34,0x2c7c2390,puVar5,uVar4)
              ;
              uVar3 = 99;
            }
            else {
              uVar2 = FUN_0c1ff862();
              uStack_20 = uVar2;
              FUN_0c4e4dc0(0x2c7c23a0,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x37,uVar2,puVar5,uVar4);
              uVar4 = uStack_20 / auStack_390[0];
              uStack_24 = 0;
              uVar3 = 0;
              uStack_28 = uVar4;
              FUN_0c4e4dc0(0x2c7c23c8,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x39,uVar2,uVar4,0);
              uStack_3a4 = 0;
              uStack_3a0 = 0;
              uStack_39c = 0;
              uStack_398 = 0;
              uStack_394 = 0;
              uStack_3a8 = 0x14;
              iVar1 = FUN_0c4f9648(auStack_390 + 1,uStack_1c,&uStack_3a4,&uStack_3a8);
              if (iVar1 == 0) {
                FUN_0c4e4dc0(0x2c7c244c,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x3e,uStack_3a8,uVar4,uVar3
                            );
                uStack_3b0 = 0;
                uStack_3ac = 0;
                uStack_3b4 = 8;
                puVar6 = &uStack_3b4;
                iVar1 = FUN_0c4f9af8(&uStack_3a4,uStack_3a8,uStack_28,uStack_24,6,&uStack_3b0,puVar6
                                    );
                if (iVar1 == 0) {
                  FUN_0c4e4dc0(0x2c7c24d8,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x43,uStack_3b4,puVar6,
                               uVar3);
                  iVar1 = FUN_0c4f98a0(&uStack_30c,uStack_18,&uStack_3b0,uStack_3b4,0x6b,param_1,
                                       param_2);
                  if (iVar1 == 0) {
                    FUN_0c4e4dc0(0x2c7c25a8,0x2c7c2040,0x2c7c2032,0x2c7c25d8,0x46,*param_2);
                    uVar3 = 0;
                  }
                  else {
                    FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x45,0x2c7c2508);
                    uVar3 = 0x10;
                  }
                }
                else {
                  FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x42,0x2c7c2478,puVar6,
                               uVar3);
                  uVar3 = 99;
                }
              }
              else {
                FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x3d,0x2c7c23f4,uVar4,uVar3
                            );
                uVar3 = 99;
              }
            }
          }
          else {
            FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x27,0x2c7c227c);
            uVar3 = 0x11;
          }
        }
        else {
          FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x23,0x2c7c21ec);
          uVar3 = 0x11;
        }
      }
      else {
        FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x1c,0x2c7c2160);
        uVar3 = 2;
      }
    }
    else {
      FUN_0c4e4dc0(0x2c7c20b0,0x2c7c2078,0x2c7c2032,0x2c7c25d8,0x18,0x2c7c20d8);
      uVar3 = 2;
    }
  }
  return uVar3;
}


