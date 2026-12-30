// FUN_0c267ae0 @ 0xc267ae0  (thumb)

int FUN_0c267ae0(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int *piStack_7c;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  int iStack_54;
  char cStack_50;
  
  FUN_0c240c3c(auStack_74,8000000);
  uVar4 = func_0x0c4c85b0(param_1);
  if (((8000000 < uVar4) || (uVar5 = FUN_0c130688(param_1,0x2ccf6a10), uVar4 != uVar5)) ||
     ((-1 < (int)(param_3 << 0x14) && (iVar6 = FUN_0c130bb0(param_1,0x20), iVar6 != 0)))) {
    iVar6 = 3;
    goto LAB_0c267b9e;
  }
  iVar6 = FUN_0c267a3c(param_1,&iStack_54,0x29);
  if (iVar6 == 0) {
    if ((param_3 & 0x204) == 0) {
      iVar6 = 0x1b;
      goto LAB_0c267b9e;
    }
    iVar15 = param_1;
    if ((int)(param_3 << 0x1d) < 0) {
      piStack_7c = (int *)0x2cb419fc;
LAB_0c267bc8:
      iVar7 = (*pcRam200c9ae4)(piStack_7c);
      *param_2 = iVar7;
      if (iVar7 == 0) goto LAB_0c267bf4;
    }
    else {
      piStack_7c = (int *)0x0;
    }
    iVar7 = FUN_0c130688(iVar15,0x2cb46e7c);
    if (iVar7 != 0) {
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      iVar6 = FUN_0c267650(param_2,iVar15,iVar7,param_3,auStack_74,iVar6);
      if (iVar6 != 0) goto LAB_0c267b9e;
      if (((int)(param_3 << 0x16) < 0) && (piStack_7c == (int *)0x0)) {
        uVar9 = FUN_0c240e68(auStack_74);
        iVar6 = FUN_0c261220(uVar9,0x2cb46e80,4);
        if (iVar6 == 0) {
          iVar6 = FUN_0c261220(uVar9,0x2cb46e88,5);
          if (iVar6 == 0) {
            iVar6 = FUN_0c261220(uVar9,0x2cb46e90,5);
            if (iVar6 == 0) {
              iVar6 = FUN_0c261220(uVar9,0x2cb46e98,5);
              if (iVar6 == 0) {
                iVar6 = FUN_0c261220(uVar9,0x2cb46ea0,5);
                if (iVar6 == 0) {
                  iVar6 = FUN_0c261220(uVar9,0x2cb46ea8,5);
                  uVar9 = 0x2cb46e68;
                  if (iVar6 == 0) {
                    uVar9 = 0x2cb3f0c4;
                  }
                }
                else {
                  uVar9 = 0x2cb46e60;
                }
              }
              else {
                uVar9 = 0x2cb46e58;
              }
            }
            else {
              uVar9 = 0x2cb46e50;
            }
          }
          else {
            uVar9 = 0x2cb46e48;
          }
        }
        else {
          uVar9 = 0x2cb43070;
        }
        iVar6 = (*pcRam200c9ae4)(uVar9);
        *param_2 = iVar6;
        goto joined_r0x0c268082;
      }
LAB_0c267ca6:
      pbVar14 = (byte *)(iVar7 + iVar15);
      uVar5 = uVar4 - ((int)pbVar14 - param_1);
      goto LAB_0c267cb0;
    }
    if (-1 < (int)(param_3 << 0x15)) {
      iVar6 = 0xe;
      goto LAB_0c267b9e;
    }
    iVar6 = FUN_0c240d78(auStack_74,0x2cb31d9c);
joined_r0x0c268082:
    if (iVar6 != 0) goto LAB_0c267ca6;
    goto LAB_0c267bf4;
  }
  if ((iStack_54 != 0x656c6966) || (cStack_50 != '\0')) {
    iVar15 = iVar6 + 1 + param_1;
    if (*(char *)(param_1 + iVar6 + 1) == '/') {
      if (*(char *)(iVar15 + 1) == '/') {
        if (*(char *)(iVar15 + 2) == '/') {
          if (*(char *)(iVar15 + 3) == '/') goto LAB_0c267b74;
          iVar15 = iVar15 + 3;
        }
        else {
          iVar15 = iVar15 + 2;
        }
      }
      else {
        iVar15 = iVar15 + 1;
      }
      iVar7 = FUN_0c26517c(&iStack_54,0xffffffff);
      if ((iVar7 != 0) || ((int)(param_3 << 0x1c) < 0)) {
        piStack_7c = &iStack_54;
        goto LAB_0c267bc8;
      }
    }
    else {
LAB_0c267b74:
      iVar6 = FUN_0c26517c(&iStack_54,0xffffffff);
      if ((iVar6 != 0) || ((int)(param_3 << 0x1c) < 0)) {
        iVar6 = 0x1c;
        goto LAB_0c267b9e;
      }
    }
    iVar6 = 5;
    goto LAB_0c267b9e;
  }
  if (uVar4 < 7) {
LAB_0c267c68:
    iVar6 = 0x13;
    goto LAB_0c267b9e;
  }
  iVar6 = (*pcRam200c9ae4)(0x2cb85ac4);
  pbVar14 = (byte *)(param_1 + 5);
  uVar5 = uVar4 - 5;
  *param_2 = iVar6;
  if (iVar6 == 0) goto LAB_0c267bf4;
  if ((*(char *)(param_1 + 5) == '/') && (*(char *)(param_1 + 6) == '/')) {
    pbVar14 = (byte *)(param_1 + 7);
    if ((*(byte *)(param_1 + 7) == 0x2f) ||
       ((((*(byte *)(param_1 + 7) & 0xffffffdf) - 0x41 < 0x1a &&
         ((*(char *)(param_1 + 8) == ':' || (*(char *)(param_1 + 8) == '|')))) &&
        ((cVar1 = *(char *)(param_1 + 9), cVar1 == '/' || ((cVar1 == '\\' || (cVar1 == '\0'))))))))
    {
      iVar6 = 7;
    }
    else {
      iVar6 = FUN_0c261220(pbVar14,0x2cb46d88,10);
      if ((iVar6 == 0) && (iVar6 = FUN_0c261220(pbVar14,0x2cb46e70,10), iVar6 == 0))
      goto LAB_0c267c68;
      iVar6 = 0x10;
      pbVar14 = (byte *)(param_1 + 0x10);
    }
    uVar5 = uVar4 - iVar6;
  }
  FUN_0c240c70(auStack_74);
  if (*pbVar14 == 0x2f) {
    if (((pbVar14[1] & 0xffffffdf) - 0x41 < 0x1a) && ((pbVar14[2] == 0x3a || (pbVar14[2] == 0x7c))))
    {
      bVar2 = pbVar14[3];
      goto joined_r0x0c267e88;
    }
  }
  else if (((*pbVar14 & 0xffffffdf) - 0x41 < 0x1a) && ((pbVar14[1] == 0x3a || (pbVar14[1] == 0x7c)))
          ) {
    bVar2 = pbVar14[2];
joined_r0x0c267e88:
    if (((bVar2 == 0x2f) || (bVar2 == 0x5c)) || (bVar2 == 0)) goto LAB_0c267c68;
  }
LAB_0c267cb0:
  iVar6 = FUN_0c130bb0(pbVar14,0x23);
  if (iVar6 != 0) {
    uVar12 = iVar6 - (int)pbVar14;
    uVar5 = uVar5 - uVar12;
    if (1 < uVar5) {
      if ((int)(param_3 << 0x18) < 0) {
        FUN_0c240c3c(auStack_64,8000000);
        iVar15 = FUN_0c267540(auStack_64,iVar6 + 1,uVar5,1,0);
        if (iVar15 == 0) {
          iVar15 = FUN_0c240e68(auStack_64);
          param_2[9] = iVar15;
          goto LAB_0c267d08;
        }
      }
      else {
        iVar15 = FUN_0c261344(iVar6 + 1,uVar5);
        param_2[9] = iVar15;
        if (iVar15 != 0) goto LAB_0c267d08;
      }
      goto LAB_0c267bf4;
    }
LAB_0c267d08:
    iVar15 = func_0x0c4c8538(pbVar14,0x3f,uVar12);
    uVar5 = uVar12;
    if (iVar15 != 0) {
      uVar4 = iVar6 - iVar15;
      uVar12 = uVar12 - uVar4;
      goto LAB_0c267d1a;
    }
LAB_0c267dea:
    if (uVar5 == 0) goto LAB_0c267d9c;
    if (-1 < (int)(param_3 << 0x18)) goto LAB_0c267df2;
LAB_0c267d56:
    FUN_0c240c3c(auStack_64,8000000);
    iVar6 = FUN_0c267540(auStack_64,pbVar14,uVar5,1,0);
    if (iVar6 != 0) goto LAB_0c267bf4;
    uVar5 = FUN_0c240e88(auStack_64);
    pbVar14 = (byte *)FUN_0c240e68(auStack_64);
    param_2[7] = (int)pbVar14;
    if (uVar5 < 2) goto LAB_0c267d9c;
    if (pbVar14 == (byte *)0x0) goto LAB_0c267dfe;
    pbVar14[uVar5] = 0;
    goto LAB_0c267d94;
  }
  iVar15 = func_0x0c4c8538(pbVar14,0x3f,uVar5);
  if (iVar15 == 0) goto LAB_0c267dea;
  uVar12 = iVar15 - (int)pbVar14;
  uVar4 = uVar5 - uVar12;
LAB_0c267d1a:
  uVar5 = uVar12;
  if (uVar4 < 2) {
    iVar6 = (*pcRam200c9ae4)(0x2cb31d9c);
    param_2[8] = iVar6;
    if (iVar6 == 0) goto LAB_0c267bf4;
    goto LAB_0c267dea;
  }
  if ((param_3 & 0x80) != 0) {
    FUN_0c240c3c(auStack_64,8000000);
    iVar6 = FUN_0c267540(auStack_64,iVar15 + 1,uVar4 - 1,1,1);
    if (iVar6 == 0) {
      iVar6 = FUN_0c240e68(auStack_64);
      param_2[8] = iVar6;
      if (uVar12 == 0) goto LAB_0c267d9c;
      goto LAB_0c267d56;
    }
    goto LAB_0c267bf4;
  }
  iVar6 = FUN_0c261344(iVar15 + 1,uVar4);
  param_2[8] = iVar6;
  if (iVar6 == 0) goto LAB_0c267bf4;
  *(undefined1 *)(iVar6 + uVar4 + -1) = 0;
  if (uVar12 == 0) goto LAB_0c267d9c;
LAB_0c267df2:
  if (uVar5 == 1) goto LAB_0c267d9c;
  if (param_2[7] == 0) {
LAB_0c267dfe:
    iVar6 = FUN_0c261344(pbVar14,uVar5 + 1);
    param_2[7] = iVar6;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + uVar5) = 0;
      pbVar14 = (byte *)param_2[7];
      goto LAB_0c267d94;
    }
  }
  else {
LAB_0c267d94:
    if (((param_3 & 0x10) != 0) || (iVar6 = func_0x0c4c8538(pbVar14,0x2e,uVar5), iVar6 == 0))
    goto LAB_0c267d9c;
    pbVar8 = (byte *)(*pcRam200c9af0)(uVar5 + 1);
    if (pbVar8 != (byte *)0x0) {
      pbVar13 = pbVar14 + uVar5;
      *pbVar8 = 0;
      pbVar11 = pbVar8;
      do {
        pbVar10 = pbVar11;
        pbVar3 = pbVar14;
        if (*pbVar14 == 0x2e) {
          bVar2 = pbVar14[1];
          if (bVar2 == 0x2f) {
LAB_0c267f62:
            pbVar14 = pbVar14 + 2;
          }
          else {
            if ((bVar2 != 0x2e) || (pbVar14[2] != 0x2f)) {
              if (((((*pbVar14 != 0x2e) || (bVar2 != 0)) &&
                   ((pbVar14[1] != 0x2e || (pbVar14[2] != 0)))) &&
                  ((*pbVar14 != 0x2e || (bVar2 != 0x3f)))) &&
                 ((pbVar14[1] != 0x2e || (pbVar14[2] != 0x3f)))) goto LAB_0c267f2c;
              *pbVar8 = 0;
              break;
            }
            pbVar14 = pbVar14 + 3;
          }
        }
        else {
          if (*pbVar14 == 0x2f) {
            bVar2 = pbVar14[1];
            if ((bVar2 == 0x2e) && (pbVar14[2] == 0x2f)) goto LAB_0c267f62;
            if ((*pbVar14 == 0x2f) &&
               (((bVar2 == 0x2e && (pbVar14[2] == 0)) || ((bVar2 == 0x2e && (pbVar14[2] == 0x3f)))))
               ) goto LAB_0c267fce;
            iVar6 = FUN_0c130c48(0x2cb46eb0,pbVar14,4);
            if (iVar6 == 0) {
              pbVar14 = pbVar14 + 3;
              do {
                if (pbVar11 <= pbVar8) break;
                pbVar11 = pbVar11 + -1;
              } while (*pbVar11 != 0x2f);
              *pbVar11 = 0;
              goto LAB_0c267f46;
            }
            iVar6 = func_0x0c4c9518(0x2cb388bc,pbVar14);
            if ((iVar6 == 0) || (iVar6 = FUN_0c130c48(0x2cb46eb8,pbVar14,4), iVar6 == 0))
            goto LAB_0c267fca;
          }
LAB_0c267f2c:
          do {
            pbVar14 = pbVar3 + 1;
            pbVar11 = pbVar10 + 1;
            *pbVar10 = *pbVar3;
            if (*pbVar14 == 0) break;
            pbVar10 = pbVar11;
            pbVar3 = pbVar14;
          } while ((*pbVar14 & 0xef) != 0x2f);
          *pbVar11 = 0;
        }
LAB_0c267f46:
      } while (pbVar14 < pbVar13);
      goto LAB_0c267f4a;
    }
  }
LAB_0c267bf4:
  iVar6 = 7;
LAB_0c267b9e:
  FUN_0c240c54(auStack_74);
  camera_anim_(param_2);
  return iVar6;
  while (pbVar11 = pbVar11 + -1, *pbVar11 != 0x2f) {
LAB_0c267fca:
    if (pbVar11 <= pbVar8) break;
  }
LAB_0c267fce:
  pbVar11[0] = 0x2f;
  pbVar11[1] = 0;
LAB_0c267f4a:
  (*pcRam200c9aec)(param_2[7]);
  param_2[7] = (int)pbVar8;
LAB_0c267d9c:
  iVar6 = FUN_0c240e68(auStack_74);
  param_2[4] = iVar6;
  return 0;
}


