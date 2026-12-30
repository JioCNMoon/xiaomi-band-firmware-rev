// FUN_0c73a46c @ 0xc73a46c  (thumb)

void FUN_0c73a46c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  
  uVar11 = (uint)param_2[1];
  if (0x22 < *param_2 - 1) {
LAB_0c73a4ac:
    puVar4 = (undefined1 *)ctrl_data_init(uVar11 + 3);
    *puVar4 = 0x3e;
    puVar4[1] = param_2[1] + 1;
    puVar4[2] = *param_2;
    if (param_2[1] != 0) {
      func_0x0c4c8db0(puVar4 + 3,param_2 + 2);
    }
    FUN_0c736ae4(param_1,0,puVar4,uVar11 + 3,0x7f);
    return;
  }
  uVar10 = *param_2 + 0x41 & 0xff;
  pbVar13 = param_2 + 2;
  iVar12 = *(byte *)(uVar10 + 0x2cd9f73c) + 0x2cd9f684;
  iVar3 = FUN_0c7364d8(pbVar13,pbVar13 + uVar11,iVar12,0);
  if (iVar3 == 0) {
    uVar11 = (uint)param_2[1];
    goto LAB_0c73a4ac;
  }
  bVar1 = param_2[1];
  uVar14 = 0;
  pcVar5 = (char *)ctrl_data_init();
  FUN_0c73675c(pbVar13,pbVar13 + bVar1,pcVar5,iVar12,0);
  uVar6 = FUN_0c72d094(param_1,0,uVar10,0);
  uVar11 = uVar6;
  if (uVar6 == 0) {
LAB_0c73a684:
    FUN_0c732b18(param_1,uVar11,uVar10,pcVar5,iVar3,param_2);
    goto LAB_0c73a5dc;
  }
  if ((uVar10 != 0x42) && (uVar10 != 0x4b)) {
    FUN_0c732b18(param_1,uVar6,uVar10,pcVar5,iVar3,param_2);
    cVar9 = *pcVar5;
    if (uVar10 == 0x5a) {
      if (*(short *)(uVar6 + 0x14) == 0x2064) {
        pbVar13 = *(byte **)(uVar6 + 4);
        uVar11 = (uint)*pbVar13;
        if (uVar11 != 0) {
          do {
            if ((uint)*(ushort *)(pcVar5 + 2) == (uint)*(ushort *)(pbVar13 + uVar14 * 4 + 2)) {
              if (cVar9 == '\0') {
                *(ushort *)(pbVar13 + uVar14 * 4 + 2) =
                     ~((ushort)~(ushort)(((uint)*(ushort *)(pcVar5 + 2) << 0x11) >> 0x10) >> 1);
              }
              *(ushort *)(pbVar13 + uVar14 * 4 + 4) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(pbVar13 + uVar14 * 4 + 4) << 0x11) >> 0x10
                                      ) >> 1);
              break;
            }
            uVar14 = uVar14 + 1;
          } while (uVar11 != uVar14);
          uVar14 = 0;
          do {
            iVar12 = uVar14 * 4;
            uVar15 = uVar14 & 0xff;
            uVar14 = uVar14 + 1;
            if (-1 < *(short *)(pbVar13 + iVar12 + 4)) goto LAB_0c73a64e;
          } while (uVar11 != uVar14);
          uVar15 = uVar15 + 1 & 0xff;
LAB_0c73a64e:
          if (uVar15 < uVar11) {
            FUN_0c7353a8(param_1,uVar6);
            FUN_0c736ae4(param_1,*(undefined4 *)(uVar6 + 8),pcVar5,iVar3,
                         (uint)*(ushort *)(uVar6 + 0x14) << 0x10 | 0x5a);
            return;
          }
        }
      }
    }
    else if (uVar10 == 0x5d) {
      cVar9 = '\0';
    }
    goto LAB_0c73a5b0;
  }
  cVar9 = pcVar5[4];
  if (*(short *)(uVar6 + 0x14) == 0x200d) {
    iVar12 = *(int *)(uVar6 + 4);
    bVar1 = *(byte *)(iVar12 + 5);
    cVar2 = *(char *)(iVar12 + 4);
    pcVar8 = (char *)(iVar12 + 6);
LAB_0c73a570:
    if (cVar2 == '\x01') {
      if (cVar9 != '\x01') goto LAB_0c73a598;
    }
    else {
      uVar11 = (byte)(pcVar5[5] ^ bVar1) & 1;
      if (((pcVar5[5] ^ bVar1) & 1) == 0) {
        iVar12 = FUN_0c130b48(pcVar5 + 6,pcVar8);
        if (iVar12 != 0) goto LAB_0c73a684;
        if (cVar9 == '\x01') {
          uVar7 = FUN_0c72db64(0,0,0x882200e);
          FUN_0c72dba8(param_1,uVar7);
        }
LAB_0c73a598:
        FUN_0c732b18(param_1,uVar6,uVar10,pcVar5,iVar3,param_2);
        cVar9 = *pcVar5;
LAB_0c73a5b0:
        FUN_0c72d3a0(param_1,uVar6,pcVar5,iVar3,cVar9,uVar10);
        return;
      }
    }
  }
  else if (*(short *)(uVar6 + 0x14) == 0x2043) {
    pcVar8 = *(char **)(uVar6 + 4);
    bVar1 = pcVar8[2];
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 3;
    goto LAB_0c73a570;
  }
  FUN_0c732b18(param_1,0,uVar10,pcVar5,iVar3,param_2);
LAB_0c73a5dc:
  FUN_0c736ae4(param_1,0,pcVar5,iVar3,uVar10);
  return;
}


