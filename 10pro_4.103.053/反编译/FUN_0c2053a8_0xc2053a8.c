// FUN_0c2053a8 @ 0xc2053a8  (thumb)

int FUN_0c2053a8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  
  *param_4 = 0x2ccef414;
  param_4[1] = 0x2ccef414;
  param_4[2] = 0x2ccef414;
  param_4[3] = 0x2ccef414;
  param_4[4] = 0x2ccef414;
  param_4[5] = 0x2ccef414;
  param_4[6] = 0x2ccef414;
  param_4[7] = 0x2ccef414;
  param_4[8] = 0x2ccef414;
  uVar3 = FUN_0ca4803c(param_3 + 1);
  param_4[9] = uVar3;
  param_4[10] = 0x2ccef414;
  iVar4 = FUN_0c205310(param_1,0x2cc2e5bc,param_2,param_3,param_4);
  if (-1 < iVar4) {
    iVar9 = param_4[0x10];
    param_4[0x10] = iVar4 + iVar9;
    pbVar6 = (byte *)(param_4[0xe] + iVar9);
    do {
      pbVar7 = pbVar6 + 1;
      bVar1 = pbVar6[1];
      while (pbVar10 = (byte *)(uint)bVar1, pbVar10 != (byte *)0xa) {
        if (pbVar10 == (byte *)0x0) goto LAB_0c20541e;
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
      pbVar10 = pbVar7 + 1;
      *pbVar7 = 0;
LAB_0c20541e:
      uVar3 = func_0x0c5975d8(0x2cd80d9c);
      iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d9c,uVar3);
      if (iVar4 == 0) {
        uVar3 = FUN_0c208044(pbVar6 + 0xc);
        *param_4 = uVar3;
      }
      else {
        uVar3 = func_0x0c5975d8(0x2cd80d94);
        iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d94,uVar3);
        if (iVar4 == 0) {
          uVar3 = FUN_0c208044(pbVar6 + 0xc);
          param_4[1] = uVar3;
        }
        else {
          uVar3 = func_0x0c5975d8(0x2cd80d8c);
          iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d8c,uVar3);
          if (iVar4 == 0) {
            uVar3 = FUN_0c208044(pbVar6 + 0xc);
            param_4[2] = uVar3;
            puVar5 = (undefined1 *)FUN_0ca4edf8(uVar3,0x2c);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
              uVar3 = FUN_0c208044(puVar5 + 1);
              param_4[3] = uVar3;
            }
          }
          else {
            uVar3 = func_0x0c5975d8(0x2cd80d84);
            iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d84,uVar3);
            if (iVar4 == 0) {
              uVar3 = FUN_0c208044(pbVar6 + 0xc);
              param_4[4] = uVar3;
            }
            else {
              uVar3 = func_0x0c5975d8(0x2cd80d78);
              iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d78,uVar3);
              if (iVar4 == 0) {
                pbVar6 = (byte *)FUN_0c208044(pbVar6 + 0xc);
                param_4[5] = pbVar6;
                bVar1 = *pbVar6;
                while (bVar1 - 0x30 < 10) {
                  pbVar6 = pbVar6 + 1;
                  bVar1 = *pbVar6;
                }
                *pbVar6 = 0;
              }
              else {
                uVar3 = func_0x0c5975d8(0x2cd80d6c);
                iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d6c,uVar3);
                if (iVar4 == 0) {
                  uVar3 = FUN_0c208044(pbVar6 + 0x12);
                  param_4[6] = uVar3;
                }
                else {
                  uVar3 = func_0x0c5975d8(0x2cd80d60);
                  iVar4 = FUN_0ca4eea8(pbVar6,0x2cd80d60,uVar3);
                  if (iVar4 == 0) {
                    uVar3 = FUN_0c208044(pbVar6 + 0xc);
                    param_4[7] = uVar3;
                  }
                }
              }
            }
          }
        }
      }
      pbVar6 = pbVar10;
    } while (pbVar10 != (byte *)0x0);
  }
  iVar4 = FUN_0c205310(param_1,0x2cbc4594,param_2,param_3,param_4);
  if (-1 < iVar4) {
    pcVar12 = (char *)(param_4[0xe] + param_4[0x10]);
    do {
      pcVar8 = pcVar12 + 1;
      cVar2 = pcVar12[1];
      while (cVar2 != '\n') {
        if (cVar2 == '\0') {
          pcVar11 = (char *)0x0;
          goto LAB_0c2054aa;
        }
        pcVar8 = pcVar8 + 1;
        cVar2 = *pcVar8;
      }
      pcVar11 = pcVar8 + 1;
      *pcVar8 = '\0';
LAB_0c2054aa:
      uVar3 = func_0x0c5975d8(0x2cd80d54);
      iVar4 = FUN_0ca4eea8(pcVar12,0x2cd80d54,uVar3);
      if (iVar4 == 0) {
        uVar3 = FUN_0ca48634(pcVar12 + 0xc,0,0);
        param_4[0xb] = uVar3;
      }
      else {
        uVar3 = func_0x0c5975d8(0x2cd80d48);
        iVar4 = FUN_0ca4eea8(pcVar12,0x2cd80d48,uVar3);
        if (iVar4 == 0) {
          uVar3 = FUN_0ca48634(pcVar12 + 0xc,0);
          param_4[0xc] = uVar3;
        }
      }
      pcVar12 = pcVar11;
    } while (pcVar11 != (char *)0x0);
  }
  if ((param_4[0xb] != 0) && (param_4[0xc] != 0)) {
    param_4[0xd] = (uint)(param_4[0xc] * 1000) / (uint)param_4[0xb];
  }
  iVar4 = FUN_0c205310(param_1,0x2cbd9788,param_2,param_3,param_4);
  if (-1 < iVar4) {
    uVar3 = FUN_0c208044(param_4[0xe] + param_4[0x10]);
    param_4[10] = uVar3;
    param_4[0x10] = param_4[0x10] + iVar4;
  }
  iVar4 = FUN_0c205310(param_1,0x2cbd9790,param_2,param_3,param_4);
  if (-1 < iVar4) {
    uVar3 = FUN_0c208044(param_4[0xe] + param_4[0x10]);
    param_4[8] = uVar3;
    param_4[0x10] = param_4[0x10] + iVar4;
  }
  return iVar4;
}


