// FUN_0c25286c @ 0xc25286c  (thumb)

int FUN_0c25286c(undefined4 param_1,int param_2,char *param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iStack_34;
  
  FUN_0c25fd7c(*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (*(char *)(param_2 + 0x48) == '\x01') {
    *(undefined1 *)(param_2 + 0x48) = 1;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  piVar12 = *(int **)(param_2 + 0x2c);
  pcVar9 = *(char **)(param_2 + 0x30);
  if (pcVar9 == (char *)0x0) {
    if (piVar12 != (int *)0x0) {
LAB_0c252992:
      iVar11 = FUN_0c261220(*piVar12,0x2cb43098,0xc);
      if ((iVar11 == 0) || (iVar11 = *piVar12, *(char *)(iVar11 + 0xc) != ':')) goto LAB_0c252a74;
      param_3 = (char *)(iVar11 + 0xd);
      cVar7 = *(char *)(iVar11 + 0xd);
      while (cVar7 == ' ') {
        param_3 = param_3 + 1;
        cVar7 = *param_3;
      }
      pcVar9 = param_3;
      if (*(char *)(param_2 + 8) == '\x04') goto LAB_0c2529c0;
      goto LAB_0c252aa8;
    }
LAB_0c252a7c:
    cVar7 = *(char *)(param_2 + 8);
    if (param_3 != (char *)0x0) {
      if (cVar7 == '\x04') {
        piVar12 = *(int **)(param_2 + 0x2c);
        goto LAB_0c2529c4;
      }
LAB_0c252e2a:
      iVar11 = FUN_0c261220(param_3,0x2cb43e74,10);
      if (iVar11 != 0) {
        uVar8 = (uint)(byte)param_3[10];
        if (uVar8 < 0xe) {
          if ((0x2601U >> uVar8 & 1) != 0) {
LAB_0c252e94:
            if ((param_5 == '\0') || (*(int *)(param_2 + 0x34) == 0)) goto LAB_0c252aa8;
          }
        }
        else if ((uVar8 == 0x20) || (uVar8 == 0x3b)) goto LAB_0c252e94;
        iVar11 = 0;
      }
      piVar12 = *(int **)(param_2 + 0x2c);
      iVar5 = iVar11;
      goto LAB_0c2528b8;
    }
    if (cVar7 == '\x02') {
      iVar11 = *(int *)(param_2 + 0x34);
      if (iVar11 != 0) {
        uVar8 = func_0x0c4c85b0(iVar11);
        if (3 < uVar8) {
          iVar1 = uVar8 - 4;
          iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cc287e8);
          if (iVar5 == 0) {
            iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43de4);
            if (iVar5 == 0) {
              if (uVar8 != 4) {
                iVar2 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43dec);
                iVar5 = 2;
                if (iVar2 != 0) goto LAB_0c252e10;
              }
              iVar2 = iVar11 + iVar1;
              iVar5 = FUN_0c2611c0(iVar2,0x2ccbc798);
              if (iVar5 == 0) {
                iVar5 = FUN_0c2611c0(iVar2,0x2cb43df4);
                if (iVar5 == 0) {
                  iVar5 = FUN_0c2611c0(iVar2,0x2cbd4e4c);
                  if (iVar5 == 0) {
                    iVar5 = FUN_0c2611c0(iVar2,0x2cb43dfc);
                    if (iVar5 == 0) {
                      if ((uVar8 == 4) ||
                         (iVar5 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43e04), iVar5 == 0)) {
                        iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43e0c);
                        if (iVar5 == 0) {
                          iVar11 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43e14);
                          iVar5 = 9;
                          if (iVar11 == 0) goto LAB_0c252c4e;
                        }
                        else {
                          iVar5 = 8;
                        }
                      }
                      else {
                        iVar5 = 7;
                      }
                    }
                    else {
                      iVar5 = 6;
                    }
                  }
                  else {
                    iVar5 = 5;
                  }
                }
                else {
                  iVar5 = 4;
                }
              }
              else {
                iVar5 = 3;
              }
            }
            else {
              iVar5 = 1;
            }
          }
          else {
            iVar5 = 0;
          }
LAB_0c252e10:
          param_3 = *(char **)(iVar5 * 8 + 0x2ccf5ec0);
          if (param_3 == (char *)0x0) goto LAB_0c252c4e;
          cVar7 = *(char *)(param_2 + 8);
joined_r0x0c252e26:
          if (cVar7 == '\x04') {
LAB_0c2529c0:
            piVar12 = *(int **)(param_2 + 0x2c);
            goto LAB_0c2529c4;
          }
          goto LAB_0c252e2a;
        }
LAB_0c252c4e:
        iVar11 = *(int *)(param_2 + 0x10);
        if (iVar11 != 0) goto LAB_0c252c58;
LAB_0c252c66:
        cVar7 = *(char *)(param_2 + 8);
LAB_0c252c68:
        if (*(int *)(param_2 + 0x34) != 0) {
          if (cVar7 == '\x04') {
            param_3 = (char *)0x2cb41c84;
            piVar12 = *(int **)(param_2 + 0x2c);
            goto LAB_0c2529c4;
          }
          FUN_0c261220(0x2cb41c84,0x2cb43e74,10);
          iVar5 = 0;
          param_3 = (char *)0x2cb41c84;
          piVar12 = *(int **)(param_2 + 0x2c);
          iVar11 = 0;
          goto LAB_0c2528b8;
        }
        goto LAB_0c252d58;
      }
      iVar11 = *(int *)(param_2 + 0x10);
      if (iVar11 != 0) {
LAB_0c252c58:
        uVar8 = func_0x0c4c85b0(iVar11);
        if (uVar8 < 4) goto LAB_0c252c66;
        iVar1 = uVar8 - 4;
        iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cc287e8);
        if (iVar5 == 0) {
          iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43de4);
          if (iVar5 == 0) {
            if ((uVar8 == 4) || (iVar5 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43dec), iVar5 == 0))
            {
              iVar2 = iVar11 + iVar1;
              iVar5 = FUN_0c2611c0(iVar2,0x2ccbc798);
              if (iVar5 == 0) {
                iVar5 = FUN_0c2611c0(iVar2,0x2cb43df4);
                if (iVar5 == 0) {
                  iVar5 = FUN_0c2611c0(iVar2,0x2cbd4e4c);
                  if (iVar5 == 0) {
                    iVar5 = FUN_0c2611c0(iVar2,0x2cb43dfc);
                    if (iVar5 == 0) {
                      if ((uVar8 == 4) ||
                         (iVar5 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43e04), iVar5 == 0)) {
                        iVar5 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43e0c);
                        if (iVar5 == 0) {
                          iVar11 = FUN_0c2611c0(iVar11 + iVar1,0x2cb43e14);
                          if (iVar11 == 0) goto LAB_0c252c66;
                          iVar11 = 9;
                        }
                        else {
                          iVar11 = 8;
                        }
                      }
                      else {
                        iVar11 = 7;
                      }
                    }
                    else {
                      iVar11 = 6;
                    }
                  }
                  else {
                    iVar11 = 5;
                  }
                }
                else {
                  iVar11 = 4;
                }
              }
              else {
                iVar11 = 3;
              }
            }
            else {
              iVar11 = 2;
            }
          }
          else {
            iVar11 = 1;
          }
        }
        else {
          iVar11 = 0;
        }
        param_3 = *(char **)(iVar11 * 8 + 0x2ccf5ec0);
        cVar7 = *(char *)(param_2 + 8);
        if (param_3 != (char *)0x0) goto joined_r0x0c252e26;
        goto LAB_0c252c68;
      }
    }
    else {
      if (cVar7 == '\x04') {
        param_3 = (char *)0x2cb43e1c;
        piVar12 = *(int **)(param_2 + 0x2c);
        goto LAB_0c2529c4;
      }
      iVar11 = *(int *)(param_2 + 0x34);
      if ((iVar11 == 0) || (uVar8 = func_0x0c4c85b0(iVar11), uVar8 < 4)) goto LAB_0c252aa8;
      iVar2 = uVar8 - 4;
      iVar1 = FUN_0c2611c0(iVar11 + iVar2,0x2cc287e8);
      iVar5 = 0;
      if (iVar1 != 0) {
LAB_0c252fbc:
        param_3 = *(char **)(iVar5 * 8 + 0x2ccf5ec0);
        if (*(char *)(param_2 + 8) != '\x04') {
          if (param_3 == (char *)0x0) goto LAB_0c252aa8;
          goto LAB_0c252e2a;
        }
        goto LAB_0c2529c0;
      }
      iVar5 = FUN_0c2611c0(iVar11 + iVar2,0x2cb43de4);
      if (iVar5 != 0) {
        iVar5 = 1;
        goto LAB_0c252fbc;
      }
      if ((uVar8 != 4) && (iVar5 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43dec), iVar5 != 0)) {
        iVar5 = 2;
        goto LAB_0c252fbc;
      }
      iVar1 = iVar11 + iVar2;
      iVar5 = FUN_0c2611c0(iVar1,0x2ccbc798);
      if (iVar5 != 0) {
        iVar5 = 3;
        goto LAB_0c252fbc;
      }
      iVar5 = FUN_0c2611c0(iVar1,0x2cb43df4);
      if (iVar5 != 0) {
        iVar5 = 4;
        goto LAB_0c252fbc;
      }
      iVar5 = FUN_0c2611c0(iVar1,0x2cbd4e4c);
      if (iVar5 != 0) {
        iVar5 = 5;
        goto LAB_0c252fbc;
      }
      iVar5 = FUN_0c2611c0(iVar1,0x2cb43dfc);
      if (iVar5 != 0) {
        iVar5 = 6;
        goto LAB_0c252fbc;
      }
      if ((uVar8 != 4) && (iVar5 = FUN_0c2611c0((uVar8 - 5) + iVar11,0x2cb43e04), iVar5 != 0)) {
        iVar5 = 7;
        goto LAB_0c252fbc;
      }
      iVar5 = FUN_0c2611c0(iVar11 + iVar2,0x2cb43e0c);
      if (iVar5 != 0) {
        iVar5 = 8;
        goto LAB_0c252fbc;
      }
      iVar11 = FUN_0c2611c0(iVar11 + iVar2,0x2cb43e14);
      iVar5 = 9;
      if (iVar11 != 0) goto LAB_0c252fbc;
      cVar7 = *(char *)(param_2 + 8);
LAB_0c252d58:
      if (cVar7 == '\x04') {
        param_3 = (char *)0x0;
        piVar12 = *(int **)(param_2 + 0x2c);
        goto LAB_0c2529c4;
      }
    }
LAB_0c252aa8:
    param_3 = pcVar9;
    iVar11 = 0;
    piVar12 = *(int **)(param_2 + 0x2c);
    iVar5 = iVar11;
  }
  else {
    param_3 = pcVar9;
    if (*(char *)(param_2 + 8) == '\x04') {
LAB_0c2529c4:
      iVar5 = *(int *)(param_2 + 0x20);
      if (iVar5 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = iVar5 + 0xc;
      }
    }
    else {
      iVar11 = 0;
      iVar5 = 0;
    }
  }
LAB_0c2528b8:
  if (piVar12 != (int *)0x0) {
LAB_0c2528ca:
    iVar1 = FUN_0c261220(*piVar12,0x2cb43e80,0x13);
    if ((iVar1 == 0) || (iVar1 = *piVar12, *(char *)(iVar1 + 0x13) != ':')) goto LAB_0c2529d6;
    pcVar9 = (char *)(iVar1 + 0x14);
    cVar7 = *(char *)(iVar1 + 0x14);
    while (cVar7 == ' ') {
      pcVar9 = pcVar9 + 1;
      cVar7 = *pcVar9;
    }
    goto LAB_0c2528f4;
  }
LAB_0c2529e0:
  if (param_4 == 0) {
    if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
LAB_0c252b7e:
      param_4 = 0x2cb43e2c;
      iVar2 = FUN_0c2611c0(0x2cb43e2c,0x2cb43e2c);
      iVar1 = *(int *)(param_2 + 0x38);
      goto joined_r0x0c252b8e;
    }
    if (param_3 == (char *)0x0) goto LAB_0c252ab2;
    iVar1 = FUN_0c261220(param_3,0x2cb43e94,10);
    if (iVar1 == 0) goto LAB_0c252b7e;
LAB_0c2528fa:
    if (iVar11 == 0) {
      iVar1 = 0x2cb31d9c;
      iVar11 = iVar1;
    }
    else {
      iVar1 = 0x2cb43e54;
    }
    iVar11 = motion_state(param_2 + 0x28,0x2cb43ec4,param_3,iVar1,iVar11);
    if (iVar11 != 0) {
      return iVar11;
    }
    piVar12 = *(int **)(param_2 + 0x2c);
    if (piVar12 != (int *)0x0) {
LAB_0c252928:
      iVar11 = FUN_0c261220(*piVar12,0x2cb43edc,0x19);
      if ((iVar11 == 0) || (iVar11 = *piVar12, *(char *)(iVar11 + 0x19) != ':')) goto LAB_0c252a46;
      pcVar9 = (char *)(iVar11 + 0x1a);
      cVar7 = *(char *)(iVar11 + 0x1a);
      while (cVar7 == ' ') {
        pcVar9 = pcVar9 + 1;
        cVar7 = *pcVar9;
      }
      goto LAB_0c252956;
    }
LAB_0c252a50:
    piVar12 = *(int **)(param_2 + 0x58);
    if (piVar12 != (int *)0x0) {
LAB_0c252a58:
      iVar11 = *piVar12;
      if (iVar11 != 0) {
LAB_0c252a60:
        iVar11 = motion_state(param_2 + 0x28,0x2cb43ef8,iVar11);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
      goto LAB_0c252956;
    }
    cVar7 = *(char *)(param_2 + 8);
    if ((param_3 == (char *)0x0) || (param_5 != '\0')) goto LAB_0c252958;
    if (cVar7 != '\x04') {
      iVar11 = 0x2cb43e60;
      goto LAB_0c252a60;
    }
    if (*(char *)(param_2 + 0x48) == '\x01') {
      *(undefined1 *)(param_2 + 0x48) = 1;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x28);
      goto LAB_0c252ad6;
    }
    if (iVar5 == 0) {
      return 0;
    }
LAB_0c252ae0:
    iVar11 = FUN_0c261220(param_3,0x2cb43084,0x13);
    if (iVar11 != 0) {
      uVar8 = (uint)(byte)param_3[0x13];
      if (uVar8 < 0xe) {
        if (-1 < (int)((0x2601U >> uVar8) << 0x1f)) goto LAB_0c252af0;
      }
      else if ((uVar8 != 0x20) && (uVar8 != 0x3b)) goto LAB_0c252af0;
      uVar10 = 0x2cb43e68;
      goto LAB_0c252af2;
    }
  }
  else {
    iVar2 = FUN_0c2611c0(param_4,0x2cb43e2c);
    iVar1 = *(int *)(param_2 + 0x38);
joined_r0x0c252b8e:
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_2 + 0x34);
        if (iVar1 == 0) goto LAB_0c2528f4;
LAB_0c252bc2:
        iVar4 = FUN_0c2511e8(param_1,iVar1,param_5);
        if (iVar4 != 0) {
          uVar6 = 0x2cb31d9c;
          iStack_34 = 0;
          iVar2 = 0x2cb43e38;
          iVar3 = 0x2cb31d9c;
          iVar13 = 0x2cb5aaf4;
          iVar1 = iVar4;
          uVar10 = uVar6;
          goto LAB_0c252b42;
        }
      }
      else {
LAB_0c2529fe:
        iVar3 = FUN_0c2511e8(param_1,iVar1,param_5);
        if (iVar3 != 0) {
          iStack_34 = iVar3;
          if (*(int *)(param_2 + 0x34) == 0) {
            iVar4 = 0x2cb31d9c;
            uVar6 = 0x2cb43e48;
            iVar1 = 0;
            iVar2 = iVar4;
            uVar10 = 0x2cb5aaf4;
            iVar13 = iVar4;
          }
          else {
            iVar4 = FUN_0c2511e8(param_1,*(int *)(param_2 + 0x34),param_5);
            if (iVar4 == 0) goto LAB_0c252bd4;
            uVar6 = 0x2cb43e48;
            iVar1 = iVar4;
            iVar2 = 0x2cb43e38;
            uVar10 = 0x2cb5aaf4;
            iVar13 = 0x2cb5aaf4;
          }
          goto LAB_0c252b42;
        }
      }
      iVar3 = 0;
LAB_0c252bd4:
      (*pcRam200c9aec)(iVar3);
      (*pcRam200c9aec)(0);
      return 0x1b;
    }
    if (iVar1 != 0) goto LAB_0c2529fe;
    iVar1 = *(int *)(param_2 + 0x34);
    if (iVar1 != 0) goto LAB_0c252bc2;
    uVar6 = 0x2cb31d9c;
    iVar3 = 0x2cb31d9c;
    uVar10 = 0x2cb31d9c;
    iVar4 = 0x2cb31d9c;
    iVar2 = 0x2cb31d9c;
    iVar13 = 0x2cb31d9c;
    iVar1 = 0;
    iStack_34 = 0;
LAB_0c252b42:
    iVar2 = motion_state(param_2 + 0x28,0x2cb43ea0,param_4,uVar6,iVar3,uVar10,iVar2,iVar4,iVar13);
    (*pcRam200c9aec)(iStack_34);
    (*pcRam200c9aec)(iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
LAB_0c2528f4:
    if (param_3 != (char *)0x0) goto LAB_0c2528fa;
LAB_0c252ab2:
    piVar12 = *(int **)(param_2 + 0x2c);
    if (piVar12 != (int *)0x0) goto LAB_0c252928;
    piVar12 = *(int **)(param_2 + 0x58);
    if (piVar12 != (int *)0x0) goto LAB_0c252a58;
LAB_0c252956:
    cVar7 = *(char *)(param_2 + 8);
LAB_0c252958:
    if (*(char *)(param_2 + 0x48) == '\x01') {
      *(undefined1 *)(param_2 + 0x48) = 1;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x28);
    }
    if (cVar7 != '\x04') {
      return 0;
    }
LAB_0c252ad6:
    if (iVar5 == 0) {
      return 0;
    }
    if (param_3 != (char *)0x0) goto LAB_0c252ae0;
  }
LAB_0c252af0:
  uVar10 = 0;
LAB_0c252af2:
  iVar11 = *(int *)(iVar5 + 4);
  while( true ) {
    if (iVar11 == 0) {
      return 0;
    }
    iVar5 = FUN_0c25286c(param_1,iVar11,0,uVar10,param_5);
    if (iVar5 != 0) break;
    iVar11 = *(int *)(iVar11 + 4);
  }
  return iVar5;
LAB_0c252a74:
  piVar12 = (int *)piVar12[1];
  if (piVar12 == (int *)0x0) goto LAB_0c252a7c;
  goto LAB_0c252992;
LAB_0c2529d6:
  piVar12 = (int *)piVar12[1];
  if (piVar12 == (int *)0x0) goto LAB_0c2529e0;
  goto LAB_0c2528ca;
LAB_0c252a46:
  piVar12 = (int *)piVar12[1];
  if (piVar12 == (int *)0x0) goto LAB_0c252a50;
  goto LAB_0c252928;
}


