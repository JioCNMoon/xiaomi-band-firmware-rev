// FUN_0c7364d8 @ 0xc7364d8  (thumb)

uint FUN_0c7364d8(char *param_1,char *param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  char **ppcVar10;
  uint uVar11;
  char *apcStack_44 [2];
  char *pcStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  
  pcStack_3c = (char *)0x0;
  uVar6 = 0;
  uVar8 = 2;
  uVar11 = 0;
  cVar9 = '\0';
  apcStack_44[0] = param_1;
  if ((param_4 & 1) == 0) {
    ppcVar10 = &pcStack_3c;
  }
  else {
    ppcVar10 = apcStack_44;
  }
  pbStack_38 = param_3;
  uStack_34 = CONCAT22(uStack_34._2_2_,0x200);
LAB_0c736516:
  do {
    while( true ) {
      uVar5 = uStack_34;
      uVar1 = 8 - uVar6 & 0xff;
      if (uVar8 < uVar1) {
        uVar1 = (1 << uVar8) - 1U & (int)(uint)*param_3 >> uVar6;
      }
      else {
        pbStack_38 = param_3 + 1;
        uVar1 = ((1 << (uVar8 - uVar1 & 0xff)) - 1U & (uint)param_3[1]) << uVar1 |
                (int)(uint)*param_3 >> uVar6;
        param_3 = param_3 + 1;
      }
      uVar1 = uVar1 & 0xff;
      uVar6 = uVar6 + uVar8 & 0xff;
      if (7 < uVar6) {
        uVar6 = uVar6 - 8 & 0xff;
      }
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6);
      if (uVar1 != 3) break;
      if (uVar8 == 2) {
        uVar8 = 3;
      }
      else {
        uVar8 = 2;
      }
      uStack_34._2_2_ = SUB42(uVar5,2);
      uStack_34 = (uint)CONCAT21(uStack_34._2_2_,(char)uVar8) << 8;
    }
    switch(uVar1) {
    case 0:
      if (cVar9 == '\0') goto joined_r0x0c736626;
      uVar6 = uVar11;
      if (3 < uVar11) {
        uVar6 = 4;
      }
      pcVar3 = *ppcVar10;
      uVar6 = uVar6 & 0xff;
      uVar8 = uVar6 - ((int)pcVar3 - uVar6 * ((uint)pcVar3 / uVar6));
      *ppcVar10 = pcVar3 + (uVar8 - uVar6 * (uVar8 / uVar6));
      cVar9 = cVar9 + -1;
      uStack_34 = uStack_2c;
      pbStack_38 = pbStack_30;
      if (param_2 < apcStack_44[0]) goto joined_r0x0c736626;
      uVar5 = 0;
      uVar8 = uStack_2c >> 8 & 0xff;
      uVar6 = uStack_2c & 0xff;
      param_3 = pbStack_30;
      pcVar3 = apcStack_44[0];
      break;
    case 1:
      if (uVar8 == 2) {
        if (param_2 < apcStack_44[0] + 1) goto joined_r0x0c736626;
        uVar5 = 1;
        pcVar3 = apcStack_44[0] + 1;
      }
      else {
        if (param_2 < apcStack_44[0] + 6) goto joined_r0x0c736626;
        uVar5 = 6;
        pcVar3 = apcStack_44[0] + 6;
      }
      break;
    case 2:
      uVar5 = (uVar8 - 1) * 2 & 0xff;
      if (param_2 < apcStack_44[0] + uVar5) goto joined_r0x0c736626;
      uVar1 = uVar5;
      if (3 < uVar5) {
        uVar1 = 4;
      }
      uVar4 = uVar1 - ((int)*ppcVar10 - uVar1 * ((uint)*ppcVar10 / uVar1));
      *ppcVar10 = *ppcVar10 + (uVar4 - uVar1 * (uVar4 / uVar1));
      pcVar3 = apcStack_44[0] + uVar5;
      break;
    default:
      if (uVar1 == 5) {
        uVar1 = 4;
        uVar4 = 0xf;
        uVar5 = uVar6 - 4 & 0xff;
      }
      else {
        uVar4 = 0xff;
        uVar1 = 8;
        uVar5 = uVar6;
      }
      uVar7 = 8 - uVar6 & 0xff;
      if (uVar1 < uVar7) {
        uVar4 = uVar4 & (int)(uint)*param_3 >> uVar6;
        pbVar2 = param_3;
      }
      else {
        pbVar2 = param_3 + 1;
        pbStack_38 = pbVar2;
        uVar4 = ((int)(uint)*param_3 >> uVar6 |
                ((1 << (uVar1 - uVar7 & 0xff)) - 1U & (uint)param_3[1]) << uVar7) & 0xff;
      }
      uVar6 = uVar5 + 8 & 0xff;
      if (7 < uVar6) {
        uVar6 = uVar5;
      }
      uVar5 = uVar4 + 2 & 0xff;
      uStack_34 = (uint)uStack_34._1_3_ << 8;
      param_3 = pbVar2;
      pcVar3 = apcStack_44[0] + uVar5;
      if (param_2 < apcStack_44[0] + uVar5) goto joined_r0x0c736626;
      break;
    case 4:
      if (apcStack_44[0] <= param_2) {
        if ((param_4 & 1) == 0) {
          param_2 = param_2 + (2 - (int)apcStack_44[0]);
        }
        else {
          param_2 = (char *)(uint)(byte)**ppcVar10;
        }
        pcStack_3c = pcStack_3c + (int)param_2;
      }
joined_r0x0c736626:
      if (-1 < (int)(param_4 << 0x1e)) {
        return (uint)pcStack_3c & 0xffff;
      }
      return (int)apcStack_44[0] - (int)param_1 & 0xffff;
    case 7:
      pcVar3 = apcStack_44[0] + 1;
      if (pcVar3 <= param_2) {
        cVar9 = *apcStack_44[0];
        pcStack_3c = pcStack_3c + 1;
        apcStack_44[0] = pcVar3;
        if (cVar9 != '\0') goto code_r0x0c7365be;
      }
      goto joined_r0x0c736626;
    }
    apcStack_44[0] = pcVar3;
    pcStack_3c = pcStack_3c + uVar5;
  } while( true );
code_r0x0c7365be:
  uStack_2c = uStack_34;
  pbStack_30 = pbStack_38;
  uVar11 = FUN_0c736394(&pbStack_38);
  uVar5 = uVar11;
  if (3 < uVar11) {
    uVar5 = 4;
  }
  pcVar3 = *ppcVar10;
  uVar5 = uVar5 & 0xff;
  uVar1 = uVar5 - ((int)pcVar3 - uVar5 * ((uint)pcVar3 / uVar5));
  cVar9 = cVar9 + -1;
  *ppcVar10 = pcVar3 + (uVar1 - uVar5 * (uVar1 / uVar5));
  goto LAB_0c736516;
}


