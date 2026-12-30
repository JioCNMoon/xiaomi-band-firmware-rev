// FUN_0c27ca28 @ 0xc27ca28  (thumb)

undefined4 FUN_0c27ca28(int param_1,char *param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  char cVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  byte abStack_a8 [132];
  
  *param_4 = 0;
  FUN_0c240c3c(param_3,10000000);
  bVar2 = false;
  pcVar17 = param_2;
  do {
    pcVar4 = (char *)FUN_0c13083c(pcVar17,0x2cb4cf48);
    if (pcVar4 <= pcVar17) break;
LAB_0c27ca58:
    if (pcVar4[-1] != '\\') {
LAB_0c27ca62:
      iVar5 = FUN_0c13083c(pcVar4,0x2cb4cf4c);
      if (iVar5 == 0) {
        FUN_0c2747fc(param_1,0x2cb4cf50,param_2);
        if (bVar2) goto LAB_0c27ce46;
        goto LAB_0c27cad0;
      }
      pcVar18 = pcVar4 + 2;
      iVar16 = iVar5 - (int)pcVar18;
      pcVar6 = (char *)func_0x0c4c8538(pcVar18,0x3a,iVar16);
      if (pcVar6 == (char *)0x0) {
        iVar9 = iVar16;
        if (iVar16 - 1U < 0x7f) goto LAB_0c27caf2;
LAB_0c27ca94:
        FUN_0c2747fc(param_1,0x2cb4cf6c,param_2);
        iVar16 = FUN_0c240ccc(param_3,pcVar17,(iVar5 - (int)pcVar17) + 2);
joined_r0x0c27ccc2:
        if (iVar16 != 0) {
          return 0xe;
        }
      }
      else {
        iVar9 = (int)pcVar6 - (int)pcVar18;
        if (0x7e < ((int)pcVar6 - (int)pcVar18) - 1U) goto LAB_0c27ca94;
LAB_0c27caf2:
        iVar7 = FUN_0c240ccc(param_3,pcVar17,(int)pcVar4 - (int)pcVar17);
        if (iVar7 != 0) {
          return 0xe;
        }
        func_0x0c4c8db0(abStack_a8,pcVar18,iVar9);
        abStack_a8[iVar9] = 0;
        iVar7 = 0;
        pbVar8 = abStack_a8;
        do {
          uVar10 = (uint)*pbVar8;
          if (((9 < uVar10 - 0x30) && (0x19 < (uVar10 & 0xffffffdf) - 0x41)) && (uVar10 != 0x5f)) {
            if (iVar9 != iVar7) {
              FUN_0c2747fc(param_1,0x2cb4cf8c,abStack_a8);
              iVar16 = FUN_0c240ccc(param_3,pcVar4,iVar16 + 4);
              goto joined_r0x0c27ccc2;
            }
            break;
          }
          iVar7 = iVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (iVar9 != iVar7);
        for (piVar14 = *(int **)(param_1 + 0x2c); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14)
        {
          uVar13 = piVar14[1];
          iVar16 = func_0x0c4c85b0(uVar13);
          if ((iVar9 == iVar16) && (iVar16 = FUN_0c130c48(abStack_a8,uVar13,iVar9), iVar16 == 0)) {
            pbVar8 = (byte *)piVar14[2];
            pbVar15 = (byte *)piVar14[3];
            FUN_0c240c3c(auStack_b8,10000000);
            if (pcVar6 != (char *)0x0) goto LAB_0c27cb8e;
            goto LAB_0c27cc24;
          }
        }
        FUN_0c240c3c(auStack_b8,10000000);
        if (pcVar6 == (char *)0x0) {
          pbVar15 = (byte *)0x0;
          pbVar8 = (byte *)0x0;
        }
        else {
          pbVar15 = (byte *)0x0;
          pbVar8 = pbVar15;
LAB_0c27cb8e:
          cVar12 = *pcVar6;
          if (cVar12 != '\0') {
            bVar2 = false;
            pcVar17 = pcVar6;
            while (cVar12 != '}') {
              pcVar4 = pcVar17 + 1;
              iVar16 = FUN_0c130c48(pcVar4,0x2cb3d648,4);
              if (iVar16 != 0) {
                iVar16 = FUN_0c130c48(pcVar4,0x2ccaf2b8,4);
                if ((iVar16 != 0) || ((pcVar17[5] != '}' && (pcVar17[5] != ':'))))
                goto LAB_0c27cbc8;
                FUN_0c240c70(auStack_b8);
                if ((pbVar15 == (byte *)0x0) ||
                   (iVar16 = FUN_0c27c49c(pbVar8,pbVar15,auStack_b8,0), iVar16 == 0)) {
                  pcVar17 = pcVar17 + 5;
                  goto LAB_0c27cc72;
                }
                goto joined_r0x0c27cd9c;
              }
              if ((pcVar17[5] != '}') && (pcVar17[5] != ':')) {
LAB_0c27cbc8:
                if ((*pcVar4 == 'u') && ((pcVar17[2] == 'r' && (pcVar17[3] == 'l')))) {
                  if ((pcVar17[4] == '}') || (pcVar17[4] == ':')) {
                    FUN_0c240c70(auStack_b8);
                    if (pbVar15 == (byte *)0x0) {
LAB_0c27cde2:
                      pcVar17 = pcVar17 + 4;
                      goto LAB_0c27cc72;
                    }
                    iVar16 = FUN_0c241780(0,pbVar8,pbVar15);
                    if (iVar16 != 0) {
                      iVar9 = FUN_0c240d78(auStack_b8,iVar16);
                      if (iVar9 == 0) {
                        FUN_0c241a7c(iVar16);
                        goto LAB_0c27cde2;
                      }
                      FUN_0c241a7c(iVar16);
                    }
                    goto joined_r0x0c27cd9c;
                  }
                }
                else if ((*pcVar4 == 'b') &&
                        (((pcVar17[2] == '6' && (pcVar17[3] == '4')) &&
                         ((pcVar17[4] == '}' || (pcVar17[4] == ':')))))) {
                  FUN_0c240c70(auStack_b8);
                  if (pbVar15 != (byte *)0x0) {
                    iVar16 = FUN_0c234ebc(pbVar8,pbVar15,&uStack_c0,&uStack_bc);
                    if (iVar16 == 0) {
                      iVar16 = FUN_0c240ccc(auStack_b8,uStack_c0,uStack_bc);
                      if (iVar16 == 0) {
                        FUN_0c241a7c(uStack_c0);
                        goto LAB_0c27cde2;
                      }
                      FUN_0c241a7c(uStack_c0);
                    }
                    goto joined_r0x0c27cd9c;
                  }
                  goto LAB_0c27cde2;
                }
                FUN_0c274878(param_1,0x2cb4cfa4,iVar5 - (int)pcVar6,pcVar6);
                if (bVar2) {
                  aod_alarm_cb(pbVar8);
                }
                uVar13 = 0x16;
LAB_0c27cda0:
                FUN_0c240c54(auStack_b8);
                return uVar13;
              }
              pcVar17 = pcVar17 + 5;
              if (pbVar15 != (byte *)0x0) {
                bVar1 = *pbVar8;
                while ((uVar10 = (uint)bVar1, uVar10 != 0 && ((uVar10 == 0x20 || (uVar10 - 9 < 5))))
                      ) {
                  pbVar8 = pbVar8 + 1;
                  pbVar15 = pbVar15 + -1;
                  bVar1 = *pbVar8;
                }
                pbVar11 = pbVar8 + (int)pbVar15;
                pbVar3 = pbVar15;
                do {
                  while( true ) {
                    pbVar15 = pbVar3;
                    if (pbVar15 == (byte *)0x0) goto LAB_0c27cd00;
                    pbVar11 = pbVar11 + -1;
                    bVar1 = *pbVar11;
                    pbVar3 = pbVar15 + -1;
                    if (0xd < bVar1) break;
                    if (bVar1 < 9) goto LAB_0c27cd00;
                  }
                } while (bVar1 == 0x20);
              }
LAB_0c27cd00:
              FUN_0c240c70(auStack_b8);
              iVar16 = FUN_0c240ccc(auStack_b8,pbVar8,pbVar15);
              if (iVar16 != 0) goto joined_r0x0c27cd9c;
LAB_0c27cc72:
              if (bVar2) {
                aod_alarm_cb(pbVar8);
              }
              pbVar15 = (byte *)FUN_0c240e88(auStack_b8);
              uVar13 = FUN_0c240e68(auStack_b8);
              pbVar8 = (byte *)report_screen_on_count_power_event(pbVar15 + 1);
              if (pbVar8 == (byte *)0x0) {
joined_r0x0c27cd9c:
                if (bVar2) {
                  aod_alarm_cb(pbVar8);
                }
                uVar13 = 0xe;
                goto LAB_0c27cda0;
              }
              if (pbVar15 == (byte *)0x0) {
                cVar12 = *pcVar17;
                *pbVar8 = 0;
              }
              else {
                func_0x0c4c8db0(pbVar8,uVar13,pbVar15);
                pbVar8[(int)pbVar15] = 0;
                cVar12 = *pcVar17;
              }
              if (cVar12 == '\0') goto LAB_0c27cce8;
              bVar2 = true;
            }
            if (bVar2) {
LAB_0c27cce8:
              aod_alarm_cb(pbVar8);
            }
          }
          pbVar8 = (byte *)FUN_0c240e68(auStack_b8);
          pbVar15 = (byte *)FUN_0c240e88(auStack_b8);
LAB_0c27cc24:
          if (((pbVar8 != (byte *)0x0) && (pbVar15 != (byte *)0x0)) &&
             (iVar16 = func_0x0c4c8538(pbVar8,0,pbVar15), iVar16 != 0)) {
            FUN_0c274878(param_1,0x2cb4cfc8);
            return 0x16;
          }
        }
        iVar16 = FUN_0c240ccc(param_3,pbVar8,pbVar15);
        FUN_0c240c54(auStack_b8);
        if (iVar16 != 0) {
          return 0xe;
        }
        bVar2 = true;
      }
      pcVar17 = (char *)(iVar5 + 2);
      pcVar4 = (char *)FUN_0c13083c(pcVar17,0x2cb4cf48);
      if (pcVar4 <= pcVar17) break;
      goto LAB_0c27ca58;
    }
    iVar5 = FUN_0c240ccc(param_3,pcVar17,pcVar4 + (-1 - (int)pcVar17));
    if ((iVar5 != 0) || (iVar5 = FUN_0c240ccc(param_3,0x2cb4cf48,2), iVar5 != 0)) {
      return 0xe;
    }
    pcVar17 = pcVar4 + 2;
  } while( true );
  if (pcVar4 == (char *)0x0) {
    if (bVar2) {
LAB_0c27ce46:
      if ((*pcVar17 != '\0') && (iVar5 = FUN_0c240d78(param_3,pcVar17), iVar5 != 0)) {
        return 0xe;
      }
      *param_4 = 1;
    }
    else {
LAB_0c27cad0:
      *param_4 = bVar2;
      FUN_0c240c54(param_3);
    }
    return 0;
  }
  goto LAB_0c27ca62;
}


