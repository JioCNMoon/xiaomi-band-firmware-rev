// FUN_0c73675c @ 0xc73675c  (thumb)

void FUN_0c73675c(char *param_1,char *param_2,char *param_3,byte *param_4,byte param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char **ppcVar11;
  bool bVar12;
  uint uStack_4c;
  char *pcStack_48;
  char *pcStack_40;
  char *pcStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  
  uVar8 = 0;
  uVar10 = 2;
  pcStack_40 = param_3;
  pcStack_3c = param_1;
  if ((param_5 & 1) == 0) {
    ppcVar11 = &pcStack_40;
  }
  else {
    ppcVar11 = &pcStack_3c;
  }
  uStack_34 = CONCAT22(uStack_34._2_2_,0x200);
  uStack_4c = 0;
  cVar7 = '\0';
  pbStack_38 = param_4;
LAB_0c736796:
  while( true ) {
    uVar6 = uStack_34;
    uVar3 = 8 - uVar8 & 0xff;
    if (uVar10 < uVar3) {
      uVar3 = (1 << uVar10) - 1U & (int)(uint)*param_4 >> uVar8;
    }
    else {
      pbStack_38 = param_4 + 1;
      uVar3 = ((1 << (uVar10 - uVar3 & 0xff)) - 1U & (uint)param_4[1]) << uVar3 |
              (int)(uint)*param_4 >> uVar8;
      param_4 = pbStack_38;
    }
    uVar3 = uVar3 & 0xff;
    uVar8 = uVar8 + uVar10 & 0xff;
    if (7 < uVar8) {
      uVar8 = uVar8 - 8 & 0xff;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar8);
    if (uVar3 != 3) break;
    bVar12 = uVar10 == 3;
    uVar10 = 3;
    if (bVar12) {
      uVar10 = 2;
    }
    uStack_34._2_2_ = SUB42(uVar6,2);
    uStack_34 = (uint)CONCAT21(uStack_34._2_2_,(char)uVar10) << 8;
  }
  switch(uVar3) {
  case 0:
    if (cVar7 == '\0') {
      return;
    }
    pcVar4 = *ppcVar11;
    uVar10 = uStack_4c;
    if (3 < uStack_4c) {
      uVar10 = 4;
    }
    cVar7 = cVar7 + -1;
    uVar10 = uVar10 & 0xff;
    uVar8 = uVar10 - ((int)pcVar4 - uVar10 * ((uint)pcVar4 / uVar10));
    *ppcVar11 = pcVar4 + (uVar8 - uVar10 * (uVar8 / uVar10));
    pbStack_38 = pbStack_30;
    uStack_34 = uStack_2c;
    if (param_2 < pcStack_3c) {
      return;
    }
    uVar6 = 0;
    uVar10 = uStack_2c >> 8 & 0xff;
    uVar8 = uStack_2c & 0xff;
    pcStack_48 = pcStack_3c;
    param_4 = pbStack_30;
    break;
  case 1:
    if (uVar10 == 2) {
      pcStack_48 = pcStack_3c + 1;
      if (param_2 < pcStack_48) {
        return;
      }
      uVar6 = 1;
    }
    else {
      pcStack_48 = pcStack_3c + 6;
      if (param_2 < pcStack_48) {
        return;
      }
      uVar6 = 6;
    }
    break;
  case 2:
    uVar6 = (uVar10 - 1) * 2 & 0xff;
    if (param_2 < pcStack_3c + uVar6) {
      return;
    }
    uVar3 = uVar6;
    if (3 < uVar6) {
      uVar3 = 4;
    }
    pcVar4 = *ppcVar11;
    uVar5 = uVar3 - ((int)pcVar4 - uVar3 * ((uint)pcVar4 / uVar3));
    *ppcVar11 = pcVar4 + (uVar5 - uVar3 * (uVar5 / uVar3));
    pcVar4 = pcStack_3c;
    iVar1 = func_0x0c4c8db0(pcStack_40);
    pcStack_40 = (char *)(iVar1 + uVar6);
    pcStack_3c = pcVar4 + uVar6;
    goto LAB_0c736796;
  default:
    if (uVar3 == 5) {
      uVar3 = 4;
      uVar5 = 0xf;
      uVar6 = uVar8 - 4 & 0xff;
    }
    else {
      uVar5 = 0xff;
      uVar3 = 8;
      uVar6 = uVar8;
    }
    uVar9 = 8 - uVar8 & 0xff;
    if (uVar3 < uVar9) {
      uVar5 = uVar5 & (int)(uint)*param_4 >> uVar8;
      pbVar2 = param_4;
    }
    else {
      pbVar2 = param_4 + 1;
      uVar5 = (((1 << (uVar3 - uVar9 & 0xff)) - 1U & (uint)param_4[1]) << uVar9 |
              (int)(uint)*param_4 >> uVar8) & 0xff;
      pbStack_38 = pbVar2;
    }
    uVar8 = uVar6 + 8 & 0xff;
    if (7 < uVar8) {
      uVar8 = uVar6;
    }
    uVar6 = uVar5 + 2 & 0xff;
    pcStack_48 = pcStack_3c + uVar6;
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar8);
    param_4 = pbVar2;
    if (param_2 < pcStack_48) {
      return;
    }
    break;
  case 4:
    if (pcStack_3c <= param_2) {
      pcVar4 = *ppcVar11;
      if ((param_5 & 1) != 0) {
        func_0x0c4c8db0(pcStack_40,pcVar4 + 1,*pcVar4);
        return;
      }
      *pcVar4 = (char)((int)param_2 - (int)pcStack_3c);
      if (((int)param_2 - (int)pcStack_3c & 0xffU) != 0) {
        func_0x0c4c8db0(pcVar4 + 1);
        return;
      }
    }
    return;
  case 7:
    goto code_r0x0c73681a;
  }
  iVar1 = func_0x0c4c8db0(pcStack_40,pcStack_3c);
  pcStack_40 = (char *)(iVar1 + uVar6);
  pcStack_3c = pcStack_48;
  goto LAB_0c736796;
code_r0x0c73681a:
  if (param_2 < pcStack_3c + 1) {
    return;
  }
  cVar7 = *pcStack_3c;
  *pcStack_40 = cVar7;
  pcStack_40 = pcStack_40 + 1;
  if (cVar7 == '\0') {
    return;
  }
  cVar7 = cVar7 + -1;
  uStack_2c = uStack_34;
  pbStack_30 = pbStack_38;
  pcStack_3c = pcStack_3c + 1;
  uStack_4c = FUN_0c736394(&pbStack_38);
  uVar6 = uStack_4c;
  if (3 < uStack_4c) {
    uVar6 = 4;
  }
  pcVar4 = *ppcVar11;
  uVar6 = uVar6 & 0xff;
  uVar3 = uVar6 - ((int)pcVar4 - uVar6 * ((uint)pcVar4 / uVar6));
  *ppcVar11 = pcVar4 + (uVar3 - uVar6 * (uVar3 / uVar6));
  goto LAB_0c736796;
}


