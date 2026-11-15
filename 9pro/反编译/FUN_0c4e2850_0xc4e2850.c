//  @ 0xc4e2850  (thumb)

undefined4 FUN_0c4e2850(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [124];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iVar1 = func_0x0c06683a(param_1,0x2c7bcb00);
  if (iVar1 == 0) {
    func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0xfe,0x2c7bcb30);
    uStack_c = 99;
  }
  else {
    uStack_120 = 0;
    func_0x0c4349c0(auStack_11c,0,0xfc);
    iVar1 = func_0x0c4e5b0c(param_1,0x2c7bcb58,&uStack_120);
    if ((iVar1 == 0) && ((char)uStack_120 != '\0')) {
      func_0x0c4e4dc0(0x2c7bcbb4,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x101,&uStack_120);
      iVar1 = func_0x0c06683a(&uStack_120,0x2c7bcdd4);
      if ((iVar1 == 0) || (iVar1 = func_0x0c06683a(&uStack_120,0x2c7bcdd8), iVar1 == 0)) {
        func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x103,0x2c7bcddc);
        uStack_c = 99;
      }
      else {
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        iVar1 = func_0x0c4e5b0c(&uStack_120,0x2c7bce28,&uStack_140);
        if ((iVar1 == 0) && ((char)uStack_140 != '\0')) {
          func_0x0c4e4dc0(0x2c7bce80,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x106,&uStack_140);
          iVar1 = func_0x0c434c78(&uStack_140,0x2c7bcea8);
          if (iVar1 == 0) {
            uStack_1c0 = 0;
            func_0x0c4349c0(auStack_1bc,0,0x7c);
            iVar1 = func_0x0c4e5b0c(&uStack_120,0x2c7bcec8,&uStack_1c0);
            if ((iVar1 == 0) && ((char)uStack_1c0 != '\0')) {
              puVar3 = &uStack_1c0;
              func_0x0c4e4dc0(0x2c7bcf1c,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x10b,puVar3);
              uVar2 = func_0x0c434888(&uStack_1c0);
              if (uVar2 < 7) {
                func_0x0c0669b4(param_2,&uStack_1c0);
                uStack_c = 0;
              }
              else {
                iVar1 = func_0x0c4e4404(0x2c7bcf44,&uStack_1c0);
                if (iVar1 != 0) {
                  func_0x0c4e4dc0(0x2c7bcf4c,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x112,puVar3);
                  func_0x0c0669b4(&uStack_1c0,auStack_1bc);
                }
                puStack_1c4 = (undefined4 *)0x0;
                iStack_14 = func_0x0c4e424c(&uStack_1c0,0x7e,&puStack_1c4);
                uStack_c = 0;
                if (iStack_14 < 5) {
                  func_0x0c4e4dc0(0x2c7bcf74,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x11b,iStack_14);
                  uStack_c = 99;
                }
                else {
                  func_0x0c4e4dc0(0x2c7bcfa8,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x11f,*puStack_1c4);
                  func_0x0c4e4dc0(0x2c7bcfd0,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x120,puStack_1c4[1]);
                  func_0x0c4e4dc0(0x2c7bcff8,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x121,puStack_1c4[2]);
                  func_0x0c4e4dc0(0x2c7bd020,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x122,puStack_1c4[3]);
                  func_0x0c4e4dc0(0x2c7bd048,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x123,puStack_1c4[4]);
                  iStack_18 = puStack_1c4[3];
                  iStack_1c = func_0x0c0667a4(iStack_18,0x5f);
                  if (iStack_1c == 0) {
                    func_0x0c4e4dc0(0x2c7bd070,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x128,iStack_18);
                    uStack_c = 99;
                  }
                  else {
                    iStack_20 = iStack_1c - iStack_18;
                    if (iStack_20 == 0) {
                      func_0x0c4e4dc0(0x2c7bd070,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x12f,iStack_18);
                      uStack_c = 99;
                    }
                    else {
                      func_0x0c4349f0(param_2,iStack_18,iStack_20);
                      *(undefined1 *)(iStack_20 + param_2) = 0;
                      func_0x0c4e4dc0(0x2c7bd0a4,0x2c7bc754,0x2c7bc738,0x2c7bdae0,0x135,param_2);
                      uRam200ee95c = 1;
                    }
                  }
                }
                if (puStack_1c4 != (undefined4 *)0x0) {
                  for (iStack_10 = 0; iStack_10 < iStack_14; iStack_10 = iStack_10 + 1) {
                    if (puStack_1c4[iStack_10] != 0) {
                      func_0x0c4e4daa(puStack_1c4[iStack_10]);
                    }
                  }
                  func_0x0c4e4daa(puStack_1c4);
                }
              }
            }
            else {
              func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x10a,0x2c7bcecc);
              uStack_c = 99;
            }
          }
          else {
            func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x107,0x2c7bceac);
            uStack_c = 99;
          }
        }
        else {
          func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x105,0x2c7bce2c);
          uStack_c = 99;
        }
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdae0,0x100,0x2c7bcb60);
      uStack_c = 99;
    }
  }
  return uStack_c;
}


