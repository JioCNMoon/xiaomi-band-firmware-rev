// FUN_0c6ef990 @ 0xc6ef990  (thumb)

undefined4 FUN_0c6ef990(undefined4 param_1,int param_2,int param_3)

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
  
  iVar1 = FUN_0c13083c(param_1,0x2cd897ec);
  if (iVar1 == 0) {
    FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9e0,200,0x2cd8981c);
    uVar2 = 99;
  }
  else {
    uStack_124 = 0;
    func_0x0c4c8980(auStack_120,0,0xfc);
    iVar1 = FUN_0c6f31b0(param_1,0x2cd89844,&uStack_124);
    if ((iVar1 == 0) && ((char)uStack_124 != '\0')) {
      FUN_0c6f2da4(0x2cd898a0,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xcb,&uStack_124);
      iVar1 = FUN_0c13083c(&uStack_124,0x2cd898c8);
      if (iVar1 == 0) {
        FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xcc,0x2cd898d4);
        uVar2 = 99;
      }
      else {
        uStack_1a4 = 0;
        func_0x0c4c8980(auStack_1a0,0,0x7c);
        iVar1 = FUN_0c6f31b0(&uStack_124,0x2cd89904,&uStack_1a4);
        if ((iVar1 == 0) && ((char)uStack_1a4 != '\0')) {
          puVar3 = &uStack_1a4;
          FUN_0c6f2da4(0x2cd89970,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xcf,puVar3);
          iStack_c = FUN_0c6eaf78(&uStack_1a4);
          if (iStack_c == 0) {
            FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xd2,0x2cd8999c);
            uVar2 = 99;
          }
          else {
            iStack_10 = FUN_0c6ebba0(iStack_c,0x2cd899b0);
            if (iStack_10 == 0) {
              FUN_0c6e9fa4(iStack_c);
              FUN_0c6f2da4(0x2cd899b4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xd6,puVar3);
              uVar2 = 99;
            }
            else {
              pcStack_14 = (char *)FUN_0c6e9e90(iStack_10);
              if ((pcStack_14 == (char *)0x0) || (*pcStack_14 == '\0')) {
                FUN_0c6e9fa4(iStack_c);
                FUN_0c6f2da4(0x2cd899e4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xdd);
                uVar2 = 99;
              }
              else {
                FUN_0c6f2da4(0x2cd89a10,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xe0,pcStack_14);
                iStack_18 = FUN_0c130bb0(pcStack_14,0x5f);
                iStack_18 = iStack_18 - (int)pcStack_14;
                func_0x0c4c8db0(param_2,pcStack_14,iStack_18);
                *(undefined1 *)(iStack_18 + param_2) = 0;
                iVar1 = FUN_0c130bb0(pcStack_14,0x5f);
                iStack_1c = (iVar1 - (int)pcStack_14) + 1;
                FUN_0c6f2da4(0x2cd89a3c,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xe6,iStack_1c);
                iStack_20 = FUN_0c130bb0(pcStack_14 + iStack_1c,0x5f);
                iStack_20 = iStack_20 - (int)pcStack_14;
                FUN_0c6f2da4(0x2cd89a68,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xe8,iStack_20);
                uStack_24 = iStack_20 - iStack_1c;
                if ((uStack_24 != 0) && (uStack_24 < 0x10)) {
                  func_0x0c4c8db0(param_3,pcStack_14 + iStack_1c,uStack_24);
                  *(undefined1 *)(uStack_24 + param_3) = 0;
                  FUN_0c6f2da4(0x2cd89a94,0x2cd89440,0x2cd89424,0x2cd8a9e0,0xed,param_3);
                }
                uRam20137750 = 0;
                FUN_0c6e9fa4(iStack_c);
                uRam20137750 = 0;
                uVar2 = 0;
              }
            }
          }
        }
        else {
          FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xce,0x2cd89910);
          uVar2 = 99;
        }
      }
    }
    else {
      FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8a9e0,0xca,0x2cd8984c);
      uVar2 = 99;
    }
  }
  return uVar2;
}


