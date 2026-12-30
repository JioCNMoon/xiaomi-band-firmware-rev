// FUN_0c30f132 @ 0xc30f132  (thumb)

uint FUN_0c30f132(char *param_1,char *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  char **ppcVar11;
  char *apcStack_44 [2];
  char *pcStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  char cStack_2b;
  
  uVar10 = 0;
  cVar9 = '\0';
  pcStack_3c = (char *)0x0;
  if ((param_4 & 1) == 0) {
    ppcVar11 = &pcStack_3c;
  }
  else {
    ppcVar11 = apcStack_44;
  }
  uStack_2c = 0;
  cStack_2b = '\x02';
  apcStack_44[0] = param_1;
  uStack_30 = param_3;
  while( true ) {
    while (cVar1 = cStack_2b, uVar2 = FUN_0c30df4c(&uStack_30), uVar2 == 3) {
      cStack_2b = '\x03';
      if (cVar1 != '\x02') {
        cStack_2b = '\x02';
      }
    }
    uVar8 = uVar2;
    switch(uVar2) {
    case 0:
      if (cVar9 == '\0') goto LAB_0c30f2b2;
      func_0x0c4349f0(&uStack_30,auStack_38,8);
      uVar5 = uVar10;
      if (3 < uVar10) {
        uVar5 = 4;
      }
      pcVar3 = *ppcVar11;
      uVar5 = uVar5 & 0xff;
      uVar7 = uVar5 - ((int)pcVar3 - uVar5 * ((uint)pcVar3 / uVar5));
      cVar9 = cVar9 + -1;
      *ppcVar11 = pcVar3 + (uVar7 - uVar5 * (uVar7 / uVar5));
      break;
    case 1:
      if (cVar1 != '\x02') {
        uVar8 = 6;
      }
      break;
    case 2:
      uVar8 = (uint)(byte)((cVar1 + -1) * '\x02');
      break;
    default:
      if (uVar2 == 5) {
        uVar6 = 4;
      }
      else {
        uVar6 = 8;
      }
      iVar4 = FUN_0c30df4c(&uStack_30,uVar6);
      uVar8 = iVar4 + 2U & 0xff;
      break;
    case 4:
      uVar8 = 0;
      break;
    case 7:
      uVar8 = 1;
    }
    if (param_2 < apcStack_44[0] + uVar8) goto LAB_0c30f2b2;
    if (uVar2 == 4) break;
    if (uVar2 == 7) {
      cVar9 = *apcStack_44[0];
      pcStack_3c = pcStack_3c + 1;
      apcStack_44[0] = apcStack_44[0] + 1;
      if (cVar9 == '\0') goto LAB_0c30f2b2;
      func_0x0c4349f0(auStack_38,&uStack_30,8);
      uVar10 = FUN_0c30e2b4(&uStack_30);
      uVar2 = uVar10;
      if (3 < uVar10) {
        uVar2 = 4;
      }
      pcVar3 = *ppcVar11;
      uVar2 = uVar2 & 0xff;
      uVar8 = uVar2 - ((int)pcVar3 - uVar2 * ((uint)pcVar3 / uVar2));
      cVar9 = cVar9 + -1;
      *ppcVar11 = pcVar3 + (uVar8 - uVar2 * (uVar8 / uVar2));
    }
    else {
      if (uVar2 == 2) {
        uVar2 = uVar8;
        if (3 < uVar8) {
          uVar2 = 4;
        }
        pcVar3 = *ppcVar11;
        uVar2 = uVar2 & 0xff;
        uVar5 = uVar2 - ((int)pcVar3 - uVar2 * ((uint)pcVar3 / uVar2));
        *ppcVar11 = pcVar3 + (uVar5 - uVar2 * (uVar5 / uVar2));
      }
      apcStack_44[0] = apcStack_44[0] + uVar8;
      pcStack_3c = pcStack_3c + uVar8;
    }
  }
  if ((param_4 & 1) == 0) {
    param_2 = param_2 + (2 - (int)apcStack_44[0]);
  }
  else {
    param_2 = (char *)(uint)(byte)**ppcVar11;
  }
  pcStack_3c = pcStack_3c + (int)param_2;
LAB_0c30f2b2:
  if ((param_4 & 2) != 0) {
    pcStack_3c = apcStack_44[0] + -(int)param_1;
  }
  return (uint)pcStack_3c & 0xffff;
}


