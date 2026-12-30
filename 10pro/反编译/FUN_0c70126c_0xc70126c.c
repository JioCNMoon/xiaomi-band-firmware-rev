// FUN_0c70126c @ 0xc70126c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c70126c(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  int *unaff_r5;
  uint uVar12;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  undefined1 *in_r12;
  undefined1 **ppuVar13;
  bool bVar14;
  undefined8 unaff_d8;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = param_2;
  ppuVar13 = &puStack_18;
  puStack_18 = param_1;
  software_interrupt(0xb8);
  uVar12 = *(uint *)(param_2 + param_3);
  puVar3 = (undefined1 *)((int)unaff_r7 >> 0xc);
  iVar9 = *(int *)((int)unaff_r7 + (int)puVar3);
  *(char *)(unaff_r4 + 0x19) = (char)unaff_r4;
  if (-1 < (int)puVar3) {
    param_2 = puVar3 + -6;
    uVar1 = (undefined2)(uVar12 * (int)unaff_r5 >> 8);
    *(undefined2 *)((uVar12 * (int)unaff_r5 >> 8) + 0x24) = uVar1;
    *(undefined2 *)(puVar3 + 0x34) = uVar1;
    unaff_r5 = (int *)((uint)param_2 >> 4);
    ppuVar13 = (undefined1 **)&stack0xffffffdc;
    unaff_r7 = *(int **)(param_1 + uVar12);
    puVar2 = (undefined1 *)((uint)puVar3 >> 10);
    if (iVar9 != -0xf && iVar9 + 0xf < 0 == SCARRY4(iVar9,0xf)) goto LAB_0c700dd4;
    uVar12 = uVar12 + 0xd9;
    *(short *)(unaff_r4 + 0x2a) = (short)param_2;
    bVar14 = CARRY4((uint)param_1,(uint)param_1);
    iVar9 = (int)param_1 * 2;
    puVar6 = &stack0x000002e8;
    if (param_1 == (undefined1 *)0x0) {
      param_1 = (undefined1 *)0x258;
      unaff_r4 = -0x74fd1343;
      unaff_r8 = piRam0000025c;
    }
    *(short *)(puVar3 + 0x20) = (short)unaff_r5;
    unaff_r7 = (int *)0x4b70d81b;
    if (-1 < iVar9) goto LAB_0c700c30;
    puVar2[8] = (char)param_1;
    if (bVar14) goto LAB_0c700c6a;
    puVar2 = (undefined1 *)(uint)*(ushort *)((int)unaff_r5 + 6);
    *(short *)(*(int *)(puVar6 + (int)param_2) + 0x34) = (short)*(int *)(puVar6 + (int)param_2);
    unaff_r8 = *(int **)(puVar3 + 0x2ea);
    param_1 = (undefined1 *)(int)(char)puVar2[(int)param_2];
    unaff_r5 = (int *)&stack0x000001e8;
    unaff_r4 = -0x66d9403a;
    uVar12 = *(uint *)(puVar3 + 0x5a);
    goto LAB_0c700eec;
  }
  if (0x94 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar12 = (int)param_1 << 0xd;
  puVar2 = puVar3;
code_r0x0c700f3a:
  puVar3 = (undefined1 *)(iVar9 + 0x719);
  if (param_1 == puVar3) {
    uVar7 = *(undefined4 *)(*unaff_r8 + (unaff_r4 + -2) * 4);
    goto LAB_0c700bb8;
  }
  if (param_1 < puVar3 || param_1 == puVar3) {
    puVar3 = (undefined1 *)(iVar9 + 0xf8c7c173);
    if (param_1 == puVar3) {
      puVar6 = (undefined1 *)0x58bb133a;
    }
    else {
      if (puVar3 <= param_1 && param_1 != puVar3) {
        if (param_1 != (undefined1 *)0x86e58b48) {
          if (param_1 != (undefined1 *)0x88ead291) goto LAB_0c700b54;
          puVar6 = (undefined1 *)0x8701f49;
          bVar14 = CARRY4((uint)ppuVar13[6],(uint)ppuVar13[10]);
          ppuVar13[6] = ppuVar13[6] + (int)ppuVar13[10];
          uVar12 = uVar12 - 1;
          puVar3 = (undefined1 *)0xbfbe4dde;
          goto LAB_0c7013f2;
        }
        puVar6 = (undefined1 *)0x7334d774;
        *ppuVar13 = (undefined1 *)((int)*ppuVar13 + ((uint)ppuVar13[0x12] >> 0x10));
        uVar11 = (int)ppuVar13[0x12] * 0x10000;
        bVar14 = CARRY4((uint)ppuVar13[0xc],uVar11);
        ppuVar13[0xc] = ppuVar13[0xc] + uVar11;
        puVar3 = (undefined1 *)0x30ad51d;
        goto LAB_0c7013f2;
      }
      if (param_1 == (undefined1 *)0x8078a18b) {
        iVar9 = *unaff_r7;
        unaff_r11 = (int *)(iVar9 + (int)(ppuVar13[4] + -unaff_r4) * 4);
        ppuVar13[8] = ppuVar13[4] + -unaff_r4;
        unaff_r5 = (int *)(iVar9 + (int)(ppuVar13[4] + -1) * 4);
        ppuVar13[10] = *(undefined1 **)(*unaff_r8 + (unaff_r4 + -1) * 4);
        puVar6 = (undefined1 *)0x8dcdca53;
        if (unaff_r4 == 1) {
          puVar6 = (undefined1 *)0x27bb8fcb;
        }
      }
      else {
        if (param_1 != (undefined1 *)0x859be6fe) goto LAB_0c700b54;
        puVar6 = (undefined1 *)0xa815a7c8;
        if (unaff_r4 <= (int)ppuVar13[3]) {
          puVar6 = (undefined1 *)0x76e7ed12;
        }
      }
    }
  }
  else if (param_1 == (undefined1 *)0x940098c8) {
    puVar6 = (undefined1 *)0xb34e03;
  }
  else {
    if (param_1 < (undefined1 *)0x940098c9) {
      if (param_1 == (undefined1 *)0x936d1fd1) goto LAB_0c700c1c;
      puVar6 = (undefined1 *)0x93864116;
      goto LAB_0c700c30;
    }
    if (param_1 != (undefined1 *)0x9926bfc6) {
      puVar3 = (undefined1 *)0x9b9e6321;
      goto LAB_0c700c84;
    }
    puVar6 = (undefined1 *)0xc555ab21;
    if (ppuVar13[0x16] == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0xd2d2f395;
    }
  }
LAB_0c700b4c:
  puVar2 = (undefined1 *)0xc555ab21;
  param_2 = (undefined1 *)0x9c5d12ed;
  in_r12 = (undefined1 *)0xad835650;
  param_1 = puVar6;
LAB_0c700b54:
  if (param_1 == (undefined1 *)0x76e7ed12) {
LAB_0c700cf0:
    puVar6 = (undefined1 *)0xabc342c0;
    goto LAB_0c700b4c;
  }
  iVar9 = (int)((ulonglong)unaff_d8 >> 0x20);
  if (param_1 < (undefined1 *)0x76e7ed13) {
    puVar6 = (undefined1 *)0x466dac51;
    if (param_1 == (undefined1 *)0x466dac51) {
      ((int *)ppuVar13)[2] = (int)*ppuVar13;
      ((int *)ppuVar13)[1] = ((int *)ppuVar13)[0xc];
      puVar6 = (undefined1 *)0xcda3e394;
      goto LAB_0c700b4c;
    }
    if (param_1 < (undefined1 *)0x466dac52) {
      if (param_1 == (undefined1 *)0x1e17e7aa) {
        ((int *)ppuVar13)[2] = ((int *)ppuVar13)[2] + -1;
        puVar6 = (undefined1 *)0x6e0e4ccd;
        goto LAB_0c700b4c;
      }
      if ((undefined1 *)0x1e17e7aa < param_1) {
        if (param_1 != (undefined1 *)0x2aad294d) {
          if (param_1 < (undefined1 *)0x2aad294e) {
            if (param_1 != (undefined1 *)0x2735e706) {
              if (param_1 < (undefined1 *)0x2735e707) {
                if (param_1 != (undefined1 *)0x1ecf4375) {
                  puVar6 = (undefined1 *)0x1f910a2d;
                  goto LAB_0c700c6a;
                }
                piVar4 = (int *)((int *)ppuVar13)[0xd];
                piVar4[3] = *(uint *)(((int *)ppuVar13)[0x11] + 0xc) ^
                            *(uint *)(((int *)ppuVar13)[0x17] + 0xc);
                piVar4[1] = ((int *)ppuVar13)[8];
                ((int *)ppuVar13)[7] = *piVar4 + ((int *)ppuVar13)[8] * 4;
                iVar9 = FUN_0c70266c(unaff_r9,unaff_r4 + 1);
                puVar6 = (undefined1 *)0x552458b1;
                puVar3 = (undefined1 *)0xcc53153a;
                goto LAB_0c7011a0;
              }
              if (param_1 == (undefined1 *)0x27b2090d) {
                FUN_0c7006c0();
                puVar6 = (undefined1 *)0x471cd294;
                goto LAB_0c70151c;
              }
              puVar3 = (undefined1 *)0x27bb8fcb;
LAB_0c700c84:
              puVar6 = _FUN_0c700ea8;
              if (param_1 == puVar3) goto LAB_0c700b4c;
              goto LAB_0c700b54;
            }
            uVar7 = FUN_0c7008f0(unaff_r8);
            unaff_r8[3] = 0;
            unaff_d8 = CONCAT44(iVar9,uVar7);
            iVar9 = FUN_0c6fed48(unaff_r7,((int *)ppuVar13)[0x11],uVar7);
            puVar6 = (undefined1 *)0xe5ee5856;
            puVar3 = (undefined1 *)0xc4661c64;
            goto LAB_0c7011a0;
          }
          if (param_1 == (undefined1 *)0x36486f93) {
            uVar11 = ((int *)ppuVar13)[1];
            bVar14 = (uint)((int *)ppuVar13)[0xb] <= uVar11;
            if (bVar14) {
              uVar11 = 0;
            }
            uVar5 = (undefined1)uVar11;
            if (!bVar14) {
              uVar5 = 1;
            }
            *(undefined1 *)((int)ppuVar13 + 0x69) = uVar5;
            puVar6 = (undefined1 *)0xf446a875;
            goto LAB_0c700b4c;
          }
          if (param_1 < (undefined1 *)0x36486f94) {
            if (param_1 == (undefined1 *)0x2e1e7409) {
              puVar6 = (undefined1 *)0x68bbe9d1;
              bVar14 = (*(byte *)((int)ppuVar13 + 0x6a) & 1) == 0;
              puVar3 = (undefined1 *)0xd5efbb67;
              goto LAB_0c7012b4;
            }
            if (param_1 == (undefined1 *)0x330f0a92) {
              puVar6 = (undefined1 *)0x7a8b2ca;
              ((int *)ppuVar13)[0xe] = *unaff_r5;
              ((int *)ppuVar13)[0xf] = unaff_r5[-1];
              goto LAB_0c701380;
            }
            goto LAB_0c700b54;
          }
          if (param_1 != (undefined1 *)0x36d9dc90) {
            if (param_1 == (undefined1 *)0x3f858561) {
              iVar9 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
              iVar8 = *unaff_r5;
              ((int *)ppuVar13)[5] = iVar9;
              *unaff_r5 = iVar8 + iVar9;
              iVar9 = ((int *)ppuVar13)[7];
              *(uint *)(iVar9 + -4) = uVar12;
              ((int *)ppuVar13)[7] = iVar9 + -4;
              goto LAB_0c700cf0;
            }
            goto LAB_0c700b54;
          }
          *ppuVar13 = (undefined1 *)((int)*ppuVar13 + 0x10000);
        }
        puVar6 = (undefined1 *)0xc507c33a;
        goto LAB_0c700b4c;
      }
      if (param_1 == (undefined1 *)0x91c817c) {
        puVar6 = (undefined1 *)0x940098c8;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0x91c817d) {
        if (param_1 == (undefined1 *)0x338dbce) {
          FUN_0c7006c0();
          puVar6 = (undefined1 *)0x27b2090d;
LAB_0c70151c:
          iVar9 = 0;
LAB_0c70150e:
          ((int *)ppuVar13)[9] = iVar9;
          goto LAB_0c700b4c;
        }
        if (param_1 < (undefined1 *)0x338dbcf) {
          if (param_1 == (undefined1 *)0xb34e03) {
            FUN_0c7006c0();
            puVar6 = (undefined1 *)0x12362032;
            goto LAB_0c70150c;
          }
          if (param_1 == (undefined1 *)0x30ad51d) {
            *ppuVar13 = (undefined1 *)((int)*ppuVar13 + 1);
            puVar6 = (undefined1 *)0x7334d774;
            goto LAB_0c700b4c;
          }
        }
        else {
          if (param_1 == (undefined1 *)0x7a8b2ca) {
            puVar6 = (undefined1 *)0x2e1e7409;
            ((int *)ppuVar13)[0xe] = *unaff_r5;
            ((int *)ppuVar13)[0xf] = unaff_r5[-1];
            *(bool *)((int)ppuVar13 + 0x6a) = ((int *)ppuVar13)[10] == ((int *)ppuVar13)[0xe];
LAB_0c701380:
            ((int *)ppuVar13)[6] = 0;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x8701f49) goto LAB_0c700c1c;
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0x12362032) goto LAB_0c700bc2;
      if (param_1 < (undefined1 *)0x12362033) {
        if (param_1 == (undefined1 *)0xd8e0f4e) {
LAB_0c700bf2:
          puVar6 = (undefined1 *)0x4c0bb83e;
          goto LAB_0c700b4c;
        }
        puVar6 = (undefined1 *)0xfdf8e46;
      }
      else {
        if (param_1 == (undefined1 *)0x163a899e) {
          uVar7 = 0;
LAB_0c700bb8:
          *(undefined4 *)((int)ppuVar13 + 0x50) = uVar7;
          puVar6 = (undefined1 *)0xfdd438e3;
          goto LAB_0c700b4c;
        }
        puVar6 = (undefined1 *)0x197ea61b;
      }
    }
    else {
      if (param_1 == _FUN_0c700ea8) {
        puVar6 = (undefined1 *)0x163a899e;
        goto LAB_0c700b4c;
      }
      if (_FUN_0c700ea8 < param_1) {
        if (param_1 == (undefined1 *)0x6e0e4ccd) {
          ((int *)ppuVar13)[1] = ((int *)ppuVar13)[1] - ((int *)ppuVar13)[0xb];
LAB_0c7010b2:
          puVar6 = (undefined1 *)0x5ef886b6;
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0x6e0e4ccd < param_1) {
LAB_0c700eec:
          if (param_1 == (undefined1 *)0x7334d774) goto LAB_0c700b4c;
          if (param_1 < (undefined1 *)0x7334d775) {
            if (param_1 == (undefined1 *)0x7210d578) {
              puVar6 = (undefined1 *)0x88ead291;
              if (*(uint *)((int)ppuVar13 + 4) <= *(uint *)((int)ppuVar13 + 0x60)) {
                puVar6 = (undefined1 *)0xd8e0f4e;
              }
              goto LAB_0c700b4c;
            }
            if (param_1 == (undefined1 *)0x7313071b) {
              *(int *)((int)ppuVar13 + 0xc) = *(int *)((int)ppuVar13 + 0xc) + 1;
              puVar6 = (undefined1 *)0x859be6fe;
              goto LAB_0c700b4c;
            }
          }
          else if (param_1 == (undefined1 *)0x75582199) {
LAB_0c700f1a:
            puVar6 = (undefined1 *)0xfc7288e3;
            goto LAB_0c700b4c;
          }
          goto LAB_0c700b54;
        }
LAB_0c700dd4:
        if (param_1 == (undefined1 *)0x5ef886b6) {
          puVar6 = (undefined1 *)0x4f6d84cd;
          if (*(uint *)((int)ppuVar13 + 8) < *(uint *)((int)ppuVar13 + 0x18)) {
            puVar6 = (undefined1 *)0xd8e0f4e;
          }
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0x5ef886b6 < param_1) {
          if (param_1 == (undefined1 *)0x68bbe9d1) {
            puVar6 = (undefined1 *)0xeace7125;
            if (unaff_r11 == unaff_r5) {
              puVar6 = (undefined1 *)0xad835650;
            }
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x6de3f291) {
            puVar6 = (undefined1 *)0x27b2090d;
            goto LAB_0c700b4c;
          }
          goto LAB_0c700b54;
        }
        if (param_1 != (undefined1 *)0x5aad97f6) {
          puVar6 = (undefined1 *)0x5dc00aed;
LAB_0c700c6a:
          if (param_1 == puVar6) {
            puVar6 = (undefined1 *)0x869584ad;
            goto LAB_0c700b4c;
          }
          goto LAB_0c700b54;
        }
        iVar9 = FUN_0c70276c(unaff_r8,*(undefined4 *)((int)ppuVar13 + 0x5c));
        puVar6 = (undefined1 *)0x2735e706;
        puVar3 = (undefined1 *)0x93864116;
LAB_0c7011a0:
        if (iVar9 == 0) {
          puVar6 = puVar3;
        }
        goto LAB_0c700b4c;
      }
      if (param_1 == (undefined1 *)0x4fb9a614) {
        uVar7 = FUN_0c704e40(*unaff_r9,*unaff_r8,unaff_r4,uVar12);
        unaff_r11 = unaff_r11 + -1;
        *(undefined4 *)(*unaff_r9 + unaff_r4 * 4) = uVar7;
        iVar9 = FUN_0c705ab0(unaff_r11,unaff_r11,*unaff_r9,unaff_r4 + 1);
        ((int *)ppuVar13)[5] = -iVar9;
        uVar12 = uVar12 - iVar9;
        ((int *)ppuVar13)[3] = 0;
        puVar6 = (undefined1 *)0x859be6fe;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0x4fb9a615) {
        puVar6 = (undefined1 *)0x4fb9a614;
        if (param_1 == (undefined1 *)0x4c0bb83e) goto LAB_0c700b4c;
        if (param_1 < (undefined1 *)0x4c0bb83f) {
          if (param_1 == (undefined1 *)0x471cd294) {
LAB_0c700bc2:
            puVar6 = (undefined1 *)0x58393b61;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x49791008) {
            ((int *)ppuVar13)[0x1b] = ((int *)ppuVar13)[9];
            puVar6 = (undefined1 *)0xe9f0b910;
            goto LAB_0c700b4c;
          }
        }
        else {
          if (param_1 == (undefined1 *)0x4c9e8896) {
            ((int *)ppuVar13)[2] = (int)*ppuVar13;
            ((int *)ppuVar13)[1] = ((int *)ppuVar13)[0xc];
            puVar6 = (undefined1 *)0x466dac51;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x4f6d84cd) {
            puVar6 = (undefined1 *)0x88ead291;
            if (((int *)ppuVar13)[2] == ((int *)ppuVar13)[6]) {
              puVar6 = (undefined1 *)0x7210d578;
            }
            goto LAB_0c700b4c;
          }
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0x58393b61) {
LAB_0c700c0a:
        puVar6 = (undefined1 *)0x49791008;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0x58393b62) {
        if (param_1 == (undefined1 *)0x552458b1) {
          ((int *)ppuVar13)[0x10] = 0;
          puVar6 = (undefined1 *)0xaaf052c1;
          goto LAB_0c700b4c;
        }
        if (param_1 == (undefined1 *)0x573c99e3) {
          unaff_r9 = (int *)FUN_0c700818();
          unaff_r7 = (int *)FUN_0c700818();
          unaff_r8 = (int *)FUN_0c700818();
          ((int *)ppuVar13)[0xd] = ((int *)ppuVar13)[0x13];
          puVar6 = (undefined1 *)0x5aad97f6;
          if (unaff_r8 == (int *)0x0) {
            puVar6 = (undefined1 *)0x1f910a2d;
          }
          goto LAB_0c700b4c;
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0x585ea872) {
        iVar9 = FUN_0c70266c(unaff_r7,unaff_r4 + 1);
        if (iVar9 == 0) {
          puVar6 = (undefined1 *)0xfdf8e46;
        }
        else {
          puVar6 = (undefined1 *)0xcffd6d82;
        }
        goto LAB_0c700b4c;
      }
      puVar6 = (undefined1 *)0x58bb133a;
    }
LAB_0c700c30:
    if (param_1 == puVar6) {
LAB_0c700c34:
      puVar6 = (undefined1 *)0x6de3f291;
      goto LAB_0c700b4c;
    }
    goto LAB_0c700b54;
  }
  if (param_1 == (undefined1 *)0xc507c33a) {
    *ppuVar13 = (undefined1 *)((int)*ppuVar13 + 0x10000);
    puVar6 = (undefined1 *)0xc3dc13c2;
    goto LAB_0c700b4c;
  }
  if (param_1 < (undefined1 *)0xc507c33b) {
    if (param_1 == param_2) {
      iVar8 = *(int *)(((int *)ppuVar13)[0x11] + 0xc);
      unaff_r7[1] = unaff_r4;
      unaff_r7[3] = iVar8;
      puVar6 = (undefined1 *)0x940098c8;
      if (iVar9 != 0) {
        puVar6 = (undefined1 *)0x75582199;
      }
      goto LAB_0c700b4c;
    }
    if (param_1 <= param_2) {
      iVar9 = -0x72323cc6;
      goto code_r0x0c700f3a;
    }
    if (param_1 == in_r12) {
      iVar9 = 0;
      goto LAB_0c700be8;
    }
    if (param_1 <= in_r12) {
      if (param_1 == (undefined1 *)0xa98e2089) {
        puVar6 = (undefined1 *)0xdb6b2c95;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0xa98e208a) {
        if (param_1 == (undefined1 *)0xa2ca7ea5) {
          unaff_r4 = unaff_r8[1];
          ((int *)ppuVar13)[4] = unaff_r7[1];
          goto LAB_0c701126;
        }
        if (param_1 == (undefined1 *)0xa815a7c8) {
LAB_0c700ff6:
          puVar6 = (undefined1 *)0xcea037d6;
          goto LAB_0c700b4c;
        }
      }
      else {
        if (param_1 == (undefined1 *)0xaaf052c1) {
          puVar6 = (undefined1 *)0x9c5d12ed;
          if (((int *)ppuVar13)[0x10] < ((int *)ppuVar13)[8]) {
            puVar6 = (undefined1 *)0xc8698a3b;
          }
          goto LAB_0c700b4c;
        }
        if (param_1 == (undefined1 *)0xabc342c0) {
          iVar9 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
          iVar8 = *unaff_r5;
          ((int *)ppuVar13)[5] = iVar9;
          *unaff_r5 = iVar8 + iVar9;
          iVar9 = ((int *)ppuVar13)[7];
          *(uint *)(iVar9 + -4) = uVar12;
          ((int *)ppuVar13)[7] = iVar9 + -4;
          puVar6 = (undefined1 *)0xa98e2089;
          goto LAB_0c700b4c;
        }
      }
      goto LAB_0c700b54;
    }
    if (param_1 == (undefined1 *)0xc460ae40) {
      FUN_0c7006c0();
      puVar6 = (undefined1 *)0xb34e03;
LAB_0c70150c:
      iVar9 = 1;
      goto LAB_0c70150e;
    }
    if ((undefined1 *)0xc460ae40 < param_1) {
      puVar6 = (undefined1 *)0xc4661c64;
      goto LAB_0c700c30;
    }
    if (param_1 == (undefined1 *)0xbfbe4dde) goto LAB_0c700bf2;
    if (param_1 != (undefined1 *)0xc3dc13c2) goto LAB_0c700b54;
    puVar6 = (undefined1 *)0x86e58b48;
    goto LAB_0c700b4c;
  }
  if (param_1 == (undefined1 *)0xdb6b2c95) {
    ((int *)ppuVar13)[0x10] = ((int *)ppuVar13)[0x10] + 1;
    unaff_r5 = unaff_r5 + -1;
    puVar6 = (undefined1 *)0xaaf052c1;
    goto LAB_0c700b4c;
  }
  if ((undefined1 *)0xdb6b2c95 < param_1) {
    if (param_1 == (undefined1 *)0xeace7125) {
      iVar9 = unaff_r5[-2];
LAB_0c700be8:
      ((int *)ppuVar13)[0x15] = iVar9;
      puVar6 = (undefined1 *)0xd51c7664;
      goto LAB_0c700b4c;
    }
    if (param_1 < (undefined1 *)0xeace7126) {
      if (param_1 == (undefined1 *)0xe6bed0cf) goto LAB_0c700c0a;
      if ((undefined1 *)0xe6bed0cf < param_1) {
        if (param_1 == (undefined1 *)0xe9c1e808) {
          iVar8 = unaff_r7[1];
          unaff_r4 = unaff_r8[1];
          ((int *)ppuVar13)[4] = iVar8;
          iVar9 = iVar8;
          if (unaff_r4 < iVar8) {
            iVar9 = 0;
          }
          uVar5 = (undefined1)iVar9;
          if (iVar8 <= unaff_r4) {
            uVar5 = 1;
          }
          *(undefined1 *)((int)ppuVar13 + 0x6b) = uVar5;
          puVar6 = _FUN_0c70126c;
          goto LAB_0c700b4c;
        }
        if (param_1 == (undefined1 *)0xe9f0b910) {
          return ((int *)ppuVar13)[0x1b];
        }
        goto LAB_0c700b54;
      }
      if (param_1 != _FUN_0c70126c) {
        if (param_1 == (undefined1 *)0xe5ee5856) {
LAB_0c701126:
          puVar6 = (undefined1 *)0xe9c1e808;
          goto LAB_0c700b4c;
        }
        goto LAB_0c700b54;
      }
      puVar6 = (undefined1 *)0x8078a18b;
      bVar14 = (*(byte *)((int)ppuVar13 + 0x6b) & 1) == 0;
      puVar3 = (undefined1 *)0x585ea872;
    }
    else {
      if (param_1 == (undefined1 *)0xfc7288e3) {
        FUN_0c6feffc(iVar9,unaff_r7,(int)unaff_d8);
        puVar6 = (undefined1 *)0x91c817c;
        goto LAB_0c700b4c;
      }
      if ((undefined1 *)0xfc7288e3 < param_1) {
        if (param_1 == (undefined1 *)0xfdd438e3) {
          iVar9 = FUN_0c70266c(((int *)ppuVar13)[0xd],((int *)ppuVar13)[8]);
          puVar6 = (undefined1 *)0x1ecf4375;
          ((int *)ppuVar13)[0xb] = ((int *)ppuVar13)[0x14];
          puVar3 = (undefined1 *)0x197ea61b;
          goto LAB_0c7011a0;
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0xf229d5f3) {
        *(uint *)(*unaff_r9 + ((int *)ppuVar13)[3] * 4) =
             *(uint *)(*unaff_r8 + ((int *)ppuVar13)[3] * 4) & ((int *)ppuVar13)[5];
        goto LAB_0c700ff6;
      }
      if (param_1 != (undefined1 *)0xf446a875) goto LAB_0c700b54;
      puVar6 = (undefined1 *)0x6e0e4ccd;
      bVar14 = (*(byte *)((int)ppuVar13 + 0x69) & 1) == 0;
      puVar3 = (undefined1 *)0x1e17e7aa;
    }
LAB_0c7012b4:
    if (!bVar14) {
      puVar6 = puVar3;
    }
    goto LAB_0c700b4c;
  }
  if (param_1 == (undefined1 *)0xcea037d6) {
    *(uint *)(*unaff_r9 + ((int *)ppuVar13)[3] * 4) =
         *(uint *)(*unaff_r8 + ((int *)ppuVar13)[3] * 4) & ((int *)ppuVar13)[5];
    puVar6 = (undefined1 *)0xc8fe3f49;
    goto LAB_0c700b4c;
  }
  if (param_1 < (undefined1 *)0xcea037d7) {
    if (param_1 == (undefined1 *)0xc8fe3f49) {
      puVar6 = (undefined1 *)0x7313071b;
      goto LAB_0c700b4c;
    }
    if ((undefined1 *)0xc8fe3f49 < param_1) {
      if (param_1 == (undefined1 *)0xcc53153a) goto LAB_0c700c34;
      if (param_1 == (undefined1 *)0xcda3e394) goto LAB_0c7010b2;
      goto LAB_0c700b54;
    }
    if (param_1 != puVar2) {
      if (param_1 == (undefined1 *)0xc8698a3b) {
        puVar6 = (undefined1 *)0x7a8b2ca;
        goto LAB_0c700b4c;
      }
      goto LAB_0c700b54;
    }
    ((int *)ppuVar13)[0x13] = ((int *)ppuVar13)[0x16];
  }
  else {
    if (param_1 == (undefined1 *)0xd51c7664) {
      uVar12 = FUN_0c67e7f8(((int *)ppuVar13)[0xf],((int *)ppuVar13)[0xe],((int *)ppuVar13)[10],0);
      ((int *)ppuVar13)[6] = ((int *)ppuVar13)[0xf] - ((int *)ppuVar13)[10] * uVar12;
      ((int *)ppuVar13)[1] = (uint)*(ushort *)((int *)ppuVar13 + 0xb);
      ((int *)ppuVar13)[2] = (uint)((int *)ppuVar13)[0xb] >> 0x10;
      ((int *)ppuVar13)[0xc] = (uVar12 & 0xffff) * ((int *)ppuVar13)[1];
      *ppuVar13 = (undefined1 *)((uVar12 >> 0x10) * ((int *)ppuVar13)[2]);
      puVar6 = (undefined1 *)0x86e58b48;
      uVar10 = ((int *)ppuVar13)[1] * (uVar12 >> 0x10);
      uVar11 = ((int *)ppuVar13)[2] * (uVar12 & 0xffff);
      bVar14 = CARRY4(uVar10,uVar11);
      ((int *)ppuVar13)[0x12] = uVar10 + uVar11;
      ((int *)ppuVar13)[0x18] = ((int *)ppuVar13)[0x15];
      puVar3 = (undefined1 *)0x2aad294d;
LAB_0c7013f2:
      if (bVar14) {
        puVar6 = puVar3;
      }
      goto LAB_0c700b4c;
    }
    if ((undefined1 *)0xd51c7664 < param_1) {
      if (param_1 == (undefined1 *)0xd5efbb67) {
        uVar12 = 0xffffffff;
        puVar6 = (undefined1 *)0x4fb9a614;
        goto LAB_0c700b4c;
      }
      if (param_1 == (undefined1 *)0xd646148d) {
        FUN_0c6feffc(iVar9,unaff_r7,(int)unaff_d8);
        goto LAB_0c700f1a;
      }
      goto LAB_0c700b54;
    }
    if (param_1 == (undefined1 *)0xcffd6d82) {
      iVar9 = *unaff_r7;
      ((int *)ppuVar13)[0x19] = unaff_r4 + 1;
      func_0x0c4c8980(iVar9 + ((int *)ppuVar13)[4] * 4,0,((unaff_r4 + 1) - ((int *)ppuVar13)[4]) * 4
                     );
      iVar9 = ((int *)ppuVar13)[0x19];
      unaff_r7[1] = iVar9;
      ((int *)ppuVar13)[4] = iVar9;
      puVar6 = (undefined1 *)0x8078a18b;
      goto LAB_0c700b4c;
    }
    if (param_1 != (undefined1 *)0xd2d2f395) goto LAB_0c700b54;
    iVar9 = FUN_0c700818();
    ((int *)ppuVar13)[0x13] = iVar9;
  }
  puVar6 = (undefined1 *)0x573c99e3;
  goto LAB_0c700b4c;
LAB_0c700c1c:
  puVar6 = (undefined1 *)0x36486f93;
  goto LAB_0c700b4c;
}


