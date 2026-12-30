// FUN_0c26f53c @ 0xc26f53c  (thumb)

byte * FUN_0c26f53c(int param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar2 = (byte *)*param_2;
  uVar3 = (uint)*pbVar2;
  pbVar5 = pbVar2;
  if (uVar3 == 0x22) {
    bVar4 = pbVar2[1];
    pbVar7 = pbVar2 + 1;
    if (bVar4 != 0) {
      pbVar8 = (byte *)0x0;
      pbVar6 = pbVar7;
      if (bVar4 == 0x5c) goto LAB_0c26f592;
LAB_0c26f582:
      if (bVar4 != 0x22) {
        bVar4 = pbVar6[1];
        while (pbVar6 = pbVar6 + 1, bVar4 != 0) {
          while( true ) {
            if (bVar4 != 0x5c) goto LAB_0c26f582;
LAB_0c26f592:
            bVar4 = pbVar6[1];
            if ((bVar4 != 0x5c) && (bVar4 != 0x22)) break;
            bVar4 = pbVar6[2];
            if (pbVar8 == (byte *)0x0) {
              pbVar8 = pbVar6;
            }
            pbVar6 = pbVar6 + 2;
            if (bVar4 == 0) goto LAB_0c26f560;
          }
        }
        goto LAB_0c26f560;
      }
      *param_3 = (int)pbVar6;
      pbVar5 = pbVar8;
      if (pbVar8 != (byte *)0x0) {
        do {
          while ((pbVar2 = pbVar5, *pbVar8 != 0x5c ||
                 ((bVar4 = pbVar8[1], bVar4 != 0x5c && (bVar4 != 0x22))))) {
            *pbVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            pbVar5 = pbVar2 + 1;
            if ((byte *)*param_3 <= pbVar8) goto LAB_0c26f5f0;
          }
          *pbVar2 = bVar4;
          pbVar8 = pbVar8 + 2;
          pbVar5 = pbVar2 + 1;
        } while (pbVar8 < (byte *)*param_3);
LAB_0c26f5f0:
        *param_3 = (int)(pbVar2 + 1);
        pbVar6 = pbVar8;
      }
      uVar3 = (uint)pbVar6[1];
      bVar1 = false;
      pbVar6 = pbVar6 + 1;
      if (uVar3 != 0) {
        do {
          if ((uVar3 == 0x3b) || (param_4 == uVar3)) break;
          if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
            bVar1 = true;
          }
          pbVar6 = pbVar6 + 1;
          uVar3 = (uint)*pbVar6;
        } while (uVar3 != 0);
        if (bVar1) {
          FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb48464,uVar3,param_4,param_4);
        }
      }
      *param_2 = (int)pbVar6;
      return pbVar7;
    }
  }
  else if (uVar3 == 0) goto LAB_0c26f564;
LAB_0c26f560:
  do {
    if ((uVar3 == 0x3b) || (param_4 == uVar3)) break;
    pbVar5 = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
  } while (uVar3 != 0);
LAB_0c26f564:
  *param_3 = (int)pbVar5;
  *param_2 = (int)pbVar5;
  return pbVar2;
}


