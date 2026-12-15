// FUN_0c2dbbbc @ 0xc2dbbbc  (thumb)

uint FUN_0c2dbbbc(int *param_1,uint *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 *apuStack_2c [2];
  
  apuStack_2c[0] = (undefined4 *)0x0;
  if (((param_4 == (undefined4 *)0x0) && (-1 < param_3)) || (param_2 == (uint *)0x0)) {
    return 6;
  }
  if ((*param_2 & 2) == 0) {
    uVar1 = FUN_0c2db558(param_1,param_2,&iStack_30);
    uStack_34 = 0;
    uVar2 = 0;
    if (uVar1 == 0) goto LAB_0c2dbbfa;
LAB_0c2dbc9a:
    uStack_34 = uVar2;
    puVar8 = (undefined4 *)0x0;
    puVar10 = (undefined4 *)0x0;
    iStack_38 = 0;
    uVar2 = uVar1;
    if ((uVar1 & 0xfb) == 0x51) {
LAB_0c2dbd50:
      uVar2 = 2;
    }
    else {
LAB_0c2dbcaa:
      if ((uVar2 & 0xff) == 2) goto LAB_0c2dbd50;
    }
LAB_0c2dbcae:
    iVar6 = iStack_30;
    if (iStack_30 == 0) goto joined_r0x0c2dbf50;
  }
  else {
    uStack_34 = param_2[4];
    if (uStack_34 != 0) {
      uStack_34 = 1;
    }
    uVar1 = FUN_0c2db558(param_1,param_2,&iStack_30);
    uVar2 = uStack_34;
    if (uVar1 != 0) goto LAB_0c2dbc9a;
LAB_0c2dbbfa:
    iStack_38 = *param_1;
    if (((int)(*param_2 << 0x1c) < 0) &&
       (puVar10 = (undefined4 *)param_2[5], puVar10 != (undefined4 *)0x0)) {
      if ((*(uint *)*puVar10 & 1) == 0) {
        if (iStack_30 == 0) {
          return 0x20;
        }
        uVar2 = 0x20;
        puVar8 = (undefined4 *)0x0;
        iVar6 = iStack_30;
      }
      else {
        uVar4 = uVar1;
        uVar2 = uVar1;
        if ((int)(*param_2 << 0x1b) < 0) {
          uVar4 = param_2[7];
          uVar2 = param_2[6];
        }
        uVar2 = FUN_0c2da854(puVar10,&iStack_30,uStack_34,param_3,uVar2,uVar4,apuStack_2c);
        if (uVar2 == 0) {
LAB_0c2dbd56:
          piVar3 = (int *)(**(code **)(iStack_38 + 4))(iStack_38,0xc);
          puVar8 = apuStack_2c[0];
          if (piVar3 == (int *)0x0) {
            uVar2 = 0x40;
            goto joined_r0x0c2dbf50;
          }
          piVar3[2] = (int)apuStack_2c[0];
          *piVar3 = 0;
          piVar3[1] = 0;
          iVar6 = apuStack_2c[0][0x18];
          iVar12 = *(int *)(iVar6 + 0x14);
          *piVar3 = iVar12;
          if (iVar12 == 0) {
            *(int **)(iVar6 + 0x10) = piVar3;
          }
          else {
            *(int **)(iVar12 + 4) = piVar3;
          }
          *(int **)(iVar6 + 0x14) = piVar3;
          if (param_3 < 0) {
LAB_0c2dbe80:
            iVar6 = puVar8[2];
            if (iVar6 << 0x1f < 0) {
              sVar5 = *(short *)((int)puVar8 + 0x4a);
              if (sVar5 < 0) {
                sVar5 = -sVar5;
                *(short *)((int)puVar8 + 0x4a) = sVar5;
              }
              if (-1 < iVar6 << 0x1a) {
                *(short *)((int)puVar8 + 0x4e) = sVar5;
              }
            }
            if ((iVar6 << 0x1e < 0) && (0 < (int)puVar8[7])) {
              iVar6 = 0;
              do {
                iVar13 = puVar8[8];
                iVar14 = iVar6 * 0x10;
                sVar5 = *(short *)(iVar13 + iVar14);
                iVar12 = iVar13 + iVar6 * 0x10;
                if (sVar5 < 0) {
                  sVar5 = -sVar5;
                  *(short *)(iVar13 + iVar14) = sVar5;
                  iVar11 = *(int *)(iVar12 + 8);
                  uVar4 = *(uint *)(iVar12 + 0xc);
                  bVar15 = iVar11 < 0;
                  if (bVar15) {
                    iVar11 = -iVar11;
                  }
                  if (bVar15) {
                    *(int *)(iVar12 + 8) = iVar11;
                  }
                  if ((int)uVar4 < 0) {
LAB_0c2dbf16:
                    uVar4 = -uVar4;
                    *(uint *)(iVar12 + 0xc) = uVar4;
                  }
                  if (-1 < sVar5) {
                    uVar2 = *(uint *)(iVar12 + 8);
                    goto LAB_0c2dbebe;
                  }
LAB_0c2dbef8:
                  *(undefined4 *)(iVar13 + iVar14) = 0;
                  *(undefined4 *)(iVar12 + 4) = 0;
                  *(undefined4 *)(iVar12 + 8) = 0;
                  *(undefined4 *)(iVar12 + 0xc) = 0;
                }
                else {
                  uVar2 = *(uint *)(iVar12 + 8);
                  if ((int)uVar2 < 0) {
                    uVar4 = *(uint *)(iVar12 + 0xc);
                    uVar2 = -uVar2;
                    *(uint *)(iVar12 + 8) = uVar2;
                    if ((int)uVar4 < 0) goto LAB_0c2dbf16;
                  }
                  else {
                    uVar4 = *(uint *)(iVar12 + 0xc);
                    if ((int)uVar4 < 0) {
                      uVar4 = -uVar4;
                      *(uint *)(iVar12 + 0xc) = uVar4;
                    }
                  }
LAB_0c2dbebe:
                  if ((int)(uVar4 | uVar2) < 0) goto LAB_0c2dbef8;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)puVar8[7]);
            }
            puVar10 = (undefined4 *)puVar8[0x20];
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[4] = 0;
            puVar10[5] = 0;
            puVar10[0x10] = 1;
            *puVar10 = 0x10000;
            puVar10[3] = 0x10000;
            *(undefined1 *)(puVar10 + 0xe) = 0xff;
            uVar2 = uVar1;
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = puVar8;
              return uVar1;
            }
            goto LAB_0c2dbe30;
          }
          uVar2 = FUN_0c2db9c0(apuStack_2c[0],0);
          if (uVar2 != 0) goto LAB_0c2dbe30;
          if (puVar8[0x18] == 0) {
            uVar2 = 0x22;
            goto LAB_0c2dbe30;
          }
          iVar13 = *(int *)(puVar8[0x18] + 0xc);
          iVar6 = puVar8[0x19];
          iVar12 = *(int *)(iVar13 + 0x28);
          if (iVar12 < 1) {
            if (iVar12 != 0) {
              uVar2 = 6;
              goto LAB_0c2dbe30;
            }
            puVar10 = (undefined4 *)(**(code **)(iVar6 + 4))(iVar6,0xc);
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puRam00000000 = puVar8;
                    /* WARNING: Does not return */
              pcVar7 = (code *)software_udf(0xff,0xc2dbfb8);
              (*pcVar7)();
            }
          }
          else {
            puVar10 = (undefined4 *)(**(code **)(iVar6 + 4))(iVar6,iVar12);
            if (puVar10 != (undefined4 *)0x0) {
              func_0x0c596e18(puVar10,0,iVar12);
              piVar3 = (int *)(**(code **)(iVar6 + 4))(iVar6,0xc);
              if (piVar3 == (int *)0x0) {
LAB_0c2dbf9c:
                uVar2 = 0x40;
              }
              else {
                *piVar3 = 0;
                piVar3[1] = 0;
                piVar3[2] = 0;
                *puVar10 = puVar8;
                iVar12 = (**(code **)(iVar6 + 4))(iVar6,0x24);
                if (iVar12 == 0) {
                  (**(code **)(iVar6 + 8))(iVar6,piVar3);
                  goto LAB_0c2dbf9c;
                }
                func_0x0c596e18(iVar12,0,0x24);
                puVar10[10] = iVar12;
                pcVar7 = *(code **)(iVar13 + 0x38);
                if ((pcVar7 == (code *)0x0) || (uVar2 = (*pcVar7)(puVar10), uVar2 == 0)) {
                  piVar3[2] = (int)puVar10;
                  iVar6 = puVar8[0x1c];
                  piVar3[1] = 0;
                  *piVar3 = iVar6;
                  if (iVar6 == 0) {
                    puVar8[0x1b] = piVar3;
                  }
                  else {
                    *(int **)(iVar6 + 4) = piVar3;
                  }
                  puVar8[0x1c] = piVar3;
                  puVar8[0x16] = puVar10;
                  goto LAB_0c2dbe80;
                }
                (**(code **)(iVar6 + 8))(iVar6,piVar3);
              }
              if (puVar10[10] != 0) {
                (**(code **)(iVar6 + 8))(iVar6);
              }
              puVar10[10] = 0;
              (**(code **)(iVar6 + 8))(iVar6,puVar10);
              goto LAB_0c2dbe30;
            }
          }
          uVar2 = 0x40;
LAB_0c2dbe30:
          FUN_0c2dbb54(puVar8);
          return uVar2;
        }
        puVar8 = apuStack_2c[0];
        iVar6 = iStack_30;
        if (iStack_30 == 0) goto joined_r0x0c2dbf50;
      }
      iVar12 = *(int *)(iVar6 + 0x1c);
      if (*(code **)(iVar6 + 0x18) != (code *)0x0) {
        (**(code **)(iVar6 + 0x18))(iVar6);
      }
      if (uStack_34 == 0) {
        (**(code **)(iVar12 + 8))(iVar12,iVar6);
      }
      goto joined_r0x0c2dbf50;
    }
    iVar6 = param_1[4];
    param_1 = param_1 + 5;
    if (param_1 < param_1 + iVar6) {
      uVar2 = 0xb;
      puVar8 = (undefined4 *)0x0;
      piVar3 = param_1;
      do {
        piVar9 = piVar3 + 1;
        puVar10 = (undefined4 *)*piVar3;
        if (*(int *)*puVar10 << 0x1f < 0) {
          if ((*param_2 & 0x10) == 0) {
            uVar2 = 0;
            uVar4 = 0;
          }
          else {
            uVar4 = param_2[6];
            uVar2 = param_2[7];
          }
          uVar2 = FUN_0c2da854(puVar10,&iStack_30,uStack_34,param_3,uVar4,uVar2,apuStack_2c);
          if (uVar2 == 0) goto LAB_0c2dbd56;
          puVar8 = puVar10;
          if ((uVar2 & 0xff) != 2) {
            puVar8 = apuStack_2c[0];
            if ((uVar2 & 0xfb) != 0x51) goto LAB_0c2dbcae;
            goto LAB_0c2dbd50;
          }
        }
        puVar10 = puVar8;
        puVar8 = puVar10;
        piVar3 = piVar9;
      } while (piVar9 < param_1 + iVar6);
      puVar8 = apuStack_2c[0];
      if ((uVar2 & 0xfb) != 0x51) goto LAB_0c2dbcaa;
      goto LAB_0c2dbd50;
    }
    if (iStack_30 == 0) {
      return 0xb;
    }
    puVar10 = (undefined4 *)0x0;
    uVar2 = 0xb;
    puVar8 = puVar10;
    iVar6 = iStack_30;
  }
  iVar12 = *(int *)(iVar6 + 0x1c);
  if (*(code **)(iVar6 + 0x18) != (code *)0x0) {
    (**(code **)(iVar6 + 0x18))(iVar6);
  }
  if (uStack_34 == 0) {
    (**(code **)(iVar12 + 8))(iVar12,iVar6);
  }
joined_r0x0c2dbf50:
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0c2db13c(iStack_38,puVar8,puVar10);
  }
  return uVar2;
}


