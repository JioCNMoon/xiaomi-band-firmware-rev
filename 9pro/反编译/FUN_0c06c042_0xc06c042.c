//  @ 0xc06c042  (thumb)

uint FUN_0c06c042(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_84;
  uint auStack_80 [7];
  undefined4 uStack_64;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_1[3] == 0) || (param_3 < 1)) || (iVar6 = *param_4, *param_4 = iVar6 + -1, 0 < iVar6))
  {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
    *param_2 = (param_1[3] & 0xfffffffe) - 2;
  }
  if (param_1[2] != 0) {
    if (param_3 <= (int)uVar11) goto LAB_0c06c256;
    iVar6 = *param_4;
    *param_4 = iVar6 + -1;
    if (iVar6 < 1) {
      param_2[uVar11] = (param_1[2] & 0xfffffffe) - 2;
      uVar11 = uVar11 + 1;
    }
  }
LAB_0c06c082:
  if ((int)uVar11 < param_3) {
    iVar6 = param_1[3];
    piVar1 = (int *)func_0x0c06bf74(iVar6);
    if ((piVar1 != (int *)0x0) && (piVar1[1] != 1)) {
      uStack_64 = *param_1;
      uVar5 = param_1[5];
      uVar7 = param_1[1];
      iStack_48 = param_1[2];
      uStack_38 = 0;
      iStack_44 = 0;
      uStack_4c = uVar7;
      uStack_3c = uVar5;
      if (iVar6 == ((*piVar1 << 1) >> 1) + (int)piVar1) {
        if (iVar6 != iStack_48) {
          param_1[3] = iStack_48;
LAB_0c06c0d0:
          if (((0xf < (uint)param_1[3]) && (iVar6 = func_0x0c06bf74(), iVar6 != 0)) &&
             (*(int *)(iVar6 + 4) != 1)) {
            iVar6 = *param_4;
            *param_4 = iVar6 + -1;
            if (iVar6 < 1) {
              iVar6 = (param_1[3] & 0xfffffffe) - 2;
              param_1[3] = iVar6;
              if ((uVar11 == 0) || (param_2[uVar11 + 0x3fffffff] != iVar6)) {
                param_2[uVar11] = iVar6;
                uVar11 = uVar11 + 1;
              }
            }
            goto LAB_0c06c082;
          }
        }
      }
      else {
        uVar8 = piVar1[1];
        if ((int)uVar8 < 0) {
          if ((uVar8 & 0xff000000) != 0x80000000) goto LAB_0c06c250;
          puStack_40 = (uint *)(piVar1 + 1);
        }
        else {
          puStack_40 = (uint *)((int)piVar1 + ((int)(uVar8 << 1) >> 1) + 4);
        }
        if (((uint)puStack_40 & 3) == 0) {
          if ((*puStack_40 & 0xff000000) == 0x80000000) {
            uStack_30 = 2;
            iStack_34 = 1;
          }
          else {
            if ((*puStack_40 & 0xff000000) != 0x81000000) goto LAB_0c06c250;
            uStack_30 = 1;
            iStack_34 = *(byte *)((int)puStack_40 + 2) + 1;
          }
          uStack_2c = 0;
LAB_0c06c16a:
          uVar8 = uStack_4c;
          if (iStack_34 < 1) {
            if (iStack_44 == 0) {
              iStack_44 = iStack_48;
            }
            if ((iVar6 != iStack_44) || (uVar7 != uStack_4c)) {
              *param_1 = uStack_64;
              param_1[1] = uStack_4c;
              param_1[2] = iStack_48;
              param_1[3] = iStack_44;
              param_1[4] = uStack_38;
              goto LAB_0c06c0d0;
            }
            goto LAB_0c06c250;
          }
          if (uVar5 - uStack_4c < 0x40) {
            uStack_2c = 1;
          }
          uVar2 = FUN_0c06bfe4(auStack_80);
          if ((uVar2 & 0xc0) == 0) {
            uStack_4c = (uVar2 & 0x3f) * 4 + uVar8 + 4;
          }
          else if ((uVar2 & 0xc0) == 0x40) {
            uStack_4c = (uVar8 - 4) + (uVar2 & 0x3f) * -4;
          }
          else {
            uVar9 = uVar2 & 0xf0;
            if (uVar9 == 0x80) {
              uVar9 = FUN_0c06bfe4(auStack_80);
              uVar9 = uVar9 | uVar2 << 8;
              uVar2 = uVar9 & 0xfff;
              if (uVar2 == 0) goto LAB_0c06c250;
              iVar4 = 4;
              uStack_84 = uVar8;
              do {
                if (((int)(uVar2 << 0x1f) < 0) &&
                   (iVar3 = size_download(auStack_80,&uStack_84,iVar4), iVar3 != 0))
                goto LAB_0c06c250;
                uVar2 = uVar2 >> 1;
                iVar4 = iVar4 + 1;
              } while (uVar2 != 0);
              uVar8 = uStack_84;
              if ((uVar9 & 0x200) == 0) goto LAB_0c06c27e;
            }
            else {
              if (uVar9 == 0x90) {
                if ((uVar2 & 0xd) == 0xd) {
LAB_0c06c2c4:
                  if (uVar2 < 0xb4) {
                    if (uVar2 < 0xb0) {
LAB_0c06c38c:
                      uVar9 = uVar2 & 0xf8;
                      if ((uVar9 == 0xb8) || (uVar9 == 0xd0)) {
                        iVar3 = (uVar2 & 7) * 8;
                        iVar4 = iVar3 + 8;
                        if (uVar9 == 0xb8) {
                          iVar4 = iVar3 + 0xc;
                        }
                        uVar8 = iVar4 + uVar8;
                        goto LAB_0c06c27e;
                      }
                      goto LAB_0c06c250;
                    }
                    switch(uVar2) {
                    case 0xb1:
                      uVar2 = FUN_0c06bfe4(auStack_80);
                      if ((uVar2 != 0) && ((uVar2 & 0xf0) == 0)) {
                        uStack_84 = uVar8;
                        iVar4 = 0;
                        do {
                          if (((int)(uVar2 << 0x1f) < 0) &&
                             (iVar3 = size_download(auStack_80,&uStack_84,iVar4), iVar3 != 0))
                          goto LAB_0c06c250;
                          uVar2 = uVar2 >> 1;
                          iVar4 = iVar4 + 1;
                          uVar8 = uStack_84;
                        } while (uVar2 != 0);
                        goto LAB_0c06c27e;
                      }
                      goto LAB_0c06c250;
                    case 0xb2:
                      uVar9 = 0;
                      uVar2 = 0;
                      do {
                        uVar10 = FUN_0c06bfe4(auStack_80);
                        uVar2 = uVar2 | (uVar10 & 0x7f) << (uVar9 & 0xff);
                        if (-1 < (int)(uVar10 << 0x18)) break;
                        uVar9 = uVar9 + 7;
                      } while (uVar9 != 0x1c);
                      uStack_4c = uVar8 + 0x204 + uVar2 * 4;
                      break;
                    case 0xb3:
                      goto code_r0x0c06c2e4;
                    default:
                      if (iStack_44 == 0) {
                        iStack_44 = iStack_48;
                      }
                      iStack_34 = 0;
                    }
                  }
                  else {
                    if (1 < uVar2 - 200) goto LAB_0c06c38c;
code_r0x0c06c2e4:
                    uVar9 = FUN_0c06bfe4(auStack_80);
                    if (uVar9 == 0) goto LAB_0c06c250;
                    uVar10 = (uVar9 << 0x18) >> 0x1c;
                    iVar4 = (uVar9 & 0xf) + uVar10;
                    if (uVar2 == 200) {
                      iVar4 = iVar4 + 0x10;
                      uVar10 = uVar10 + 0x10;
                    }
                    iVar3 = ((iVar4 + 1U) - uVar10) * 8;
                    if (iVar4 + 1U < uVar10) {
                      iVar3 = 0;
                    }
                    uStack_4c = iVar3 + uVar8;
                    if (uVar2 == 0xb3) {
                      uStack_4c = uStack_4c + 4;
                    }
                  }
                  goto LAB_0c06c1e2;
                }
                uVar8 = auStack_80[uVar2 & 0xf];
              }
              else {
                if (uVar9 != 0xa0) goto LAB_0c06c2c4;
                uStack_84 = uVar8;
                for (uVar8 = 4; uVar8 <= (uVar2 & 7) + 4; uVar8 = uVar8 + 1) {
                  iVar4 = size_download(auStack_80,&uStack_84);
                  if (iVar4 != 0) goto LAB_0c06c250;
                }
                uVar8 = uStack_84;
                if (((int)(uVar2 << 0x1c) < 0) &&
                   (iVar4 = size_download(auStack_80,&uStack_84,0xe), uVar8 = uStack_84, iVar4 != 0)
                   ) goto LAB_0c06c250;
              }
LAB_0c06c27e:
              uStack_4c = uVar8;
            }
          }
LAB_0c06c1e2:
          if ((uStack_4c < uVar7) || (uVar5 < uStack_4c)) goto LAB_0c06c250;
          goto LAB_0c06c16a;
        }
      }
    }
LAB_0c06c250:
    if (((uVar11 != 2) || (iVar6 = param_1[2], param_1[3] == iVar6)) ||
       ((iVar4 = func_0x0c06bf74(iVar6), iVar4 == 0 || (*(int *)(iVar4 + 4) == 1))))
    goto LAB_0c06c256;
    param_1[3] = iVar6;
    goto LAB_0c06c082;
  }
LAB_0c06c256:
  return uVar11 & ~((int)uVar11 >> 0x1f);
}


