// FUN_0c674cf8 @ 0xc674cf8  (thumb)

void FUN_0c674cf8(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  char cVar7;
  byte *pbVar3;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c130d20(6,0x2cc19d54,0x2cd52424);
  }
  else {
    if (param_2 != 0) {
      pbVar3 = param_1;
      pcVar6 = &stack0xffffffe8 + -(param_2 * 3 + 8U & 0xfffffff8);
      do {
        pbVar2 = pbVar3 + 1;
        bVar1 = *pbVar3;
        pcVar6[2] = ' ';
        bVar4 = bVar1 & 0xf;
        if (bVar1 < 0xa0) {
          cVar7 = (bVar1 >> 4) + 0x30;
        }
        else {
          cVar7 = (bVar1 >> 4) + 0x37;
        }
        if (bVar4 < 10) {
          cVar5 = bVar4 + 0x30;
        }
        else {
          cVar5 = bVar4 + 0x37;
        }
        *pcVar6 = cVar7;
        pcVar6[1] = cVar5;
        pcVar6 = pcVar6 + 3;
        pbVar3 = pbVar2;
      } while (pbVar2 != param_1 + param_2);
    }
    (&stack0xffffffe8 + -(param_2 * 3 + 8U & 0xfffffff8))[param_2 * 3] = '\0';
    FUN_0c130d20(6,0x2cc19d84,0x2cd52424);
  }
  return;
}


