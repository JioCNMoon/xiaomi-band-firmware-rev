//  @ 0xc4e2530  (thumb)

undefined4 FUN_0c4e2530(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [124];
  undefined4 uStack_124;
  undefined1 auStack_120 [252];
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  char *pcStack_14;
  int iStack_10;
  int iStack_c;
  
  iVar1 = func_0x0c06683a(param_1,0x2c7bcb00);
  if (iVar1 == 0) {
    func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdac8,199,0x2c7bcb30);
    uVar2 = 99;
  }
  else {
    uStack_124 = 0;
    func_0x0c4349c0(auStack_120,0,0xfc);
    iVar1 = func_0x0c4e5b0c(param_1,0x2c7bcb58,&uStack_124);
    if ((iVar1 == 0) && ((char)uStack_124 != '\0')) {
      func_0x0c4e4dc0(0x2c7bcbb4,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xca,&uStack_124);
      iVar1 = func_0x0c06683a(&uStack_124,0x2c7bcbdc);
      if (iVar1 == 0) {
        func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xcb,0x2c7bcbe8);
        uVar2 = 99;
      }
      else {
        uStack_1a4 = 0;
        func_0x0c4349c0(auStack_1a0,0,0x7c);
        iVar1 = func_0x0c4e5b0c(&uStack_124,0x2c7bcc18,&uStack_1a4);
        if ((iVar1 == 0) && ((char)uStack_1a4 != '\0')) {
          puVar3 = &uStack_1a4;
          func_0x0c4e4dc0(0x2c7bcc84,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xce,puVar3);
          iStack_c = func_0x0c4dd74c(&uStack_1a4);
          if (iStack_c == 0) {
            func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xd1,0x2c7bccb0);
            uVar2 = 99;
          }
          else {
            iStack_10 = func_0x0c4de374(iStack_c,0x2c7bccc4);
            if (iStack_10 == 0) {
              func_0x0c4dc774(iStack_c);
              func_0x0c4e4dc0(0x2c7bccc8,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xd5,puVar3);
              uVar2 = 99;
            }
            else {
              pcStack_14 = (char *)func_0x0c4dc5e8(iStack_10);
              if ((pcStack_14 == (char *)0x0) || (*pcStack_14 == '\0')) {
                func_0x0c4dc774(iStack_c);
                func_0x0c4e4dc0(0x2c7bccf8,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xdc);
                uVar2 = 99;
              }
              else {
                func_0x0c4e4dc0(0x2c7bcd24,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xdf,pcStack_14);
                iStack_18 = func_0x0c0667a4(pcStack_14,0x5f);
                iStack_18 = iStack_18 - (int)pcStack_14;
                func_0x0c4349f0(param_2,pcStack_14,iStack_18);
                *(undefined1 *)(iStack_18 + param_2) = 0;
                iVar1 = func_0x0c0667a4(pcStack_14,0x5f);
                iStack_1c = (iVar1 - (int)pcStack_14) + 1;
                func_0x0c4e4dc0(0x2c7bcd50,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xe5,iStack_1c);
                iStack_20 = func_0x0c0667a4(pcStack_14 + iStack_1c,0x5f);
                iStack_20 = iStack_20 - (int)pcStack_14;
                func_0x0c4e4dc0(0x2c7bcd7c,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xe7,iStack_20);
                uStack_24 = iStack_20 - iStack_1c;
                if ((uStack_24 != 0) && (uStack_24 < 0x10)) {
                  func_0x0c4349f0(param_3,pcStack_14 + iStack_1c,uStack_24);
                  *(undefined1 *)(uStack_24 + param_3) = 0;
                  func_0x0c4e4dc0(0x2c7bcda8,0x2c7bc754,0x2c7bc738,0x2c7bdac8,0xec,param_3);
                }
                uRam200ee95c = 0;
                func_0x0c4dc774(iStack_c);
                uRam200ee95c = 0;
                uVar2 = 0;
              }
            }
          }
        }
        else {
          func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xcd,0x2c7bcc24);
          uVar2 = 99;
        }
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7bcb08,0x2c7bc778,0x2c7bc738,0x2c7bdac8,0xc9,0x2c7bcb60);
      uVar2 = 99;
    }
  }
  return uVar2;
}


