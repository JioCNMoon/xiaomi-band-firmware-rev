// FUN_0c6f5878 @ 0xc6f5878  (thumb)

int FUN_0c6f5878(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5)

{
  undefined4 uVar1;
  int iStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  char *pcStack_10;
  int iStack_c;
  
  FUN_0c6f2da4(0x2cd8dd0c,0x2cd8d9a0,0x2cd8d902,0x2cd8deb4,0x90,param_1,param_3);
  iStack_c = 99;
  puStack_1c = (undefined1 *)FUN_0c4161a0(param_3 + 9);
  *puStack_1c = 0xd3;
  puStack_1c[1] = 1;
  puStack_1c[2] = 1;
  puStack_1c[3] = (char)param_1;
  puStack_20 = puStack_1c + 4;
  puStack_18 = puStack_1c;
  func_0x0c4c8db0(puStack_20,param_2,param_3);
  FUN_0c6f6042(0);
  pcStack_10 = (char *)0x0;
  iStack_30 = 0;
  if (param_1 == 9) {
    pcStack_10 = (char *)FUN_0c4161a0(0x600);
    if (pcStack_10 == (char *)0x0) {
      iStack_c = 99;
      goto LAB_0c6f5aaa;
    }
    iStack_30 = 0x600;
    func_0x0c4c8980(pcStack_10,0,0x600);
  }
  else {
    pcStack_10 = (char *)FUN_0c4161a0(0x100);
    if (pcStack_10 == (char *)0x0) {
      iStack_c = 99;
      goto LAB_0c6f5aaa;
    }
    iStack_30 = 0x100;
    func_0x0c4c8980(pcStack_10,0,0x100);
  }
  iStack_24 = FUN_0c6f7644(puStack_18,param_3 + 4,pcStack_10,&iStack_30);
  FUN_0c6f2da4(0x2cd8dd54,0x2cd8d9a0,0x2cd8d902,0x2cd8deb4,0xba,iStack_24);
  if (iStack_24 == 0) {
    pcStack_28 = pcStack_10;
    if (*pcStack_10 == -0x2d) {
      if (pcStack_10[1] == '\x01') {
        if (param_1 == (byte)pcStack_10[3]) {
          pcStack_2c = pcStack_10 + 4;
          uVar1 = FUN_0c6e9d5a(pcStack_2c);
          iStack_c = FUN_0c6f55f0(uVar1);
          if (iStack_c == 0) {
            if (iStack_30 == 8) {
              FUN_0c4161e4(puStack_18);
              if (pcStack_10 != (char *)0x0) {
                FUN_0c4161e4(pcStack_10);
              }
              return 0;
            }
            pcStack_2c = pcStack_2c + 4;
            uStack_14 = FUN_0c6e9d5a(pcStack_2c);
            FUN_0c6f2da4(0x2cd8de20,0x2cd8d9a0,0x2cd8d902,0x2cd8deb4,0xcd,uStack_14);
            if (*param_5 < uStack_14) {
              FUN_0c6f2da4(0x2cd8de4c,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xd0,uStack_14,*param_5);
              uStack_14 = *param_5;
            }
            *param_5 = uStack_14;
            func_0x0c4c8db0(param_4,pcStack_2c + 4,*param_5);
            iStack_c = 0;
          }
          else {
            FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xc3,0x2cd8de10);
          }
        }
        else {
          FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xbf,0x2cd8ddf0);
          iStack_c = 99;
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xbe,0x2cd8ddc0);
        iStack_c = 99;
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xbd,0x2cd8dd9c);
      iStack_c = 99;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8deb4,0xbb,0x2cd8dd90);
    iStack_c = 99;
  }
LAB_0c6f5aaa:
  if (pcStack_10 != (char *)0x0) {
    FUN_0c4161e4(pcStack_10);
  }
  FUN_0c4161e4(puStack_18);
  return iStack_c;
}


