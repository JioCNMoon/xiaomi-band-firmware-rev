// FUN_0c12569c @ 0xc12569c  (thumb)

byte * FUN_0c12569c(uint *param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbStack_24;
  
  if (-1 < param_3 + -1) {
    do {
      pbVar2 = param_2;
      uVar6 = (uint)*pbVar2;
      iVar1 = FUN_0c1242c4(uVar6);
      param_2 = pbVar2 + 1;
    } while (iVar1 != 0);
    if (uVar6 - 0x30 < 10) {
      uVar6 = FUN_0c12c2f0(pbVar2,&pbStack_24,10);
      *param_1 = uVar6;
      if ((pbStack_24 != pbVar2) && (uVar6 != 0xffffffff)) {
        do {
          pbVar2 = pbStack_24;
          iVar1 = FUN_0c1242c4(*pbVar2);
          pbStack_24 = pbVar2 + 1;
        } while (iVar1 != 0);
        return pbVar2;
      }
    }
    else {
      if (uVar6 == 0x6e) {
        *param_1 = param_1[1];
        do {
          pbVar2 = pbVar2 + 1;
          iVar1 = FUN_0c1242c4(*pbVar2);
        } while (iVar1 != 0);
        return pbVar2;
      }
      if (uVar6 == 0x28) {
        param_3 = param_3 + -2;
        pbVar2 = (byte *)FUN_0c1257b0(param_1,pbVar2 + 1,0,param_3);
        bVar4 = *pbVar2;
        if (bVar4 == 0x3f) {
          uVar6 = *param_1;
          pcVar3 = (char *)FUN_0c125598(param_1,pbVar2 + 1,param_3);
          if (*pcVar3 != ':') {
            return (byte *)0x2cb31d9c;
          }
          uVar5 = *param_1;
          pbVar2 = (byte *)FUN_0c125598(param_1,pcVar3 + 1,param_3);
          if (uVar6 == 0) {
            uVar5 = *param_1;
          }
          *param_1 = uVar5;
          bVar4 = *pbVar2;
        }
        if (bVar4 == 0x29) {
          do {
            pbVar2 = pbVar2 + 1;
            iVar1 = FUN_0c1242c4(*pbVar2);
          } while (iVar1 != 0);
          return pbVar2;
        }
      }
      else if (uVar6 == 0x21) {
        pbVar2 = (byte *)FUN_0c12569c(param_1,pbVar2 + 1,param_3 + -1);
        *param_1 = (uint)(*param_1 == 0);
        return pbVar2;
      }
    }
  }
  return (byte *)0x2cb31d9c;
}


