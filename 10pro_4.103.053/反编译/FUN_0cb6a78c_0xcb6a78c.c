// FUN_0cb6a78c @ 0xcb6a78c  (thumb)

void FUN_0cb6a78c(char *param_1,char *param_2,char *param_3,byte *param_4,byte param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  char **ppcVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  char *pcStack_40;
  char *pcStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  
  uVar6 = 0;
  pcStack_40 = param_3;
  pcStack_3c = param_1;
  uVar7 = 2;
  uVar11 = 0;
  cVar9 = '\0';
  if ((param_5 & 1) == 0) {
    ppcVar10 = &pcStack_40;
  }
  else {
    ppcVar10 = &pcStack_3c;
  }
  uStack_34 = CONCAT22(uStack_34._2_2_,0x200);
  pbStack_38 = param_4;
LAB_0cb6a7c6:
  while( true ) {
    uVar5 = uStack_34;
    uVar2 = 8 - uVar6 & 0xff;
    if (uVar7 < uVar2) {
      uVar2 = (1 << uVar7) - 1U & (int)(uint)*param_4 >> uVar6;
    }
    else {
      pbStack_38 = param_4 + 1;
      uVar2 = ((1 << (uVar7 - uVar2 & 0xff)) - 1U & (uint)param_4[1]) << uVar2 |
              (int)(uint)*param_4 >> uVar6;
      param_4 = pbStack_38;
    }
    uVar2 = uVar2 & 0xff;
    uVar6 = uVar6 + uVar7 & 0xff;
    if (7 < uVar6) {
      uVar6 = uVar6 - 8 & 0xff;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6);
    if (uVar2 != 3) break;
    bVar13 = uVar7 == 3;
    uVar7 = 3;
    if (bVar13) {
      uVar7 = 2;
    }
    uStack_34._2_2_ = SUB42(uVar5,2);
    uStack_34 = (uint)CONCAT21(uStack_34._2_2_,(char)uVar7) << 8;
  }
  switch(uVar2) {
  case 0:
    if (cVar9 == '\0') {
      return;
    }
    uVar7 = uVar11;
    if (3 < uVar11) {
      uVar7 = 4;
    }
    pcVar4 = *ppcVar10;
    uVar7 = uVar7 & 0xff;
    uVar6 = uVar7 - ((int)pcVar4 - uVar7 * ((uint)pcVar4 / uVar7));
    *ppcVar10 = pcVar4 + (uVar6 - uVar7 * (uVar6 / uVar7));
    cVar9 = cVar9 + -1;
    pbStack_38 = pbStack_30;
    uStack_34 = uStack_2c;
    if (param_2 < pcStack_3c) {
      return;
    }
    uVar7 = 0;
    pcVar4 = pcStack_3c;
    break;
  case 1:
    if (uVar7 == 2) {
      if (param_2 < pcStack_3c + 1) {
        return;
      }
      uVar7 = 1;
      pcVar4 = pcStack_3c + 1;
    }
    else {
      if (param_2 < pcStack_3c + 6) {
        return;
      }
      uVar7 = 6;
      pcVar4 = pcStack_3c + 6;
    }
    break;
  case 2:
    uVar7 = (uVar7 - 1) * 2 & 0xff;
    if (param_2 < pcStack_3c + uVar7) {
      return;
    }
    uVar6 = uVar7;
    if (3 < uVar7) {
      uVar6 = 4;
    }
    pcVar4 = *ppcVar10;
    uVar5 = uVar6 - ((int)pcVar4 - uVar6 * ((uint)pcVar4 / uVar6));
    *ppcVar10 = pcVar4 + (uVar5 - uVar6 * (uVar5 / uVar6));
    pcVar1 = pcStack_3c;
    pcVar4 = pcStack_40;
    func_0x0cbbb388(pcStack_40,pcStack_3c,uVar7);
    pcStack_40 = pcVar4 + uVar7;
    pcStack_3c = pcVar1 + uVar7;
    uVar7 = uStack_34 >> 8 & 0xff;
    uVar6 = uStack_34 & 0xff;
    param_4 = pbStack_38;
    goto LAB_0cb6a7c6;
  default:
    if (uVar2 == 5) {
      iVar12 = 4;
      uVar2 = 4;
      uVar5 = 0xf;
      uVar7 = uVar6 - 4 & 0xff;
    }
    else {
      iVar12 = 8;
      uVar5 = 0xff;
      uVar2 = 8;
      uVar7 = uVar6;
    }
    uVar8 = 8 - uVar6 & 0xff;
    if (uVar2 < uVar8) {
      uVar5 = uVar5 & (int)(uint)*param_4 >> uVar6;
    }
    else {
      pbStack_38 = param_4 + 1;
      uVar5 = (((1 << (iVar12 - uVar8 & 0xff)) - 1U & (uint)param_4[1]) << uVar8 |
              (int)(uint)*param_4 >> uVar6) & 0xff;
    }
    uVar3 = (char)uVar7;
    if ((uVar7 + 8 & 0xff) < 8) {
      uVar3 = (char)(uVar7 + 8);
    }
    uVar7 = uVar5 + 2 & 0xff;
    uStack_34 = CONCAT31(uStack_34._1_3_,uVar3);
    pcVar4 = pcStack_3c + uVar7;
    if (param_2 < pcStack_3c + uVar7) {
      return;
    }
    break;
  case 4:
    if (pcStack_3c <= param_2) {
      pcVar4 = *ppcVar10;
      if ((param_5 & 1) != 0) {
        func_0x0cbbb388(pcStack_40,pcVar4 + 1,*pcVar4);
        return;
      }
      *pcVar4 = (char)((int)param_2 - (int)pcStack_3c);
      if (((int)param_2 - (int)pcStack_3c & 0xffU) != 0) {
        func_0x0cbbb388(pcVar4 + 1);
        return;
      }
    }
    return;
  case 7:
    goto code_r0x0cb6a84c;
  }
  pcVar1 = pcStack_40;
  func_0x0cbbb388(pcStack_40,pcStack_3c,uVar7);
  pcStack_40 = pcVar1 + uVar7;
  pcStack_3c = pcVar4;
  uVar6 = uStack_34 & 0xff;
  uVar7 = uStack_34 >> 8 & 0xff;
  param_4 = pbStack_38;
  goto LAB_0cb6a7c6;
code_r0x0cb6a84c:
  if (param_2 < pcStack_3c + 1) {
    return;
  }
  cVar9 = *pcStack_3c;
  *pcStack_40 = cVar9;
  pcStack_40 = pcStack_40 + 1;
  if (cVar9 == '\0') {
    return;
  }
  uStack_2c = uStack_34;
  pbStack_30 = pbStack_38;
  pcStack_3c = pcStack_3c + 1;
  uVar11 = FUN_0cb6a3c4(&pbStack_38);
  uVar5 = uVar11;
  if (3 < uVar11) {
    uVar5 = 4;
  }
  pcVar4 = *ppcVar10;
  uVar5 = uVar5 & 0xff;
  uVar2 = uVar5 - ((int)pcVar4 - uVar5 * ((uint)pcVar4 / uVar5));
  cVar9 = cVar9 + -1;
  *ppcVar10 = pcVar4 + (uVar2 - uVar5 * (uVar2 / uVar5));
  goto LAB_0cb6a7c6;
}


