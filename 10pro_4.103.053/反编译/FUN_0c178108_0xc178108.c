// FUN_0c178108 @ 0xc178108  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c178108(int *param_1,char *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 byte param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [440];
  uint uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  int iStack_5c;
  char *pcStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  undefined1 uStack_31;
  byte *pbStack_30;
  int aiStack_2c [2];
  
  iStack_4c = param_5;
  uVar8 = (uint)param_7;
  *param_1 = 0;
  param_1[1] = 0;
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return;
  }
  if ((param_7 & 1) == 0) {
    iStack_5c = param_6;
    if (param_6 < 1) {
      iStack_5c = 0x1fffffff;
    }
  }
  else {
    iStack_5c = 0x1fffffff;
  }
  uStack_50 = (uint)*(ushort *)(param_3 + 0xc);
  cVar5 = *param_2;
  if (cVar5 != '\0') {
    pbStack_3c = (byte *)0x0;
    uStack_44 = uVar8 & 3;
    iStack_54 = uStack_50 + param_5;
    pcStack_58 = param_2;
    uStack_40 = param_4;
    do {
      uVar2 = uStack_40;
      if (uStack_44 == 0) {
        uStack_31 = 0;
        pbVar7 = (byte *)0x0;
        iVar4 = iStack_5c;
        piStack_48 = param_1;
        do {
          pbStack_30 = pbVar7;
          if ((cVar5 == '\0') || (iVar4 < 1)) {
LAB_0c1781e8:
            param_1 = piStack_48;
            if (pbVar7 == (byte *)0x0) {
              FUN_0c1777c8(param_2,&pbStack_30);
              pbVar7 = pbStack_30;
            }
            break;
          }
          uStack_70 = uVar8;
          if (pbVar7 == (byte *)0x0) {
            uStack_70 = uVar8 | 4;
          }
          puStack_68 = &uStack_31;
          piStack_6c = aiStack_2c;
          aiStack_2c[0] = 0;
          iVar3 = FUN_0c177a7c(param_2 + (int)pbVar7,param_3,uVar2,iVar4);
          iVar4 = iVar4 - aiStack_2c[0];
          if (iVar3 == 0) goto LAB_0c1781e8;
          pbVar7 = pbVar7 + iVar3;
          pbStack_30 = pbVar7;
          if ((*param_2 == '\n') || (*param_2 == '\r')) goto LAB_0c1781e8;
          cVar5 = param_2[(int)pbVar7];
          if ((cVar5 == '\n') || (cVar5 == '\r')) {
            pbVar7 = pbVar7 + 1;
            pbStack_30 = pbVar7;
            goto LAB_0c1781e8;
          }
          param_1 = piStack_48;
        } while (pbVar7 != (byte *)0xffffffff);
      }
      else {
        pbVar7 = (byte *)(param_2 + -1);
        do {
          pbVar1 = pbVar7 + 1;
          if ((*pbVar1 < 0xe) && (-1 < (-0x2402 >> (uint)*pbVar1) << 0x1f)) {
            pbVar7 = pbVar7 + (1 - (int)param_2);
            if (param_2[(int)pbVar7] != '\0') {
              pbVar7 = pbVar7 + 1;
            }
            goto LAB_0c1781f6;
          }
          pbVar7 = pbVar1;
        } while (pbVar1 != (byte *)(param_2 + -2));
        pbVar7 = (byte *)0xffffffff;
      }
LAB_0c1781f6:
      pbStack_3c = pbStack_3c + (int)pbVar7;
      if (param_1[1] + iStack_54 < 0) {
        iVar4 = FUN_0c17a228(0x2cbe08f0);
        if (iVar4 == 0) goto LAB_0c175d2a;
        pcVar6 = (char *)(iVar4 + 0x2cbe08f1);
        goto LAB_0c175d20;
      }
      param_1[1] = param_1[1] + uStack_50 + iStack_4c;
      iVar4 = FUN_0c177f9c(param_2,pbVar7,param_3,uStack_40);
      if (iVar4 < *param_1) {
        iVar4 = *param_1;
      }
      *param_1 = iVar4;
      cVar5 = pcStack_58[(int)pbStack_3c];
      param_2 = pcStack_58 + (int)pbStack_3c;
    } while (cVar5 != '\0');
    iVar4 = param_1[1];
    if ((pbStack_3c != (byte *)0x0) && ((param_2[-1] == '\n' || (param_2[-1] == '\r')))) {
      iVar4 = iVar4 + iStack_54;
    }
    if (iVar4 != 0) {
      param_1[1] = iVar4 - iStack_4c;
      return;
    }
  }
  param_1[1] = uStack_50;
  return;
LAB_0c175d20:
  pcVar6 = pcVar6 + -1;
  if ((*pcVar6 == '/') || (*pcVar6 == '\\')) {
    iVar4 = iVar4 + 1;
    goto LAB_0c175d2a;
  }
  iVar4 = iVar4 + -1;
  if (iVar4 == 0) {
LAB_0c175d2a:
    uVar8 = FUN_0c17d984();
    if (pcRam201014e4 != (code *)0x0) {
      FUN_0c17a1d8(auStack_328,0x100,0x2cbe0924,&param_6);
      FUN_0c17a1b4(auStack_228,0x200,0x2cbe06dc,uRam2cd866c0,uVar8 / 1000,uVar8 % 1000,
                   uVar8 - uRam201014e8,0x2cd86acc,auStack_328,iVar4 + 0x2cbe08f0,0x76);
      (*pcRam201014e4)(2,auStack_228);
    }
    uRam201014e8 = uVar8;
    return;
  }
  goto LAB_0c175d20;
}


