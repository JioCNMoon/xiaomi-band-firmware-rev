// FUN_0c0ac39c @ 0xc0ac39c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0ac39c(int *param_1,char *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 byte param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbStack_3c;
  undefined1 uStack_31;
  byte *pbStack_30;
  int aiStack_2c [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = (uint)param_7;
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return;
  }
  if ((param_7 & 1) == 0) {
    if (param_6 < 1) {
      param_6 = 0x1fffffff;
    }
  }
  else {
    param_6 = 0x1fffffff;
  }
  cVar4 = *param_2;
  uVar8 = (uint)*(ushort *)(param_3 + 0xc);
  if (cVar4 != '\0') {
    pbStack_3c = (byte *)0x0;
    pcVar6 = param_2;
    do {
      if ((param_7 & 3) == 0) {
        uStack_31 = 0;
        pbVar5 = (byte *)(uVar7 & 3);
        iVar3 = param_6;
        do {
          pbStack_30 = pbVar5;
          if ((cVar4 == '\0') || (iVar3 < 1)) {
LAB_0c0ac476:
            if (pbVar5 == (byte *)0x0) {
              FUN_0c0aba5c(pcVar6,&pbStack_30);
              pbVar5 = pbStack_30;
            }
            break;
          }
          uVar9 = uVar7;
          if (pbVar5 == (byte *)0x0) {
            uVar9 = uVar7 | 4;
          }
          aiStack_2c[0] = 0;
          iVar2 = FUN_0c0abd10(pcVar6 + (int)pbVar5,param_3,param_4,iVar3,uVar9,aiStack_2c,
                               &uStack_31);
          iVar3 = iVar3 - aiStack_2c[0];
          if (iVar2 == 0) goto LAB_0c0ac476;
          pbVar5 = pbVar5 + iVar2;
          pbStack_30 = pbVar5;
          if ((*pcVar6 == '\n') || (*pcVar6 == '\r')) goto LAB_0c0ac476;
          cVar4 = pcVar6[(int)pbVar5];
          if ((cVar4 == '\n') || (cVar4 == '\r')) {
            pbVar5 = pbVar5 + 1;
            pbStack_30 = pbVar5;
            goto LAB_0c0ac476;
          }
        } while (pbVar5 != (byte *)0xffffffff);
      }
      else {
        pbVar5 = (byte *)(pcVar6 + -1);
        do {
          pbVar1 = pbVar5 + 1;
          if ((*pbVar1 < 0xe) && (-1 < (-0x2402 >> (uint)*pbVar1) << 0x1f)) {
            pbVar5 = pbVar5 + (1 - (int)pcVar6);
            if (pcVar6[(int)pbVar5] != '\0') {
              pbVar5 = pbVar5 + 1;
            }
            goto LAB_0c0ac484;
          }
          pbVar5 = pbVar1;
        } while (pbVar1 != (byte *)(pcVar6 + -2));
        pbVar5 = (byte *)0xffffffff;
      }
LAB_0c0ac484:
      pbStack_3c = pbStack_3c + (int)pbVar5;
      if ((int)(param_1[1] + param_5 + uVar8) < 0) {
        FUN_0c0a9fa0(2,0x2cb39758,0x76,0x2cce5c54,0x2cb3978c);
        return;
      }
      param_1[1] = param_1[1] + uVar8 + param_5;
      iVar3 = FUN_0c0ac230(pcVar6,pbVar5,param_3,param_4);
      if (iVar3 < *param_1) {
        iVar3 = *param_1;
      }
      *param_1 = iVar3;
      cVar4 = param_2[(int)pbStack_3c];
      pcVar6 = param_2 + (int)pbStack_3c;
    } while (cVar4 != '\0');
    iVar3 = param_1[1];
    if ((pbStack_3c != (byte *)0x0) && ((pcVar6[-1] == '\n' || (pcVar6[-1] == '\r')))) {
      iVar3 = iVar3 + param_5 + uVar8;
    }
    if (iVar3 != 0) {
      param_1[1] = iVar3 - param_5;
      return;
    }
  }
  param_1[1] = uVar8;
  return;
}


