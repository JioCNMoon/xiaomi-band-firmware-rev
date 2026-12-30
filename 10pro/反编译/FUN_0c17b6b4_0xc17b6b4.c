// FUN_0c17b6b4 @ 0xc17b6b4  (thumb)

int FUN_0c17b6b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  *param_4 = 0x2cb31d9c;
  param_4[1] = 0x2cb31d9c;
  param_4[2] = 0x2cb31d9c;
  param_4[3] = 0x2cb31d9c;
  param_4[4] = 0x2cb31d9c;
  param_4[5] = 0x2cb31d9c;
  param_4[6] = 0x2cb31d9c;
  param_4[7] = 0x2cb31d9c;
  param_4[8] = 0x2cb31d9c;
  uVar3 = FUN_0c12bcd8(param_3 + 1);
  param_4[9] = uVar3;
  param_4[10] = 0x2cb31d9c;
  iVar4 = FUN_0c17b61c(param_1,0x2cb5f484,param_2,param_3,param_4);
  if (-1 < iVar4) {
    iVar7 = param_4[0x10];
    param_4[0x10] = iVar4 + iVar7;
    pcVar9 = (char *)(param_4[0xe] + iVar7);
    do {
      pcVar8 = pcVar9 + 1;
      cVar2 = pcVar9[1];
      while (cVar2 != '\n') {
        if (cVar2 == '\0') {
          iVar4 = FUN_0c130c48(pcVar9,0x2ccdb81c,5);
          pcVar10 = (char *)0x0;
          goto joined_r0x0c17b7b0;
        }
        pcVar8 = pcVar8 + 1;
        cVar2 = *pcVar8;
      }
      pcVar10 = pcVar8 + 1;
      *pcVar8 = '\0';
      iVar4 = FUN_0c130c48(pcVar9,0x2ccdb81c,5);
joined_r0x0c17b7b0:
      if (iVar4 == 0) {
        uVar3 = FUN_0c17e240(pcVar9 + 0xc);
        *param_4 = uVar3;
      }
      else {
        iVar4 = FUN_0c130c48(pcVar9,0x2ccdb814,6);
        if (iVar4 == 0) {
          uVar3 = FUN_0c17e240(pcVar9 + 0xc);
          param_4[1] = uVar3;
        }
        else {
          iVar4 = FUN_0c130c48(pcVar9,0x2ccdb80c,6);
          if (iVar4 == 0) {
            uVar3 = FUN_0c17e240(pcVar9 + 0xc);
            param_4[2] = uVar3;
            puVar5 = (undefined1 *)FUN_0c130bb0(uVar3,0x2c);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
              uVar3 = FUN_0c17e240(puVar5 + 1);
              param_4[3] = uVar3;
            }
          }
          else {
            iVar4 = FUN_0c130c48(pcVar9,0x2ccdb804,6);
            if (iVar4 == 0) {
              uVar3 = FUN_0c17e240(pcVar9 + 0xc);
              param_4[4] = uVar3;
            }
            else {
              iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7f8,9);
              if (iVar4 == 0) {
                pbVar6 = (byte *)FUN_0c17e240(pcVar9 + 0xc);
                param_4[5] = pbVar6;
                bVar1 = *pbVar6;
                while (bVar1 - 0x30 < 10) {
                  pbVar6 = pbVar6 + 1;
                  bVar1 = *pbVar6;
                }
                *pbVar6 = 0;
              }
              else {
                iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7ec,10);
                if (iVar4 == 0) {
                  uVar3 = FUN_0c17e240(pcVar9 + 0x12);
                  param_4[6] = uVar3;
                }
                else {
                  iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7e0,8);
                  if (iVar4 == 0) {
                    uVar3 = FUN_0c17e240(pcVar9 + 0xc);
                    param_4[7] = uVar3;
                  }
                }
              }
            }
          }
        }
      }
      pcVar9 = pcVar10;
    } while (pcVar10 != (char *)0x0);
  }
  iVar4 = FUN_0c17b61c(param_1,0x2cc0a9f0,param_2,param_3,param_4);
  if (-1 < iVar4) {
    pcVar9 = (char *)(param_4[0xe] + param_4[0x10]);
    do {
      pcVar8 = pcVar9 + 1;
      cVar2 = pcVar9[1];
      while (cVar2 != '\n') {
        if (cVar2 == '\0') {
          iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7d4,10);
          pcVar10 = (char *)0x0;
          goto joined_r0x0c17b8b6;
        }
        pcVar8 = pcVar8 + 1;
        cVar2 = *pcVar8;
      }
      pcVar10 = pcVar8 + 1;
      *pcVar8 = '\0';
      iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7d4,10);
joined_r0x0c17b8b6:
      if (iVar4 == 0) {
        uVar3 = FUN_0c12c2f0(pcVar9 + 0xc,0);
        param_4[0xb] = uVar3;
      }
      else {
        iVar4 = FUN_0c130c48(pcVar9,0x2ccdb7c8,10);
        if (iVar4 == 0) {
          uVar3 = FUN_0c12c2f0(pcVar9 + 0xc,0);
          param_4[0xc] = uVar3;
        }
      }
      pcVar9 = pcVar10;
    } while (pcVar10 != (char *)0x0);
  }
  if ((param_4[0xb] != 0) && (param_4[0xc] != 0)) {
    param_4[0xd] = (uint)(param_4[0xc] * 1000) / (uint)param_4[0xb];
  }
  iVar4 = FUN_0c17b61c(param_1,0x2cb26a60,param_2,param_3,param_4);
  if (-1 < iVar4) {
    uVar3 = FUN_0c17e240(param_4[0xe] + param_4[0x10]);
    param_4[10] = uVar3;
    param_4[0x10] = param_4[0x10] + iVar4;
  }
  iVar4 = FUN_0c17b61c(param_1,0x2cb26a68,param_2,param_3,param_4);
  if (-1 < iVar4) {
    uVar3 = FUN_0c17e240(param_4[0xe] + param_4[0x10]);
    param_4[8] = uVar3;
    param_4[0x10] = param_4[0x10] + iVar4;
  }
  return iVar4;
}


