// FUN_0c19839c @ 0xc19839c  (thumb)

byte FUN_0c19839c(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  pbVar10 = (byte *)param_1[1];
  pbVar9 = (byte *)(*param_1 + 1);
  do {
    if (pbVar10 == pbVar9 + -1) {
      return 0;
    }
    bVar2 = pbVar9[-1];
    bVar1 = *param_2;
    if ((bVar2 & 1) == 0) {
      uVar6 = (uint)(bVar2 >> 1);
    }
    else {
      uVar6 = *(uint *)(pbVar9 + 3);
    }
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
    }
    else {
      uVar8 = *(uint *)(param_2 + 4);
    }
    if (uVar8 == uVar6) {
      pbVar3 = pbVar9;
      if ((bVar2 & 1) != 0) {
        pbVar3 = *(byte **)(pbVar9 + 7);
      }
      pbVar5 = param_2 + 1;
      if ((bVar1 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 8);
      }
      if ((bVar2 & 1) == 0) {
        pbVar5 = pbVar5 + -1;
        pbVar7 = pbVar3 + uVar6;
        while( true ) {
          if (pbVar3 == pbVar7) {
            return 1;
          }
          pbVar5 = pbVar5 + 1;
          if (*pbVar3 != *pbVar5) break;
          pbVar3 = pbVar3 + 1;
        }
      }
      else {
        iVar4 = FUN_0c06ee02();
        if (iVar4 == 0) {
          return bVar2 & 1;
        }
      }
    }
    pbVar9 = pbVar9 + 0xc;
  } while( true );
}


