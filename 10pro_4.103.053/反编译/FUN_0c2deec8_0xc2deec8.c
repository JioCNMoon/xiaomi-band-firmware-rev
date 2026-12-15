// FUN_0c2deec8 @ 0xc2deec8  (thumb)

void FUN_0c2deec8(undefined4 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  byte abStack_1ac [132];
  byte abStack_128 [132];
  byte abStack_a4 [132];
  
  pbVar1 = (byte *)FUN_0ca3ffd0(0x2cbf475c);
  if ((pbVar1 != (byte *)0x0) && (bVar7 = *pbVar1, bVar7 != 0)) {
    do {
      if ((bVar7 != 0x20) && (bVar7 != 9)) {
        iVar6 = 0;
        pbVar2 = abStack_1ac;
        pbVar3 = pbVar1;
        do {
          bVar7 = *pbVar3;
          pbVar4 = pbVar3 + 1;
          if ((bVar7 == 0) || (bVar7 == 0x3a)) break;
          iVar6 = iVar6 + 1;
          *pbVar2 = bVar7;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar4;
        } while (iVar6 != 0x80);
        abStack_1ac[iVar6] = 0;
        if (*pbVar3 != 0x3a) {
          return;
        }
        if (pbVar3 == pbVar1) {
          return;
        }
        pbVar2 = pbVar3 + 1;
        pbVar1 = abStack_128;
        do {
          bVar7 = *pbVar2;
          pbVar5 = pbVar2 + (-1 - (int)pbVar3);
          pbVar4 = pbVar2 + 1;
          if ((bVar7 == 0) || (bVar7 == 0x3d)) goto LAB_0c2def50;
          *pbVar1 = bVar7;
          pbVar2 = pbVar4;
          pbVar1 = pbVar1 + 1;
        } while (pbVar4 != pbVar3 + 0x81);
        pbVar5 = (byte *)0x80;
LAB_0c2def50:
        abStack_128[(int)pbVar5] = 0;
        if (*pbVar2 != 0x3d) {
          return;
        }
        if (pbVar3 + 1 == pbVar2) {
          return;
        }
        pbVar1 = pbVar2 + 1;
        pbVar3 = abStack_a4;
        do {
          bVar7 = *pbVar1;
          pbVar5 = pbVar1 + (-1 - (int)pbVar2);
          pbVar4 = pbVar1 + 1;
          if (((bVar7 & 0xdf) == 0) || (bVar7 == 9)) goto LAB_0c2def8e;
          *pbVar3 = bVar7;
          pbVar1 = pbVar4;
          pbVar3 = pbVar3 + 1;
        } while (pbVar4 != pbVar2 + 0x81);
        pbVar5 = (byte *)0x80;
LAB_0c2def8e:
        abStack_a4[(int)pbVar5] = 0;
        if (((*pbVar1 & 0xdf) != 0) && (*pbVar1 != 9)) {
          return;
        }
        if (pbVar2 + 1 == pbVar1) {
          return;
        }
        FUN_0c2dc8d0(param_1,abStack_1ac,abStack_128,abStack_a4);
        if (*pbVar1 == 0) {
          return;
        }
      }
      bVar7 = pbVar1[1];
      pbVar1 = pbVar1 + 1;
    } while (bVar7 != 0);
  }
  return;
}


