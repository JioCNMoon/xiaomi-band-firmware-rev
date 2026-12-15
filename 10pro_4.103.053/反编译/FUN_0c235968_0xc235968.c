// FUN_0c235968 @ 0xc235968  (thumb)

undefined4 FUN_0c235968(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar16 = *param_2;
  uVar18 = param_2[1];
  iVar21 = param_2[2];
  uVar13 = param_2[6];
  iVar5 = param_2[7];
  uVar6 = param_2[8];
  iVar7 = param_2[9];
  iVar19 = param_2[10];
  if ((param_2[0xb] != -7) || (param_2[3] != -7)) {
    uVar6 = FUN_0c226198(param_1,4,0x2cbbcc40);
    return uVar6;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  iVar3 = FUN_0c230b48(param_1,0);
  if (iVar3 == 0) {
    uStack_2c = 0xffffffff;
  }
  uStack_44 = 0;
  iStack_3c = iVar3;
  iVar20 = param_1;
  if (((iVar5 == 3) || (iVar4 = FUN_0c2241fc(param_1,&uStack_44,uVar13), iVar4 == 0)) &&
     (iVar4 = FUN_0c2241fc(param_1,&iStack_48,uVar16,uVar18), iVar4 == 0)) {
    if (0xfffffff4 < (uint)param_2[5]) {
      *(int *)param_2[4] = *(int *)param_2[4] + 1;
    }
    iVar4 = FUN_0c221c0c(param_1,&iStack_4c);
    if (-1 < iVar4) {
      cVar2 = *(char *)(iVar19 + 7);
      uVar10 = *(uint *)(iVar19 + 4) & 0x7fffffff;
      uVar17 = 0;
      uVar11 = uVar10;
      uVar12 = 0;
      if (cVar2 < '\0') goto LAB_0c235b10;
LAB_0c235a36:
      if ((int)uVar17 < (int)uVar11) {
        pcVar8 = (char *)(uVar17 + 0xf + iVar19);
        uVar15 = uVar17;
        while( true ) {
          pcVar8 = pcVar8 + 1;
          uVar14 = uVar15 + 1;
          if (*pcVar8 == '$') break;
          uVar15 = uVar14;
          if (uVar11 == uVar14) goto LAB_0c235c74;
        }
        if (uVar14 < uVar10) {
          if (uVar17 < uVar15) {
            FUN_0c22e870(&iStack_40,iVar19 + 0x10 + uVar17,uVar15 - uVar17);
            cVar2 = *(char *)(iVar19 + 7);
            uVar17 = uVar15 + 2;
            if (cVar2 < '\0') goto LAB_0c235b5a;
          }
          else {
            uVar17 = uVar15 + 2;
          }
LAB_0c235a82:
          uVar11 = (uint)*(byte *)(uVar14 + iVar19 + 0x10);
          if (0x3c < uVar11) goto LAB_0c235b64;
          do {
            if (uVar11 < 0x24) goto LAB_0c235af4;
            switch(uVar11) {
            case 0x24:
              FUN_0c22e9e0(&iStack_40,0x24);
              break;
            default:
              goto LAB_0c235af4;
            case 0x26:
              iVar4 = FUN_0c22eb1c(&iStack_40,uVar11 - 0x24,uVar16,uVar18);
              iVar20 = iStack_40;
joined_r0x0c235c3c:
              iVar3 = iStack_3c;
              iStack_40 = iVar20;
              if (iVar4 != 0) goto LAB_0c235c44;
              break;
            case 0x27:
              FUN_0c22ea78(&iStack_40,iVar21,iStack_48 + iStack_4c,
                           *(uint *)(iVar21 + 4) & 0x7fffffff);
              break;
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
              uVar11 = uVar11 - 0x30;
              if (uVar17 < uVar10) {
                if (cVar2 < '\0') {
                  uVar12 = (uint)*(ushort *)(iVar19 + (uVar17 + 8) * 2);
                }
                else {
                  uVar12 = (uint)*(byte *)(iVar19 + uVar17 + 0x10);
                }
                if (9 < uVar12 - 0x30) goto code_r0x0c235c06;
                uVar12 = (uVar12 + uVar11 * 10) - 0x30;
                if (uVar12 == 0) goto LAB_0c235af4;
                if (uStack_44 <= uVar12) goto code_r0x0c235c06;
                uVar17 = uVar15 + 3;
                uVar11 = uVar12;
              }
              else {
code_r0x0c235c06:
                if (uVar11 == 0) goto LAB_0c235af4;
                uVar12 = uStack_44;
                if (uStack_44 <= uVar11) goto LAB_0c235af4;
              }
              uVar22 = FUN_0c2242c0(param_1,uVar12,uVar13,iVar5,uVar11,(int)uVar11 >> 0x1f);
              iVar4 = (int)((ulonglong)uVar22 >> 0x20);
              iVar20 = iStack_40;
              iVar3 = iStack_3c;
              if (iVar4 == 6) goto LAB_0c235c44;
              if (iVar4 != 3) {
                iVar4 = FUN_0c22e8f8(&iStack_40,iVar4,(int)uVar22,iVar4);
                iVar20 = iStack_40;
                goto joined_r0x0c235c3c;
              }
              break;
            case 0x3c:
              if (iVar7 == 3) goto LAB_0c235af4;
              uVar12 = *(uint *)(iVar19 + 4) & 0x7fffffff;
              uVar11 = uVar17;
              if (cVar2 < '\0') {
                if ((int)uVar12 <= (int)uVar17) goto LAB_0c235af4;
                psVar9 = (short *)(iVar19 + (uVar15 + 9) * 2);
                while (psVar9 = psVar9 + 1, *psVar9 != 0x3e) {
                  uVar11 = uVar11 + 1;
                  if (uVar12 == uVar11) goto LAB_0c235af4;
                }
              }
              else {
                if ((int)uVar12 <= (int)uVar17) goto LAB_0c235af4;
                pcVar8 = (char *)(uVar15 + 0x11 + iVar19);
                while (pcVar8 = pcVar8 + 1, *pcVar8 != '>') {
                  uVar11 = uVar11 + 1;
                  if (uVar12 == uVar11) goto LAB_0c235af4;
                }
              }
              uVar22 = FUN_0c235200(param_1,iVar19,uVar17,uVar11);
              iVar4 = (int)((ulonglong)uVar22 >> 0x20);
              iVar20 = iStack_40;
              iVar3 = iStack_3c;
              if (iVar4 == 6) goto LAB_0c235c44;
              uVar22 = FUN_0c2242c0(param_1,iVar4,uVar6,iVar7,uVar22);
              iVar4 = (int)((ulonglong)uVar22 >> 0x20);
              iVar20 = iStack_40;
              iVar3 = iStack_3c;
              if ((iVar4 == 6) ||
                 ((iVar4 != 3 &&
                  (iVar4 = FUN_0c22e8f8(&iStack_40,iVar4,(int)uVar22,iVar4), iVar20 = iStack_40,
                  iVar3 = iStack_3c, iVar4 != 0)))) goto LAB_0c235c44;
              uVar17 = uVar11 + 1;
            }
            while( true ) {
              cVar2 = *(char *)(iVar19 + 7);
              uVar11 = *(uint *)(iVar19 + 4) & 0x7fffffff;
              uVar12 = uVar17;
              if (-1 < cVar2) goto LAB_0c235a36;
LAB_0c235b10:
              uVar17 = uVar12;
              if ((int)uVar11 <= (int)uVar12) goto LAB_0c235c74;
              psVar9 = (short *)(iVar19 + (uVar12 + 7) * 2);
              uVar15 = uVar12;
              while( true ) {
                psVar9 = psVar9 + 1;
                uVar14 = uVar15 + 1;
                if (*psVar9 == 0x24) break;
                uVar15 = uVar14;
                if (uVar11 == uVar14) goto LAB_0c235c74;
              }
              if (uVar10 <= uVar14) goto LAB_0c235c74;
              if (uVar12 < uVar15) {
                FUN_0c22e7bc(&iStack_40,iVar19,uVar12,uVar15);
                cVar2 = *(char *)(iVar19 + 7);
                uVar17 = uVar15 + 2;
                if (-1 < cVar2) goto LAB_0c235a82;
LAB_0c235b5a:
                uVar1 = *(ushort *)(iVar19 + (uVar14 + 8) * 2);
              }
              else {
                uVar1 = *(ushort *)(iVar19 + (uVar15 + 9) * 2);
                uVar17 = uVar15 + 2;
              }
              uVar11 = (uint)uVar1;
              if (uVar11 < 0x3d) break;
LAB_0c235b64:
              if (uVar11 == 0x60) {
                FUN_0c22ea78(&iStack_40,iVar21,0,iStack_4c);
              }
              else {
LAB_0c235af4:
                FUN_0c22ea78(&iStack_40,iVar19,uVar15,uVar17);
              }
            }
          } while( true );
        }
      }
LAB_0c235c74:
      FUN_0c22ea78(&iStack_40,iVar19,uVar17,uVar11);
      uVar6 = FUN_0c212220(&iStack_40);
      return uVar6;
    }
  }
LAB_0c235c44:
  (**(code **)(*(int *)(iVar20 + 0x10) + 4))(*(int *)(iVar20 + 0x10) + 0x10,iVar3);
  return 0;
}


