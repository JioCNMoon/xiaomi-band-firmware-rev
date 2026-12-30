// FUN_0c17d0b0 @ 0xc17d0b0  (thumb)

undefined4 FUN_0c17d0b0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  bool bVar14;
  uint uVar15;
  
  param_2 = param_2 + -1;
  if (0 < param_2) {
    bVar14 = false;
    bVar2 = true;
    puVar13 = (undefined4 *)(param_3 + 4);
    do {
      pcVar8 = (char *)*puVar13;
      if (*pcVar8 != '-') {
LAB_0c17d0f4:
        pcVar8 = (char *)*puVar13;
        goto joined_r0x0c17d100;
      }
      bVar1 = pcVar8[1];
      pbVar12 = (byte *)(pcVar8 + 1);
      pbVar11 = pbVar12;
      bVar7 = bVar1;
      if (bVar1 == 0) goto joined_r0x0c17d100;
      do {
        if (((bVar7 & 0xdf) != 0x45) && (bVar7 != 0x6e)) goto LAB_0c17d0f4;
        bVar7 = pbVar11[1];
        pbVar11 = pbVar11 + 1;
      } while (bVar7 != 0);
      do {
        if (bVar1 == 0x65) {
          bVar1 = pbVar12[1];
          bVar14 = true;
        }
        else {
          if (bVar1 == 0x6e) {
            bVar2 = false;
          }
          else if (bVar1 == 0x45) {
            bVar14 = false;
          }
          bVar1 = pbVar12[1];
        }
        pbVar12 = pbVar12 + 1;
      } while (bVar1 != 0);
      param_2 = param_2 + -1;
      puVar13 = puVar13 + 1;
    } while (param_2 != 0);
LAB_0c17d2e2:
    if (!bVar2) {
      return 0;
    }
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
  return 0;
joined_r0x0c17d100:
  if (bVar14) {
    cVar3 = *pcVar8;
    pcVar10 = pcVar8;
    while (pcVar9 = pcVar10, cVar3 != '\0') {
      while (cVar3 == '\\') {
        bVar1 = pcVar8[1];
        pcVar9 = pcVar8 + 1;
        if (0x30 < bVar1) {
          uVar4 = 0x5c;
          if (bVar1 != 0x5c) {
            if (bVar1 != 0x78) goto LAB_0c17d1d2;
            uVar15 = (uint)(byte)pcVar8[2];
            uVar4 = FUN_0c124300(uVar15);
            if (uVar4 != 0) {
              uVar4 = uVar15 - 0x30;
              if (9 < uVar4) {
                iVar5 = FUN_0c12432c(uVar15);
                uVar4 = iVar5 - 0x57;
              }
              uVar15 = (uint)(byte)pcVar8[3];
              iVar5 = FUN_0c124300(uVar15);
              if (iVar5 == 0) {
                pcVar9 = pcVar8 + 2;
                uVar4 = uVar4 & 0xff;
              }
              else {
                uVar6 = uVar15 - 0x30;
                if (9 < uVar6) {
                  iVar5 = FUN_0c12432c(uVar15);
                  uVar6 = iVar5 - 0x57;
                }
                pcVar9 = pcVar8 + 3;
                uVar4 = uVar4 * 0x10 + uVar6 & 0xff;
              }
            }
          }
LAB_0c17d232:
          *pcVar10 = (char)uVar4;
          goto LAB_0c17d13e;
        }
        switch(bVar1) {
        case 0:
          pcVar10[0] = '\\';
          pcVar10[1] = '\0';
          pcVar8 = (char *)*puVar13;
          goto LAB_0c17d102;
        case 7:
          *pcVar10 = '\a';
          goto LAB_0c17d13e;
        case 8:
          *pcVar10 = '\b';
          goto LAB_0c17d13e;
        case 10:
          *pcVar10 = '\n';
          goto LAB_0c17d13e;
        case 0xb:
          *pcVar10 = '\v';
          goto LAB_0c17d13e;
        case 0xc:
          *pcVar10 = '\f';
          goto LAB_0c17d13e;
        case 0xd:
          *pcVar10 = '\r';
          goto LAB_0c17d13e;
        case 0x30:
          uVar4 = (byte)pcVar8[2] - 0x30 & 0xff;
          if (uVar4 < 9) {
            if (((byte)pcVar8[3] - 0x30 & 0xff) < 9) {
              uVar4 = ((byte)pcVar8[3] - 0x30) + ((byte)pcVar8[2] - 0x30) * 8;
              if (((byte)pcVar8[4] - 0x30 & 0xff) < 9) {
                pcVar9 = pcVar8 + 4;
                uVar4 = ((byte)pcVar8[4] - 0x30) + uVar4 * 8 & 0xff;
              }
              else {
                pcVar9 = pcVar8 + 3;
                uVar4 = uVar4 & 0xff;
              }
            }
            else {
              pcVar9 = pcVar8 + 2;
            }
          }
          else {
            uVar4 = 0;
          }
          goto LAB_0c17d232;
        }
LAB_0c17d1d2:
        pcVar9 = pcVar10 + 2;
        *pcVar10 = '\\';
        pcVar10[1] = pcVar8[1];
        cVar3 = pcVar8[2];
        pcVar10 = pcVar9;
        pcVar8 = pcVar8 + 2;
        if (cVar3 == '\0') goto LAB_0c17d1ec;
      }
      *pcVar10 = cVar3;
      pcVar9 = pcVar8;
LAB_0c17d13e:
      pcVar10 = pcVar10 + 1;
      pcVar8 = pcVar9 + 1;
      cVar3 = pcVar9[1];
    }
LAB_0c17d1ec:
    *pcVar9 = '\0';
    pcVar8 = (char *)*puVar13;
  }
LAB_0c17d102:
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb417c4,pcVar8);
  param_2 = param_2 + -1;
  if (param_2 == 0) goto LAB_0c17d2e2;
  (**(code **)(param_1 + 0x1c))(param_1,0x2cc124d0);
  puVar13 = puVar13 + 1;
  pcVar8 = (char *)*puVar13;
  goto joined_r0x0c17d100;
}


