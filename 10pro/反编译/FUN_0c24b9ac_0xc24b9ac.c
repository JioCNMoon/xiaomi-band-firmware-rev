// FUN_0c24b9ac @ 0xc24b9ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c24b9ac(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  int aiStack_30 [3];
  
  iVar13 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if ((*(byte *)(iVar13 + 0x1c0) & 9) == 1) {
      aiStack_30[0] = *(int *)(param_1 + 0x208);
      if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
        iVar8 = 2;
        aiStack_30[1] = *(undefined4 *)(param_1 + 0x454);
        goto LAB_0c24b9d6;
      }
    }
    else {
      aiStack_30[0] = *(int *)(param_1 + 0x208);
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      aiStack_30[0] = *(int *)(param_1 + 0x454);
    }
    else {
      aiStack_30[0] = *(int *)(param_1 + 0x208);
    }
  }
  iVar8 = 1;
LAB_0c24b9d6:
  piVar12 = aiStack_30;
  do {
    piVar9 = piVar12 + 1;
    piVar12 = (int *)*piVar12;
joined_r0x0c24b9e8:
    if (piVar12 != (int *)0x0) {
      do {
        pcVar11 = (char *)*piVar12;
        pcVar5 = (char *)FUN_0c130bb0(pcVar11,0x3a);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = (char *)FUN_0c130bb0(pcVar11,0x3b);
          if (pcVar5 != (char *)0x0) {
            bVar1 = pcVar5[1];
            pcVar4 = pcVar5;
            while( true ) {
              uVar3 = (uint)bVar1;
              if (uVar3 == 0) break;
              if ((uVar3 != 0x20) && (4 < uVar3 - 9)) goto LAB_0c24b9ee;
              bVar1 = pcVar4[2];
              pcVar4 = pcVar4 + 1;
            }
            if (*pcVar4 != ';') goto LAB_0c24ba00;
            pcVar10 = (char *)(*pcRam200c9ae4)(pcVar11);
            if (pcVar10 == (char *)0x0) {
              FUN_0c240c54(param_3);
              return 0x1b;
            }
            pcVar10[(int)pcVar4 - *piVar12] = ':';
            pcVar11 = (char *)*piVar12;
            pcVar5 = pcVar10 + ((int)pcVar4 - (int)pcVar11);
            goto LAB_0c24ba02;
          }
        }
        else {
LAB_0c24ba00:
          pcVar10 = (char *)0x0;
LAB_0c24ba02:
          if (pcVar5 != pcVar11) {
            pbVar6 = (byte *)(pcVar5 + 1);
            bVar1 = pcVar5[1];
            while (uVar3 = (uint)bVar1, uVar3 != 0) {
              if ((uVar3 != 0x20) && (4 < uVar3 - 9)) {
                iVar7 = *(int *)(param_1 + 0xcbc);
                if (pcVar10 != (char *)0x0) {
                  pcVar11 = pcVar10;
                }
                goto joined_r0x0c24ba22;
              }
              pbVar6 = pbVar6 + 1;
              bVar1 = *pbVar6;
            }
            if (pcVar10 != (char *)0x0) {
              iVar7 = *(int *)(param_1 + 0xcbc);
              pcVar11 = pcVar10;
joined_r0x0c24ba22:
              if ((iVar7 == 0) || (iVar7 = FUN_0c261220(pcVar11,0x2cb42fcc,5), iVar7 == 0)) {
                cVar2 = *(char *)(param_1 + 0xcde);
                if (cVar2 == '\x02') {
                  iVar7 = FUN_0c261220(pcVar11,0x2cb42fd4,0xd);
                  if (iVar7 == 0) {
                    cVar2 = *(char *)(param_1 + 0xcde);
                    goto joined_r0x0c24bb82;
                  }
                }
                else {
joined_r0x0c24bb82:
                  if ((((((cVar2 != '\x03') ||
                         (iVar7 = FUN_0c261220(pcVar11,0x2cb42fd4,0xd), iVar7 == 0)) &&
                        ((-1 < (int)((uint)*(byte *)(iVar13 + 0x1c2) << 0x1f) ||
                         (iVar7 = FUN_0c261220(pcVar11,0x2cb40720,0xf), iVar7 == 0)))) &&
                       ((*(int *)(param_1 + 0xcc8) == 0 ||
                        (iVar7 = FUN_0c261220(pcVar11,0x2cb40730,0xb), iVar7 == 0)))) &&
                      ((*(byte *)(iVar13 + 0x311) < 0x14 ||
                       (iVar7 = FUN_0c261220(pcVar11,0x2cb4073c,0x12), iVar7 == 0)))) &&
                     (((iVar7 = FUN_0c261220(pcVar11,0x2cb42fe4,0xe), iVar7 == 0 &&
                       (iVar7 = FUN_0c261220(pcVar11,0x2cb4174c,7), iVar7 == 0)) ||
                      (iVar7 = FUN_0c26a118(param_1), iVar7 != 0)))) {
                    iVar7 = FUN_0c240e3c(param_3,0x2cc115d8,pcVar11);
                    if (pcVar10 != (char *)0x0) {
                      (*pcRam200c9aec)(pcVar10);
                    }
                    if (iVar7 != 0) {
                      return iVar7;
                    }
                    goto LAB_0c24b9ee;
                  }
                }
                if (pcVar10 != (char *)0x0) {
                  (*pcRam200c9aec)(pcVar10);
                }
              }
              else if (pcVar10 != (char *)0x0) goto code_r0x0c24ba34;
            }
          }
        }
LAB_0c24b9ee:
        piVar12 = (int *)piVar12[1];
        if (piVar12 == (int *)0x0) break;
      } while( true );
    }
    piVar12 = piVar9;
    if (aiStack_30 + iVar8 == piVar9) {
      return 0;
    }
  } while( true );
code_r0x0c24ba34:
  (*pcRam200c9aec)(pcVar10);
  piVar12 = (int *)piVar12[1];
  goto joined_r0x0c24b9e8;
}


