// FUN_0c674d84 @ 0xc674d84  (thumb)

bool FUN_0c674d84(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  byte *pbVar7;
  char acStack_42c [4];
  char acStack_428 [1028];
  byte *pbVar8;
  
  if ((param_2 == (byte *)0x0) || (param_1 == 0)) {
    FUN_0c130d20(7,0x2cc19d64);
  }
  else {
    if (param_3 != 0) {
      pcVar6 = acStack_428;
      pbVar8 = param_2;
      do {
        pbVar7 = pbVar8 + 1;
        bVar1 = *pbVar8;
        bVar4 = bVar1 & 0xf;
        if (bVar1 < 0xa0) {
          cVar3 = (bVar1 >> 4) + 0x30;
        }
        else {
          cVar3 = (bVar1 >> 4) + 0x37;
        }
        if (bVar4 < 10) {
          cVar5 = bVar4 + 0x30;
        }
        else {
          cVar5 = bVar4 + 0x37;
        }
        FUN_0c12a83c(acStack_42c,0x2cb2e5bc,cVar3);
        *pcVar6 = acStack_42c[0];
        FUN_0c12a83c(acStack_42c,0x2cb2e5bc,cVar5);
        pcVar6[1] = acStack_42c[0];
        pcVar6 = pcVar6 + 2;
        pbVar8 = pbVar7;
      } while (pbVar7 != param_2 + param_3);
      param_3 = param_3 << 1;
    }
    acStack_428[param_3] = '\0';
    FUN_0c130d20(7,0x2cc19d98,acStack_428);
    if (acStack_428[0] != '\0') {
      iVar2 = func_0x0c4c9518(param_1,acStack_428);
      return iVar2 == 0;
    }
    FUN_0c130d20(7,0x2cc19db8);
  }
  return false;
}


