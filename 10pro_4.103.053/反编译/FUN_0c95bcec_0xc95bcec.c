// FUN_0c95bcec @ 0xc95bcec  (thumb)

int FUN_0c95bcec(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte abStack_59 [5];
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  undefined1 auStack_4c [4];
  int iStack_48;
  undefined1 auStack_40 [32];
  
  iVar2 = iRam2011b794;
  if (iRam2011b794 == 0) {
    FUN_0ca4ef40(3,0,0x2cceabf4,0x2ce0dcc4,0x2cbd7268);
  }
  else {
    if ((param_1 != 0) && (param_2 != 0)) {
      *(int *)(iRam2011b794 + 0x20) = param_1;
      *(int *)(iVar2 + 0x24) = param_2;
      iVar2 = FUN_0ca28204(auStack_40,0x2cbd3cb0,0x41);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cceaf48,0x2ce0dcc4,0x2cbd7268,0x2cbd3cb0,iVar2);
        FUN_0ca4ef40(6,0,0x2cceb424,0x2ce0dcc4,0x2cbd7268,0);
      }
      else {
        auStack_4c[0] = 0x10;
        iVar2 = FUN_0ca279bc(auStack_40,0xe08,auStack_4c);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cceb444,0x2ce0dcc4,0x2cbd7268,iVar2);
          FUN_0ca265b8(auStack_40);
          FUN_0ca4ef40(6,0,0x2cceb424,0x2ce0dcc4,0x2cbd7268,0);
          return iRam2011b794;
        }
        FUN_0ca265b8(auStack_40);
        FUN_0ca4ef40(6,0,0x2cceb424,0x2ce0dcc4,0x2cbd7268,iStack_48);
        iVar2 = iRam2011b794;
        iVar3 = *(int *)(iRam2011b794 + 0x24);
        if ((0 < *(int *)(iVar3 + 0x30)) && (*(int *)(iVar3 + 0x30) < iStack_48)) {
          uVar4 = *(undefined4 *)(iVar3 + 0x2c);
          bVar1 = FUN_0c957eb4(*(int *)(iVar3 + 0x80) + 0x60,uVar4);
          FUN_0ca4ef40(3,0,0x2ccead18,0x2ce0dd64,0x2cbd7268,uVar4);
          iVar3 = FUN_0c959dd0(iVar2,0x13,abStack_59);
          if (-1 < iVar3) {
            abStack_59[0] = bVar1 | abStack_59[0] & 0x80;
            iVar2 = *(int *)(iVar2 + 0x20);
            uStack_4e = 7;
            uStack_54 = *(undefined4 *)(iVar2 + 0xc);
            abStack_59[1] = 0x13;
            uStack_50 = *(undefined2 *)(iVar2 + 8);
            abStack_59[2] = abStack_59[0];
            iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_54,abStack_59 + 1,2);
            if (-1 < iVar3) {
              FUN_0ca4ef40(6,0,0x2cceb48c,0x2ce0dcc4,0x2cbd7268,iStack_48,
                           *(undefined4 *)(*(int *)(iRam2011b794 + 0x24) + 0x30),
                           *(undefined4 *)(*(int *)(iRam2011b794 + 0x24) + 0x2c));
              return iRam2011b794;
            }
          }
          FUN_0ca4ef40(3,0,0x2cceb46c,0x2ce0dcc4,0x2cbd7268,iVar3);
          return 0;
        }
      }
      return iRam2011b794;
    }
    FUN_0ca4ef40(3,0,0x2cceac0c,0x2ce0dcc4,0x2cbd7268);
  }
  return 0;
}


