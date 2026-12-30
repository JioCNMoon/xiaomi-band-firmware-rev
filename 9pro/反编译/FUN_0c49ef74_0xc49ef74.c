// FUN_0c49ef74 @ 0xc49ef74  (thumb)

int FUN_0c49ef74(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iRam200e52b0 = FUN_0c4a27ec(0xb0);
  if (iRam200e52b0 == 0) {
    iVar1 = 5;
  }
  else {
    func_0x0c4349c0(iRam200e52b0,0,0xb0);
    if ((param_1 < 1) || (param_2 < 1)) {
      param_2 = 0;
      param_1 = 0;
    }
    uVar4 = param_1 + 0xfU & 0xfffffff0;
    uStack_58 = uRam200ae2a8;
    uStack_4c = 0x200e4b7c;
    uStack_54 = uVar4;
    iStack_50 = param_2;
    iVar1 = FUN_0c4a238c(0,&uStack_58);
    if (iVar1 == 0) {
      iStack_68 = iVar1;
      iStack_64 = iVar1;
      iStack_60 = iVar1;
      iStack_5c = iVar1;
      FUN_0c4a2a80();
      FUN_0c49eee0(0,&iStack_68,&iStack_64);
      FUN_0c49ee9c(0x30,&iStack_60);
      FUN_0c49ee9c(0xe8,&iStack_5c);
      if (((iStack_68 == 0x265) && (iStack_64 == 0x2002)) && (iStack_60 == 0x424)) {
        uRam200e5264 = uStack_48;
        uRam200e5268 = uStack_44;
        uRam200e526c = uStack_40;
        uRam200e5270 = uStack_58;
        iRam200e5274 = iVar1;
        iRam200e5278 = iVar1;
        if ((uVar4 != 0) && (param_2 != 0)) {
          uRam200e5284 = uStack_30;
          uRam200e5290 = uStack_24;
          iRam200e5280 = iStack_34;
          iRam200e5288 = iStack_2c;
          uRam200e528c = uStack_28;
          iVar2 = FUN_0c49eaf6(0x200e4b7c,0xa35);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c49eaf6(0x200e4b7c,0xac8,iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c49eaf6(0x200e4b7c,0xacb,iRam200e5280 + iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c49eaf6(0x200e4b7c,0xacc,uRam200e528c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = 0xa90;
          do {
            iVar3 = FUN_0c49eaf6(0x200e4b7c,iVar2,0);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0xa98);
        }
        uRam200e531c = 0;
        uRam200e52d4 = 0;
        uRam200e52d0 = 0;
        uRam200e52cc = 0;
        uRam200e52c8 = 0;
        uRam200e535c = 0;
        uRam200e5334 = 0;
        uRam200e5350 = 0;
        uRam200e5354 = 0;
        uRam200e5328 = uVar4;
        iRam200e532c = param_2;
        func_0x0c4349f0(uRam200e4bcc,*(undefined4 *)((iRam200e527c + 2) * 4 + 0x200e4b7c),
                        *(undefined4 *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c));
        uRam200e4bdc = *(undefined4 *)((iRam200e527c + 0x1be) * 4 + 0x200e4b7c);
        uRam200e4be0 = uRam200e4bdc;
      }
      else {
        http_code(0x2c7a3c8d,iStack_68,iStack_64,iStack_60,iStack_5c);
        http_code(0x2c7a3cf4,0x265,0x2002,0x424,0);
        iVar1 = 7;
      }
    }
  }
  return iVar1;
}


