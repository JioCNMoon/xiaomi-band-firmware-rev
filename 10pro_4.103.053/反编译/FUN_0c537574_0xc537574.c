// FUN_0c537574 @ 0xc537574  (thumb)

uint * FUN_0c537574(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  code *pcVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 uVar17;
  undefined1 auStack_2f0 [4];
  undefined4 uStack_2ec;
  uint uStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b0;
  char *pcStack_2a4;
  undefined4 *puStack_2a0;
  char *pcStack_29c;
  undefined1 *puStack_298;
  char *pcStack_294;
  uint *puStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined1 auStack_278 [4];
  char *pcStack_274;
  undefined1 auStack_26c [4];
  int iStack_268;
  undefined4 uStack_264;
  char *pcStack_260;
  char *pcStack_25c;
  undefined4 uStack_258;
  char *pcStack_254;
  char *pcStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  char *pcStack_230;
  char *pcStack_22c;
  char acStack_228 [256];
  char acStack_128 [260];
  
  uVar1 = FUN_0c5332a0(*(undefined4 *)(param_2 + 0xc));
  pcVar15 = acStack_228;
  pcVar12 = acStack_128;
  FUN_0c532fbc(*(undefined4 *)(param_2 + 0xc),pcVar15,0x100);
  FUN_0c5333dc(uVar1,pcVar12,0x100);
  uStack_264 = (char *)0x0;
  pcStack_260 = (char *)0x0;
  pcStack_25c = (char *)0x0;
  pcVar6 = pcVar15;
  pcVar8 = pcStack_260;
  if (acStack_228[0] != '\0') {
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    pcVar16 = pcVar6 + -(int)pcVar15;
    if (pcVar16 != (char *)0x0) {
      if ((pcVar15 < (char *)((int)&uStack_264 + 1)) || ((char *)((int)&uStack_264 + 2) <= pcVar15))
      {
        if (pcVar16 < (char *)0xb) {
LAB_0c5377a0:
          pcVar8 = (char *)((int)&uStack_264 + 1);
        }
        else {
          uStack_284 = 0;
          uStack_280 = 0;
          uStack_288 = 0;
          FUN_0c9c2924(&uStack_264,10,pcVar16 + -10);
          pcVar8 = pcStack_25c;
          if (-1 < (int)uStack_264 << 0x1f) goto LAB_0c5377a0;
        }
        pcStack_260 = (char *)0x0;
        if (pcVar6 != pcVar15) {
          uVar14 = (int)pcVar6 - (int)pcVar15;
          pcVar7 = pcVar8;
          if ((uVar14 - 1 < 6) || ((uint)((int)pcVar8 - (int)(acStack_228 + 1)) < 3)) {
            do {
              pcVar9 = pcVar15 + 1;
              *pcVar7 = *pcVar15;
              pcVar7 = pcVar7 + 1;
              pcVar15 = pcVar9;
            } while (pcVar9 != pcVar6);
          }
          else {
            uVar3 = uVar14 & 0xfffffffc;
            pcVar7 = pcVar15;
            pcVar9 = pcVar8;
            do {
              pcVar10 = pcVar9;
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
              pcVar7 = pcVar7 + 4;
              pcVar9 = pcVar10 + 4;
            } while (pcVar10 + 4 != pcVar8 + uVar3);
            pcStack_274 = pcVar8;
            if (((uVar3 != uVar14) &&
                (pcVar8[(uVar14 >> 2) * 4] = pcVar15[(uVar14 >> 2) * 4],
                pcVar6 != acStack_228 + uVar3 + 1)) &&
               (pcVar10[5] = acStack_228[uVar3 + 1], pcVar6 != acStack_228 + uVar3 + 2)) {
              pcVar10[6] = acStack_228[uVar3 + 2];
            }
          }
          pcVar8 = pcVar8 + uVar14;
        }
        *pcVar8 = '\0';
        pcVar8 = pcVar16;
        if (-1 < (int)uStack_264 << 0x1f) {
          uStack_264 = (char *)CONCAT31(uStack_264._1_3_,(char)pcVar16 * '\x02');
          pcVar8 = pcStack_260;
        }
      }
      else {
        if ((char *)0xffffffef < pcVar16) goto LAB_0c537ad4;
        if (pcVar16 < (char *)0xb) {
          pcVar8 = (char *)((int)&uStack_234 + 1);
          uStack_234 = (char *)CONCAT31(uStack_234._1_3_,(char)pcVar16 * '\x02');
        }
        else {
          pcVar8 = (char *)FUN_0c9c1e5c((uint)(pcVar16 + 0x10) & 0xfffffff0);
          uStack_234 = (char *)((uint)(pcVar16 + 0x10) & 0xfffffff0 | 1);
          pcStack_230 = pcVar16;
          pcStack_22c = pcVar8;
        }
        if (pcVar6 != pcVar15) {
          iVar2 = func_0x0c595e30(pcVar8,pcVar15,(int)pcVar6 - (int)pcVar15);
          pcVar8 = (char *)(iVar2 + ((int)pcVar6 - (int)pcVar15));
        }
        *pcVar8 = '\0';
        pcVar6 = pcStack_22c;
        pcVar15 = pcStack_230;
        if (-1 < (int)uStack_234 << 0x1f) {
          pcVar6 = (char *)((int)&uStack_234 + 1);
          pcVar15 = (char *)((uint)uStack_234 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(&uStack_264,pcVar6,pcVar15);
        pcVar8 = pcStack_260;
        if ((int)uStack_234 << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_22c,(uint)uStack_234 & 0xfffffffe);
          pcVar8 = pcStack_260;
        }
      }
    }
  }
  pcStack_260 = pcVar8;
  uStack_258 = 0;
  pcStack_254 = (char *)0x0;
  pcStack_250 = (char *)0x0;
  pcVar6 = pcVar12;
  pcVar8 = pcStack_254;
  if (acStack_128[0] != '\0') {
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    pcVar15 = pcVar6 + -(int)pcVar12;
    if (pcVar15 != (char *)0x0) {
      if ((pcVar12 < (char *)((int)&uStack_258 + 1)) || ((char *)((int)&uStack_258 + 2) <= pcVar12))
      {
        if (pcVar15 < (char *)0xb) {
LAB_0c537794:
          pcVar8 = (char *)((int)&uStack_258 + 1);
        }
        else {
          uStack_284 = 0;
          uStack_280 = 0;
          uStack_288 = 0;
          FUN_0c9c2924(&uStack_258,10,pcVar15 + -10,0);
          pcVar8 = pcStack_250;
          if (-1 < (int)(uStack_258 << 0x1f)) goto LAB_0c537794;
        }
        pcStack_254 = (char *)0x0;
        if (pcVar6 != pcVar12) {
          uVar14 = (int)pcVar6 - (int)pcVar12;
          pcVar16 = pcVar8;
          pcVar7 = pcVar12;
          if ((uVar14 - 1 < 6) || ((uint)((int)pcVar8 - (int)(acStack_128 + 1)) < 3)) {
            do {
              pcVar9 = pcVar7 + 1;
              *pcVar16 = *pcVar7;
              pcVar16 = pcVar16 + 1;
              pcVar7 = pcVar9;
            } while (pcVar9 != pcVar6);
          }
          else {
            uVar3 = uVar14 & 0xfffffffc;
            pcVar9 = pcVar8 + uVar3;
            pcVar16 = pcVar12;
            pcVar7 = pcVar8;
            do {
              pcVar10 = pcVar7 + 4;
              *(undefined4 *)pcVar7 = *(undefined4 *)pcVar16;
              pcVar16 = pcVar16 + 4;
              pcVar7 = pcVar10;
            } while (pcVar9 != pcVar10);
            if (((uVar3 != uVar14) &&
                (pcVar8[(uVar14 >> 2) * 4] = pcVar12[(uVar14 >> 2) * 4],
                pcVar6 != acStack_128 + uVar3 + 1)) &&
               (pcVar9[1] = acStack_128[uVar3 + 1], pcVar6 != acStack_128 + uVar3 + 2)) {
              pcVar9[2] = acStack_128[uVar3 + 2];
            }
          }
          pcVar8 = pcVar8 + uVar14;
        }
        *pcVar8 = '\0';
        pcVar8 = pcVar15;
        if (-1 < (int)(uStack_258 << 0x1f)) {
          uStack_258 = CONCAT31(uStack_258._1_3_,(char)pcVar15 * '\x02');
          pcVar8 = pcStack_254;
        }
      }
      else {
        if ((char *)0xffffffef < pcVar15) goto LAB_0c537ad4;
        if (pcVar15 < (char *)0xb) {
          pcVar8 = (char *)((int)&uStack_234 + 1);
          uStack_234 = (char *)CONCAT31(uStack_234._1_3_,(char)pcVar15 * '\x02');
        }
        else {
          pcVar8 = (char *)FUN_0c9c1e5c((uint)(pcVar15 + 0x10) & 0xfffffff0);
          uStack_234 = (char *)((uint)(pcVar15 + 0x10) & 0xfffffff0 | 1);
          pcStack_230 = pcVar15;
          pcStack_22c = pcVar8;
        }
        if (pcVar6 != pcVar12) {
          iVar2 = func_0x0c595e30(pcVar8,pcVar12,(int)pcVar6 - (int)pcVar12);
          pcVar8 = (char *)(iVar2 + ((int)pcVar6 - (int)pcVar12));
        }
        *pcVar8 = '\0';
        pcVar6 = pcStack_22c;
        pcVar15 = pcStack_230;
        if (-1 < (int)uStack_234 << 0x1f) {
          pcVar6 = (char *)((int)&uStack_234 + 1);
          pcVar15 = (char *)((uint)uStack_234 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(&uStack_258,pcVar6,pcVar15);
        pcVar8 = pcStack_254;
        if ((int)uStack_234 << 0x1f < 0) {
          FUN_0c9c1eac(pcStack_22c,(uint)uStack_234 & 0xfffffffe);
          pcVar8 = pcStack_254;
        }
      }
    }
  }
  pcStack_254 = pcVar8;
  uStack_24c = 0;
  uStack_248 = 0;
  uStack_244 = 0;
  if (((int)&uStack_24c + 1U < 0x2cbef189) && (0x2cbef188 < (int)&uStack_24c + 2U)) {
    uStack_234 = (char *)0x2f02;
    FUN_0c9c25bc(&uStack_24c,(int)&uStack_234 + 1,1);
    if ((int)uStack_234 << 0x1f < 0) {
      FUN_0c9c1eac(pcStack_22c,(uint)uStack_234 & 0xfffffffe);
    }
  }
  else {
    uStack_24c = 0x2f02;
  }
  FUN_0c9c8e48(&uStack_240,&uStack_258,&uStack_24c);
  pcVar15 = pcStack_25c;
  pcVar6 = pcStack_260;
  if ((int)uStack_264 << 0x1f < 0) {
    if (pcStack_260 < (char *)0xb) {
      uStack_234 = (char *)CONCAT31(uStack_234._1_3_,(char)((int)pcStack_260 << 1));
      pcVar8 = (char *)((int)&uStack_234 + 1);
    }
    else {
      if ((char *)0xffffffef < pcStack_260) goto LAB_0c537ad4;
      pcVar12 = pcStack_260 + 0x10;
      pcVar8 = (char *)FUN_0c9c1e5c((uint)pcVar12 & 0xfffffff0);
      pcVar12 = (char *)((uint)pcVar12 & 0xfffffff0 | 1);
      pcStack_230 = pcVar6;
      uStack_234 = pcVar12;
      pcStack_22c = pcVar8;
    }
    func_0x0c595c58(pcVar8,pcVar15,pcVar6 + 1);
  }
  else {
    uStack_234 = uStack_264;
    pcStack_230 = pcStack_260;
    pcStack_22c = pcStack_25c;
  }
  FUN_0c9c7e38(auStack_26c,&uStack_240);
  if (iStack_268 == 0) {
    FUN_0c9c803c(auStack_26c,&uStack_234);
    if (iStack_268 != 0) {
      FUN_0c9c2adc(&uStack_234,0x2f);
    }
    pcVar12 = (char *)(uStack_240 << 0x1f);
    iVar2 = iStack_238;
    if (-1 < (int)pcVar12) {
      uStack_23c = uStack_240 >> 1 & 0x7f;
      iVar2 = (int)&uStack_240 + 1;
    }
    FUN_0c9c25bc(&uStack_234,iVar2,uStack_23c);
    pcVar6 = pcStack_230;
    pcVar15 = pcStack_22c;
  }
  else {
    FUN_0c9c2ef4(&uStack_234,&uStack_240);
    pcVar6 = pcStack_230;
    pcVar15 = pcStack_22c;
  }
  pcStack_230 = pcVar6;
  pcStack_22c = pcVar15;
  if ((int)uStack_234 << 0x1f < 0) {
    if (pcVar6 < (char *)0xb) {
      *(char *)param_1 = (char)((int)pcVar6 << 1);
      func_0x0c595c58((int)param_1 + 1,pcVar15,pcVar6 + 1);
    }
    else {
      if ((char *)0xffffffef < pcVar6) {
LAB_0c537ad4:
        uVar1 = 0xc537ad9;
        uVar17 = FUN_0ca47fd4();
        iVar2 = (int)uVar17;
        pcStack_2a4 = pcVar6;
        puStack_2a0 = &uStack_264;
        pcStack_29c = pcVar12;
        puStack_298 = auStack_278;
        pcStack_294 = pcVar15;
        puStack_290 = param_1;
        uStack_28c = uVar1;
        func_0x0c596e18(&iStack_2e0,0,0x34);
        if ((int)((uint)*(byte *)(iVar2 + 0x20) << 0x1f) < 0) {
          uVar14 = *(uint *)(iVar2 + 0x24);
          uVar1 = *(undefined4 *)(iVar2 + 0x28);
          if (uVar14 < 0xb) {
            uStack_2ec = CONCAT31(uStack_2ec._1_3_,(char)(uVar14 << 1));
            iVar5 = (int)&uStack_2ec + 1;
          }
          else {
            if (0xffffffef < uVar14) {
              uVar1 = 0xc537bb9;
              uVar14 = FUN_0ca47fd4();
              iVar5 = uVar14 * 2;
              puVar4 = *(uint **)(iVar5 + 0xc);
              if (puVar4 != (uint *)0x0) {
                piVar11 = *(int **)(iVar5 + 0x38);
                if (piVar11 != (int *)0x0) {
                  pcVar13 = *(code **)(*piVar11 + 0xc);
                  (*pcVar13)(piVar11,*(undefined4 *)(iVar5 + 0x78),*piVar11,pcVar13,uVar14 >> 0x11,
                             iVar2,auStack_2f0,uVar1);
                  puVar4 = *(uint **)(iVar5 + 0xc);
                }
                puVar4 = (uint *)FUN_0c532e94(puVar4);
                *(undefined4 *)(iVar5 + 0xc) = 0;
              }
              return puVar4;
            }
            uVar3 = uVar14 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c9c1e5c(uVar3);
            uStack_2ec = uVar3 | 1;
            uStack_2e8 = uVar14;
            iStack_2e4 = iVar5;
          }
          func_0x0c595c58(iVar5,uVar1,uVar14 + 1);
        }
        else {
          uStack_2ec = *(uint *)(iVar2 + 0x20);
          uStack_2e8 = *(uint *)(iVar2 + 0x24);
          iStack_2e4 = *(int *)(iVar2 + 0x28);
        }
        uStack_2d8 = *(undefined4 *)(iVar2 + 0x10);
        iStack_2e0 = iStack_2e4;
        if (-1 < (int)(uStack_2ec << 0x1f)) {
          iStack_2e0 = (int)&uStack_2ec + 1;
        }
        uStack_2d0 = *(undefined4 *)(iVar2 + 0x5c);
        iStack_2dc = iVar2 + 0x3c;
        uStack_2b8 = 0xc536fd5;
        uStack_2c8 = 0x40000000020000;
        uStack_2bc = 0xc536f81;
        uStack_2c0 = 0;
        uStack_2d4 = (int)((ulonglong)uVar17 >> 0x20);
        iStack_2b0 = iVar2;
        puVar4 = (uint *)FUN_0c532cf8(&iStack_2e0);
        piVar11 = *(int **)(iVar2 + 0x38);
        *(uint **)(iVar2 + 0xc) = puVar4;
        if (piVar11 != (int *)0x0) {
          pcVar13 = *(code **)(*piVar11 + 8);
          uVar1 = FUN_0c53348c();
          puVar4 = (uint *)(*pcVar13)(piVar11,iVar2 + 0x2c,uVar1);
        }
        if (-1 < (int)(uStack_2ec << 0x1f)) {
          return puVar4;
        }
        puVar4 = (uint *)FUN_0c9c1eac(iStack_2e4,uStack_2ec & 0xfffffffe);
        return puVar4;
      }
      uVar3 = FUN_0c9c1e5c((uint)(pcVar6 + 0x10) & 0xfffffff0);
      param_1[1] = (uint)pcVar6;
      uVar14 = (uint)uStack_234 & 1;
      param_1[2] = uVar3;
      *param_1 = (uint)(pcVar6 + 0x10) & 0xfffffff0 | 1;
      func_0x0c595c58(uVar3,pcVar15,pcVar6 + 1);
      if (uVar14 == 0) goto joined_r0x0c537768;
    }
    FUN_0c9c1eac(pcStack_22c,(uint)uStack_234 & 0xfffffffe);
  }
  else {
    *param_1 = (uint)uStack_234;
    param_1[1] = (uint)pcVar6;
    param_1[2] = (uint)pcVar15;
  }
joined_r0x0c537768:
  if ((int)(uStack_240 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_238,uStack_240 & 0xfffffffe);
  }
  if ((int)(uStack_24c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_244,uStack_24c & 0xfffffffe);
  }
  if ((int)(uStack_258 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_250,uStack_258 & 0xfffffffe);
  }
  if (-1 < (int)uStack_264 << 0x1f) {
    return param_1;
  }
  FUN_0c9c1eac(pcStack_25c,(uint)uStack_264 & 0xfffffffe);
  return param_1;
}


