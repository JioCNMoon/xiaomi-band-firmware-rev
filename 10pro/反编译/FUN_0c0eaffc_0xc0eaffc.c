// FUN_0c0eaffc @ 0xc0eaffc  (thumb)

uint FUN_0c0eaffc(uint *param_1,char *param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  byte bVar14;
  char cVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar15;
  
  iVar13 = *(int *)(param_1[4] + 0x18);
  iVar11 = iVar13 + 0x60;
  uVar4 = lv_cache_entry_dec_ref(iVar11);
  if (-1 < (int)uVar4) {
    if (param_3 == 0) {
      uVar4 = 0;
    }
    else {
      bVar2 = false;
      uVar17 = 0;
      do {
        sVar1 = *(short *)(iVar13 + 0x72);
        uVar4 = uVar17;
        pcVar18 = param_2;
        if ((int)*(short *)(iVar13 + 0x70) == (int)sVar1) {
          if (((int)uVar17 < 1) || (*(int *)(iVar13 + 0x18) << 0x1e < 0)) {
            if (param_1[4] == 0) {
              uVar4 = 0xffffffb3;
            }
            else {
              if ((*param_1 & 0x40) == 0) {
                uVar6 = 0;
                bVar3 = (bool)isCurrentModePrivileged();
                if (bVar3) {
                  uVar6 = getBasePriority();
                }
                bVar3 = (bool)isCurrentModePrivileged();
                if (bVar3) {
                  setBasePriority(0x80);
                }
                (**(code **)(*(int *)(iVar13 + 0xa4) + 0x18))(iVar13);
                if (*(short *)(iVar13 + 0x70) == *(short *)(iVar13 + 0x72)) {
                  iVar8 = *(int *)(iVar13 + 0xa4);
                  if (*(code **)(iVar8 + 0x28) != (code *)0x0) {
                    (**(code **)(iVar8 + 0x28))(iVar13);
                    iVar8 = *(int *)(iVar13 + 0xa4);
                  }
                  (**(code **)(iVar8 + 0x18))(iVar13,1);
                  if (*(short *)(iVar13 + 0x70) == *(short *)(iVar13 + 0x72)) {
                    if (*(int *)(iVar13 + 0x18) << 0x1e < 0) {
                      *(undefined1 *)(iVar13 + 0xac) = 0;
                      FUN_0c12697c(iVar11);
                      uVar9 = FUN_0c146944(iVar13 + 0x28);
                      lv_cache_entry_dec_ref(iVar11);
                    }
                    else {
                      uVar9 = *(byte *)(iVar13 + 0xad) - uVar17;
                      if (param_3 - uVar17 <= uVar9) {
                        uVar9 = param_3 - uVar17;
                      }
                      *(char *)(iVar13 + 0xac) = (char)uVar9;
                      if (*(char *)(iVar13 + 0xae) == '\0') {
                        FUN_0c12697c(iVar11);
                        uVar9 = FUN_0c146944(iVar13 + 0x28);
                      }
                      else {
                        FUN_0c12697c(iVar11);
                        uVar9 = (uint)*(byte *)(iVar13 + 0xae) * 100000 + 99;
                        uVar9 = FUN_0c146ca8(iVar13 + 0x28,uVar9 / 100,100000,uVar9 * 0x51eb851f);
                      }
                      lv_cache_entry_dec_ref(iVar11);
                      *(undefined1 *)(iVar13 + 0xac) = *(undefined1 *)(iVar13 + 0xad);
                    }
                    bVar3 = (bool)isCurrentModePrivileged();
                    if (bVar3) {
                      setBasePriority(uVar6 & 0xff);
                    }
                    if ((int)uVar9 < 0) {
                      if (uVar17 == 0) {
                        uVar4 = uVar9;
                      }
                      goto joined_r0x0c0eb3a0;
                    }
                  }
                  else {
                    bVar3 = (bool)isCurrentModePrivileged();
                    if (bVar3) {
                      setBasePriority(uVar6 & 0xff);
                    }
                  }
                }
                else {
                  bVar3 = (bool)isCurrentModePrivileged();
                  if (bVar3) {
                    setBasePriority(uVar6 & 0xff);
                  }
                  (**(code **)(*(int *)(iVar13 + 0xa4) + 0x18))(iVar13,1);
                }
                goto LAB_0c0eb0c4;
              }
              uVar4 = 0xfffffff5;
            }
joined_r0x0c0eb3a0:
            if (bVar2) goto LAB_0c0eb0d4;
            goto LAB_0c0eb0ec;
          }
          break;
        }
        sVar10 = sVar1 + 1;
        if (*(short *)(iVar13 + 0x74) <= sVar10) {
          sVar10 = 0;
        }
        uVar6 = *(uint *)(iVar13 + 0x10);
        cVar16 = *(char *)(*(int *)(iVar13 + 0x78) + (int)sVar1);
        *(short *)(iVar13 + 0x72) = sVar10;
        cVar5 = cVar16;
        if ((uVar6 & 0x1c0) == 0) {
LAB_0c0eb072:
          if ((*(int *)(iVar13 + 0x18) << 0x1e < 0) && ((cVar16 == '\b' || (cVar16 == '\x7f')))) {
            if (0 < (int)uVar17) {
              *param_2 = '\0';
              if (*(int *)(iVar13 + 0x18) << 0x1c < 0) {
                FUN_0c0eaf60(iVar13,8);
                FUN_0c0eaf60(iVar13,0x20);
                FUN_0c0eaf60(iVar13,8);
                iVar8 = *(int *)(iVar13 + 0xa4);
                if (*(code **)(iVar8 + 0x2c) != (code *)0x0) {
                  (**(code **)(iVar8 + 0x2c))(iVar13);
                  iVar8 = *(int *)(iVar13 + 0xa4);
                }
                (**(code **)(iVar8 + 0x34))(iVar13,1);
              }
              uVar4 = uVar17 - 1;
              pcVar18 = param_2 + -1;
            }
          }
          else {
            *param_2 = cVar16;
            iVar8 = *(int *)(iVar13 + 0x18);
            if (-1 < iVar8 << 0x1c) goto LAB_0c0eb1be;
            if (cVar16 != '\x1b') {
              cVar7 = *(char *)(iVar13 + 2);
              if (cVar7 != '\x02') goto LAB_0c0eb0a6;
              if (cVar16 != '[') goto LAB_0c0eb258;
              goto LAB_0c0eb12c;
            }
            *(undefined1 *)(iVar13 + 2) = 2;
            uVar4 = uVar17 + 1;
            pcVar18 = param_2 + 1;
          }
        }
        else {
          if (cVar16 == '\n') {
            if (-1 < (int)(uVar6 << 0x19)) {
              *param_2 = '\n';
              iVar8 = *(int *)(iVar13 + 0x18);
              if (iVar8 << 0x1c < 0) {
                cVar7 = *(char *)(iVar13 + 2);
                if (cVar7 != '\x02') goto LAB_0c0eb0a6;
LAB_0c0eb258:
                *(undefined1 *)(iVar13 + 2) = 0;
                goto LAB_0c0eb0ae;
              }
LAB_0c0eb1fa:
              pcVar18 = param_2 + 1;
              uVar4 = uVar17 + 1;
              if (-1 < iVar8 << 0x1e) goto LAB_0c0eb0c4;
              break;
            }
LAB_0c0eb236:
            if ((int)(uVar6 << 0x18) < 0) goto LAB_0c0eb0c4;
            cVar5 = '\r';
            *param_2 = '\r';
            if (*(int *)(iVar13 + 0x18) << 0x1c < 0) {
              cVar16 = '\r';
              goto LAB_0c0eb24e;
            }
          }
          else {
            if (cVar16 != '\r') goto LAB_0c0eb072;
            if (-1 < (int)(uVar6 << 0x17)) goto LAB_0c0eb236;
            cVar16 = '\n';
            cVar5 = '\n';
            *param_2 = '\n';
            iVar8 = *(int *)(iVar13 + 0x18);
            if (-1 < iVar8 << 0x1c) goto LAB_0c0eb1fa;
LAB_0c0eb24e:
            cVar7 = *(char *)(iVar13 + 2);
            if (cVar7 == '\x02') goto LAB_0c0eb258;
LAB_0c0eb0a6:
            cVar5 = cVar16;
            if (cVar7 != '\0') {
LAB_0c0eb12c:
              *(char *)(iVar13 + 2) = cVar7 + -1;
              uVar4 = uVar17 + 1;
              pcVar18 = param_2 + 1;
              goto LAB_0c0eb0c4;
            }
LAB_0c0eb0ae:
            iVar8 = FUN_0c124244(cVar5);
            uVar4 = uVar17 + 1;
            pcVar18 = param_2 + 1;
            if (iVar8 == 0) {
              if (cVar16 == '\n') goto LAB_0c0eb2f6;
              FUN_0c0eaf60(iVar13,cVar5);
              iVar8 = *(int *)(iVar13 + 0x18);
            }
            else {
              if (cVar16 != '\n') goto LAB_0c0eb0c4;
LAB_0c0eb2f6:
              FUN_0c0eaf60(iVar13,0xd);
              FUN_0c0eaf60(iVar13,10);
              iVar8 = *(int *)(iVar13 + 0x18);
            }
            if (-1 < iVar8 << 0x1e) {
              bVar2 = true;
              goto LAB_0c0eb0c4;
            }
            iVar8 = *(int *)(iVar13 + 0xa4);
            if (*(code **)(iVar8 + 0x2c) != (code *)0x0) {
              (**(code **)(iVar8 + 0x2c))(iVar13);
              iVar8 = *(int *)(iVar13 + 0xa4);
            }
            (**(code **)(iVar8 + 0x34))(iVar13,1);
            iVar8 = *(int *)(iVar13 + 0x18);
LAB_0c0eb1be:
            if ((iVar8 << 0x1e < 0) && (uVar4 = uVar17 + 1, cVar16 == '\n')) break;
          }
          uVar4 = uVar17 + 1;
          pcVar18 = param_2 + 1;
        }
LAB_0c0eb0c4:
        param_2 = pcVar18;
        uVar17 = uVar4;
      } while (uVar4 < param_3);
      if (bVar2) {
LAB_0c0eb0d4:
        iVar8 = *(int *)(iVar13 + 0xa4);
        if (*(code **)(iVar8 + 0x2c) != (code *)0x0) {
          (**(code **)(iVar8 + 0x2c))(iVar13);
          iVar8 = *(int *)(iVar13 + 0xa4);
        }
        (**(code **)(iVar8 + 0x34))(iVar13,1);
      }
    }
LAB_0c0eb0ec:
    bVar14 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar15 = getBasePriority();
      bVar14 = (byte)uVar15;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    pcVar12 = *(code **)(*(int *)(iVar13 + 0xa4) + 0x28);
    if (pcVar12 != (code *)0x0) {
      (*pcVar12)(iVar13);
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar14);
    }
    (**(code **)(*(int *)(iVar13 + 0xa4) + 0x18))(iVar13,1);
    FUN_0c12697c(iVar11);
  }
  return uVar4;
}


