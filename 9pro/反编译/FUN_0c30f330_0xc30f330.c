// FUN_0c30f330 @ 0xc30f330  (thumb)

void FUN_0c30f330(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  byte **ppbVar12;
  uint uVar13;
  byte *pbStack_40;
  byte *pbStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  char cStack_2b;
  
  if (param_5 == '\0') {
    ppbVar12 = &pbStack_40;
  }
  else {
    ppbVar12 = &pbStack_3c;
  }
  uVar13 = 0;
  cVar11 = '\0';
  uStack_2c = 0;
  cStack_2b = '\x02';
  pbStack_40 = param_3;
  pbStack_3c = param_1;
  uStack_30 = param_4;
  while( true ) {
    while (cVar2 = cStack_2b, uVar3 = FUN_0c30df4c(&uStack_30,cStack_2b), uVar3 == 3) {
      cStack_2b = '\x03';
      if (cVar2 == '\x03') {
        cStack_2b = '\x02';
      }
    }
    uVar10 = uVar3;
    switch(uVar3) {
    case 0:
      if (cVar11 == '\0') {
        return;
      }
      func_0x0c4349f0(&uStack_30,auStack_38,8);
      uVar8 = uVar13;
      if (3 < uVar13) {
        uVar8 = 4;
      }
      pbVar5 = *ppbVar12;
      uVar8 = uVar8 & 0xff;
      uVar9 = uVar8 - ((int)pbVar5 - uVar8 * ((uint)pbVar5 / uVar8));
      cVar11 = cVar11 + -1;
      *ppbVar12 = pbVar5 + (uVar9 - uVar8 * (uVar9 / uVar8));
      break;
    case 1:
      if (cVar2 != '\x02') {
        uVar10 = 6;
      }
      break;
    case 2:
      uVar10 = (uint)(byte)((cVar2 + -1) * '\x02');
      break;
    default:
      if (uVar3 == 5) {
        uVar6 = 4;
      }
      else {
        uVar6 = 8;
      }
      iVar4 = FUN_0c30df4c(&uStack_30,uVar6);
      uVar10 = iVar4 + 2U & 0xff;
      break;
    case 4:
      uVar10 = 0;
      break;
    case 7:
      uVar10 = 1;
    }
    pbVar5 = pbStack_40;
    pbVar7 = pbStack_3c + uVar10;
    if (param_2 < pbVar7) break;
    if (uVar3 == 4) {
      pbVar5 = *ppbVar12;
      if (param_5 == '\0') {
        uVar13 = (int)param_2 - (int)pbStack_3c & 0xff;
        *pbVar5 = (byte)((int)param_2 - (int)pbStack_3c);
        if (uVar13 == 0) {
          return;
        }
        pbVar7 = pbVar5 + 1;
        pbVar5 = pbStack_3c;
      }
      else {
        uVar13 = (uint)*pbVar5;
        pbVar7 = pbStack_40;
        pbVar5 = pbVar5 + 1;
      }
      func_0x0c4349f0(pbVar7,pbVar5,uVar13);
      return;
    }
    if (uVar3 == 7) {
      bVar1 = *pbStack_3c;
      *pbStack_40 = bVar1;
      if (bVar1 == 0) {
        return;
      }
      pbStack_40 = pbStack_40 + 1;
      pbStack_3c = pbStack_3c + 1;
      func_0x0c4349f0(auStack_38,&uStack_30,8);
      uVar13 = FUN_0c30e2b4(&uStack_30);
      uVar3 = uVar13;
      if (3 < uVar13) {
        uVar3 = 4;
      }
      pbVar5 = *ppbVar12;
      uVar3 = uVar3 & 0xff;
      uVar10 = uVar3 - ((int)pbVar5 - uVar3 * ((uint)pbVar5 / uVar3));
      cVar11 = bVar1 - 1;
      *ppbVar12 = pbVar5 + (uVar10 - uVar3 * (uVar10 / uVar3));
    }
    else if (uVar3 == 2) {
      uVar3 = uVar10;
      if (3 < uVar10) {
        uVar3 = 4;
      }
      pbVar5 = *ppbVar12;
      uVar3 = uVar3 & 0xff;
      uVar8 = uVar3 - ((int)pbVar5 - uVar3 * ((uint)pbVar5 / uVar3));
      *ppbVar12 = pbVar5 + (uVar8 - uVar3 * (uVar8 / uVar3));
      pbVar7 = pbStack_3c;
      pbVar5 = pbStack_40;
      func_0x0c4349f0(pbStack_40,pbStack_3c,uVar10);
      pbStack_40 = pbVar5 + uVar10;
      pbStack_3c = pbVar7 + uVar10;
    }
    else {
      func_0x0c4349f0(pbStack_40,pbStack_3c,uVar10);
      pbStack_40 = pbVar5 + uVar10;
      pbStack_3c = pbVar7;
    }
  }
  return;
}


