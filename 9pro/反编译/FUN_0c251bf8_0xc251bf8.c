// FUN_0c251bf8 @ 0xc251bf8  (thumb)

void FUN_0c251bf8(undefined1 *param_1)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  char acStack_118 [192];
  undefined1 uStack_58;
  
  pbVar6 = param_1 + -1;
  pcVar3 = acStack_118;
  do {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
    bVar4 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar2 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar2 = (bVar1 >> 4) + 0x57;
    }
    if (bVar4 < 10) {
      cVar5 = bVar4 + 0x30;
    }
    else {
      cVar5 = bVar4 + 0x57;
    }
    *pcVar3 = cVar2;
    pcVar3[1] = cVar5;
    pcVar3 = pcVar3 + 2;
  } while (pbVar6 != param_1 + 0x5f);
  uStack_58 = 0;
  FUN_0c45f308(0x2c6ae5cb);
  FUN_0c06b0e8(6,0x2c6ae5f3,0x2c6ad471,0x2c6aff2d,*param_1);
  return;
}


