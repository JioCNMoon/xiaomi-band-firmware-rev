// FUN_0c4dc60c @ 0xc4dc60c  (thumb)

int FUN_0c4dc60c(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbStack_10;
  byte *pbStack_c;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    iVar3 = 1;
  }
  else {
    pbStack_10 = param_2;
    pbStack_c = param_1;
    if (param_1 == param_2) {
      iVar3 = 0;
    }
    else {
      while( true ) {
        bVar1 = *pbStack_c;
        if ((*(byte *)(bVar1 + 0x2c79ee49) & 3) == 1) {
          uVar2 = bVar1 + 0x20;
        }
        else {
          uVar2 = (uint)bVar1;
        }
        bVar1 = *pbStack_10;
        if ((*(byte *)(bVar1 + 0x2c79ee49) & 3) == 1) {
          uVar4 = bVar1 + 0x20;
        }
        else {
          uVar4 = (uint)bVar1;
        }
        if (uVar2 != uVar4) {
          bVar1 = *pbStack_c;
          if ((*(byte *)(bVar1 + 0x2c79ee49) & 3) == 1) {
            uVar2 = bVar1 + 0x20;
          }
          else {
            uVar2 = (uint)bVar1;
          }
          bVar1 = *pbStack_10;
          if ((*(byte *)(bVar1 + 0x2c79ee49) & 3) == 1) {
            uVar4 = bVar1 + 0x20;
          }
          else {
            uVar4 = (uint)bVar1;
          }
          return uVar2 - uVar4;
        }
        if (*pbStack_c == 0) break;
        pbStack_c = pbStack_c + 1;
        pbStack_10 = pbStack_10 + 1;
      }
      iVar3 = 0;
    }
  }
  return iVar3;
}


