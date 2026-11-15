/* vg_font_create_core @ 0xc21def0 */

/* WARNING: Instruction at (ram,0x0c21deb8) overlaps instruction at (ram,0x0c21deb6)
    */
/* WARNING: Removing unreachable block (ram,0x0c21dcf6) */
/* WARNING: Removing unreachable block (ram,0x0c21dcd4) */
/* WARNING: Removing unreachable block (ram,0x0c21df18) */
/* WARNING: Removing unreachable block (ram,0x0c21dab0) */
/* WARNING: Removing unreachable block (ram,0x0c21df42) */
/* WARNING: Removing unreachable block (ram,0x0c21df4e) */
/* WARNING: Removing unreachable block (ram,0x0c21df56) */
/* WARNING: Removing unreachable block (ram,0x0c21df58) */
/* WARNING: Removing unreachable block (ram,0x0c21df96) */
/* WARNING: Removing unreachable block (ram,0x0c21df5e) */
/* WARNING: Removing unreachable block (ram,0x0c21df60) */
/* WARNING: Removing unreachable block (ram,0x0c21df74) */
/* WARNING: Removing unreachable block (ram,0x0c21df7a) */
/* WARNING: Removing unreachable block (ram,0x0c21df8a) */
/* WARNING: Removing unreachable block (ram,0x0c21df9e) */
/* WARNING: Removing unreachable block (ram,0x0c21df94) */
/* WARNING: Removing unreachable block (ram,0x0c21df9a) */
/* WARNING: Removing unreachable block (ram,0x0c21dfa6) */
/* WARNING: Removing unreachable block (ram,0x0c21dfb6) */

code * vg_font_create_core(code *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint extraout_r1;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r4;
  int iVar12;
  code *unaff_r5;
  code *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  code *unaff_r9;
  int unaff_r10;
  int iVar13;
  code *unaff_r11;
  code *in_r12;
  char cVar14;
  bool bVar15;
  char cVar16;
  undefined8 uVar17;
  
code_r0x0c21def0:
  iVar7 = *(int *)(unaff_r10 + 0x14);
  if (*(int *)(iVar7 + 0x88) == 0) {
    uVar5 = *(uint *)(iVar7 + 0x18);
    *(code **)(iVar7 + 0x18) = unaff_r6 + uVar5;
    *(code **)(iVar7 + 0x1c) = param_4 + *(int *)(iVar7 + 0x1c) + (uint)CARRY4(uVar5,(uint)unaff_r6)
    ;
  }
  unaff_r7[3] = 1;
LAB_0c21db9a:
  unaff_r8 = unaff_r8 + 1;
  unaff_r4 = unaff_r4 + 4;
  if (unaff_r7[0xc] != unaff_r8) goto code_r0x0c21db0a;
  iVar7 = *(int *)(unaff_r10 + 0x14);
  iVar13 = *unaff_r7;
  unaff_r8 = unaff_r7[1];
  uVar5 = *(uint *)(iVar7 + 0x10);
  pcVar4 = (code *)unaff_r7[7];
  *(code **)(iVar7 + 0x10) = unaff_r9 + uVar5;
  pcVar8 = (code *)((int)unaff_r9 >> 0x1f);
  *(code **)(iVar7 + 0x14) = pcVar8 + *(int *)(iVar7 + 0x14) + (uint)CARRY4(uVar5,(uint)unaff_r9);
  param_1 = unaff_r9;
  if (iVar13 != 0) {
    param_4 = *(code **)(unaff_r10 + 0x14);
    goto code_r0x0c21de58;
  }
code_r0x0c21dbd0:
  if (pcVar4 == (code *)0x0) {
    *(undefined4 *)(unaff_r7[0x11] + 0x11c) = 0;
    if (unaff_r7[3] == 0) {
      pcVar4 = param_1;
      if (param_1 == (code *)0x0) goto code_r0x0c21de44;
      if ((unaff_r7[0xc] == 0x40) &&
         (iVar7 = unaff_r7[2], unaff_r7[2] = iVar7 + -1, iVar7 + -1 != 0)) {
        unaff_r7[0xd] = unaff_r7[3];
        pcVar8 = in_r12;
code_r0x0c21da46:
        unaff_r11 = (code *)0x0;
        if ((*(int *)(unaff_r10 + 0x40) == 0) && (*(int *)(unaff_r7[0x11] + 0x114) == 0))
        goto code_r0x0c21dbf8;
        if ((*(int *)(unaff_r7[0x11] + 200) == -1) ||
           (iVar7 = unaff_r7[0x11], **(int **)(iVar7 + 0x90) == **(int **)(iVar7 + 0x8c))) {
          iVar7 = unaff_r7[0xd];
          if (iVar7 == 0) goto code_r0x0c21da6c;
code_r0x0c21dc7c:
          func_0x0c21e9d4();
          unaff_r6 = (code *)unaff_r7[0xd];
          *(code **)(unaff_r7[0x11] + 0x88) = unaff_r6;
          unaff_r5 = (code *)func_0x0c10fa4c(unaff_r7[9],unaff_r7 + 0x20,0x40,unaff_r6);
          unaff_r7[0xc] = (int)unaff_r5;
          puVar3 = (undefined4 *)func_0x0c124610();
          unaff_r4 = (uint *)*puVar3;
          uVar17 = func_0x0c21d088(1);
          uVar17 = func_0x0c67e84c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uRam0c21dd64,0);
          *(undefined8 *)(unaff_r10 + 0x180) = uVar17;
          param_1 = (code *)func_0x0c124610();
          *(uint **)param_1 = unaff_r4;
          in_r12 = pcVar8;
          if (unaff_r5 != (code *)0x0) goto code_r0x0c21dad0;
          uVar5 = unaff_r8;
          pcVar9 = unaff_r11;
          if (unaff_r6 == (code *)0xffffffff) goto code_r0x0c21de10;
          goto code_r0x0c21dd04;
        }
        unaff_r6 = (code *)unaff_r7[6];
        iVar13 = unaff_r7[9];
        pcVar4 = (code *)unaff_r7[0x10];
        do {
          func_0x0c21d354(iVar13,unaff_r6,pcVar4);
        } while (**(int **)(iVar7 + 0x8c) != **(int **)(iVar7 + 0x90));
        iVar7 = unaff_r7[0xd];
        if (iVar7 != 0) goto code_r0x0c21dc7c;
code_r0x0c21da6c:
        *(int *)(unaff_r7[0x11] + 0x88) = iVar7;
        unaff_r5 = (code *)func_0x0c10fa4c(unaff_r7[9],unaff_r7 + 0x20,0x40);
        unaff_r7[0xc] = (int)unaff_r5;
        piVar1 = (int *)func_0x0c124610();
        iVar7 = *piVar1;
        uVar17 = func_0x0c21d088(1);
        uVar17 = func_0x0c67e84c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uRam0c21dd64,0);
        *(undefined8 *)(unaff_r10 + 0x180) = uVar17;
        param_1 = (code *)func_0x0c124610();
        *(int *)param_1 = iVar7;
        in_r12 = pcVar8;
        if (unaff_r5 == (code *)0x0) goto code_r0x0c21dbf8;
code_r0x0c21dad0:
        iVar7 = unaff_r7[0xc];
        if (iVar7 != -1) {
          pcVar6 = (code *)unaff_r7[0x11];
          unaff_r7[0x17] = iVar7;
          *(int **)(pcVar6 + 0x11c) = unaff_r7 + 0x15;
          if (iVar7 < 1) goto code_r0x0c21de40;
          *unaff_r7 = 0;
          unaff_r7[1] = unaff_r8;
          unaff_r9 = (code *)0x0;
          unaff_r8 = 0;
          unaff_r4 = (uint *)(unaff_r7 + 0x22);
          unaff_r7[0xb] = unaff_r10 + 400;
          unaff_r7[3] = 0;
          unaff_r7[7] = 0;
          unaff_r11 = pcVar6;
code_r0x0c21db0a:
          uVar5 = *unaff_r4;
          if (uVar5 == 0xffffffff) goto LAB_0c21db9a;
          pcVar4 = unaff_r9;
          if (*(uint *)(unaff_r11 + 0x110) == uVar5) {
            unaff_r5 = (code *)**(undefined4 **)(unaff_r11 + 0xe8);
            in_r12 = (code *)**(undefined4 **)(unaff_r11 + 0xec);
            uVar5 = *(uint *)(unaff_r11 + 0xf0);
            pcVar9 = *(code **)(unaff_r11 + 0xf8);
            if (unaff_r5 != in_r12) {
              unaff_r7[0xe] = unaff_r8;
              unaff_r7[0xf] = (int)unaff_r9;
              unaff_r7[8] = (int)unaff_r5;
              unaff_r7[3] = (int)unaff_r4;
              pcVar8 = in_r12;
              do {
                unaff_r4 = *(uint **)(pcVar9 + (uVar5 & (uint)unaff_r5) * 0x10);
                if ((char)unaff_r4[1] == '\x06') {
                  pcVar6 = *(code **)(unaff_r10 + 0x10);
                  if (pcVar6 == (code *)0x0) goto code_r0x0c21de34;
                  *(code **)(unaff_r10 + 0x10) = pcVar6 + -1;
                  *(int *)(unaff_r11 + 0x114) = *(int *)(unaff_r11 + 0x114) + -1;
                  uVar10 = *(uint *)(pcVar9 + (uVar5 & (uint)unaff_r5) * 0x10 + 8);
                  unaff_r4[0xb] = uVar10;
                  pcVar4 = unaff_r5;
                  if ((int)(char)unaff_r4[8] - 6U < 3) {
                    uVar2 = unaff_r4[0xc];
                    unaff_r4[0xc] = 0;
                    if (uVar10 == 0) goto code_r0x0c21de28;
                    goto code_r0x0c21ddf2;
                  }
                }
                else {
code_r0x0c21de1c:
                  uVar2 = func_0x0c1241d4(uRam0c21df3c,0x482,0);
code_r0x0c21de28:
                  func_0x0c21d89c(uVar2,unaff_r4 + 0xe);
                  unaff_r4[0xc] = extraout_r1;
code_r0x0c21ddf2:
                  func_0x0c21e150();
                  pcVar4 = unaff_r5;
                }
                func_0x0c21e97c();
                param_1 = (code *)(*(code *)unaff_r4[10])(unaff_r4);
                unaff_r5 = pcVar4 + 1;
                if (in_r12 == unaff_r5) {
                  unaff_r5 = (code *)unaff_r7[8];
                  unaff_r8 = unaff_r7[0xe];
                  unaff_r4 = (uint *)unaff_r7[3];
                  param_4 = (code *)((int)(pcVar4 + (1 - (int)unaff_r5)) >> 0x1f);
                  unaff_r6 = pcVar4 + (1 - (int)unaff_r5);
                  pcVar4 = (code *)unaff_r7[0xf];
                  goto code_r0x0c21deae;
                }
              } while( true );
            }
            param_4 = (code *)0x0;
            unaff_r6 = param_4;
            goto code_r0x0c21deae;
          }
          if ((int)uVar5 < 0) {
            func_0x0c1241d4(uRam0c21df3c,0x5e1,0);
            pcVar8 = in_r12;
          }
          else {
            pcVar8 = in_r12;
            if (uVar5 < *(uint *)(unaff_r10 + 0x3c)) {
              unaff_r6 = *(code **)(*(int *)(unaff_r10 + 0x38) + uVar5 * 8);
              pcVar8 = (code *)(*(int *)(unaff_r10 + 0x38) + uVar5 * 8);
              if (pcVar8 != unaff_r6) {
                unaff_r7[8] = unaff_r8;
                pcVar4 = *(code **)unaff_r6;
                goto code_r0x0c21db56;
              }
              param_1 = (code *)func_0x0c21d514(unaff_r7[9],unaff_r7[6],unaff_r7[0x10],2);
              goto LAB_0c21db9a;
            }
          }
          func_0x0c1241d4(uRam0c21df3c,0x5e2,0);
          uVar5 = unaff_r8;
          pcVar9 = unaff_r11;
code_r0x0c21de10:
          func_0x0c1241d4(uRam0c21df3c,0x5a2,unaff_r7[0xc]);
          unaff_r11 = unaff_r5;
          unaff_r5 = unaff_r6;
          in_r12 = pcVar4;
          goto code_r0x0c21de1c;
        }
        piVar1 = (int *)func_0x0c124610();
        if (*piVar1 != 4) {
          puVar3 = (undefined4 *)func_0x0c124610();
          param_4 = (code *)*puVar3;
          cVar16 = SBORROW4((int)param_4,0xb);
          if (param_4 != (code *)0xb) goto code_r0x0c21df30;
        }
        param_1 = (code *)(unaff_r7[0xd] + 1);
        if (param_1 == (code *)0x0) goto code_r0x0c21dab8;
        pcVar8 = in_r12;
        if (unaff_r7[0xd] != 0) goto code_r0x0c21dd04;
      }
    }
code_r0x0c21dbf8:
    iVar13 = unaff_r7[0x11];
    iVar7 = unaff_r7[9];
  }
  else {
    iVar13 = unaff_r7[0x11];
    iVar7 = unaff_r7[9];
    func_0x0c21e97c();
    param_1 = (code *)(**(code **)(unaff_r10 + 400))();
    *(undefined4 *)(iVar13 + 0x11c) = 0;
  }
  if ((*(int *)(iVar13 + 200) != -1) && (**(int **)(iVar13 + 0x90) != **(int **)(iVar13 + 0x8c))) {
    iVar11 = unaff_r7[6];
    iVar12 = unaff_r7[0x10];
    do {
      param_1 = (code *)func_0x0c21d354(iVar7,iVar11,iVar12);
    } while (**(int **)(iVar13 + 0x8c) != **(int **)(iVar13 + 0x90));
  }
  return param_1;
code_r0x0c21df30:
  bVar15 = true;
  cVar14 = '\0';
  unaff_r4 = (uint *)0x0;
  func_0x0c1241d4(uRam0c21df3c,0x5b7);
  if (!bVar15 && cVar14 == cVar16) {
    unaff_r7[3] = (int)pcVar4;
    pcVar8 = pcVar4;
    unaff_r9 = pcVar4;
code_r0x0c21de58:
    unaff_r7[0xd] = unaff_r7[4];
    uVar5 = *(uint *)(param_4 + 0x18);
    *(code **)(param_4 + 0x18) = unaff_r9 + uVar5;
    *(code **)(param_4 + 0x1c) =
         pcVar8 + *(int *)(param_4 + 0x1c) + (uint)CARRY4(uVar5,(uint)unaff_r9);
    param_1 = unaff_r9;
    goto code_r0x0c21dbd0;
  }
  param_1 = (code *)0xe4;
code_r0x0c21deae:
  **(undefined4 **)(unaff_r11 + 0xe8) = in_r12;
  if (**(int **)(unaff_r11 + 0xe4) << 0x1e < 0) {
    unaff_r5 = (code *)0x26;
    unaff_r7[0xf] = (int)param_4;
    do {
      puVar3 = (undefined4 *)func_0x0c124610(param_1);
      *puVar3 = 0x26;
      param_1 = (code *)func_0x0c124610();
    } while (*(int *)param_1 == 4);
    param_1 = (code *)func_0x0c12ab44(uRam0c21df40);
    param_4 = (code *)unaff_r7[0xf];
  }
  iVar7 = *(int *)(unaff_r10 + 0x14);
  uVar5 = *(uint *)(iVar7 + 0x10);
  *(code **)(iVar7 + 0x10) = unaff_r6 + uVar5;
  *(code **)(iVar7 + 0x14) = param_4 + *(int *)(iVar7 + 0x14) + (uint)CARRY4(uVar5,(uint)unaff_r6);
  unaff_r9 = pcVar4;
  goto code_r0x0c21def0;
code_r0x0c21db56:
  unaff_r5 = pcVar4;
  param_1 = (code *)unaff_r4[-2];
  uVar5 = (*(uint *)(unaff_r6 + 8) | 0x18) & (uint)param_1;
  if ((uVar5 == 8) || (uVar5 == 0x10)) {
    uVar5 = uVar5 | *(uint *)(unaff_r6 + 8) & 0x17;
code_r0x0c21db6c:
    unaff_r7[0xe] = uVar5;
    unaff_r7[0xf] = (int)(unaff_r6 + -0x14);
    if (unaff_r6 + -0x14 == (code *)unaff_r7[0xb]) {
      unaff_r7[7] = 1;
    }
    else {
      func_0x0c21e97c();
      unaff_r6 = *(code **)(unaff_r6 + -0x14);
      param_1 = (code *)(*unaff_r6)();
    }
    unaff_r9 = unaff_r9 + 1;
  }
  else if (uVar5 != 0) goto code_r0x0c21db6c;
  if (pcVar8 == unaff_r5) goto code_r0x0c21db94;
  pcVar4 = *(code **)unaff_r5;
  unaff_r6 = unaff_r5;
  goto code_r0x0c21db56;
code_r0x0c21db94:
  unaff_r8 = unaff_r7[8];
  goto LAB_0c21db9a;
code_r0x0c21de34:
  param_1 = (code *)func_0x0c1241d4(uRam0c21df3c,0x484);
  unaff_r6 = unaff_r5;
  unaff_r8 = uVar5;
  pcVar4 = in_r12;
  unaff_r11 = pcVar9;
  in_r12 = pcVar8;
code_r0x0c21de40:
  *(code **)(pcVar6 + 0x11c) = unaff_r11;
code_r0x0c21de44:
  if (unaff_r7[0xd] == 0) goto code_r0x0c21dbf8;
  pcVar8 = in_r12;
  if (unaff_r7[0xd] == -1) {
code_r0x0c21dab8:
    unaff_r7[0xd] = -1;
    pcVar8 = in_r12;
  }
  else {
code_r0x0c21dd04:
    iVar7 = unaff_r7[10] + (unaff_r7[5] - *(int *)(unaff_r10 + 0x180));
    unaff_r7[0xd] = iVar7;
    if (iVar7 < 1) goto code_r0x0c21dbf8;
    unaff_r7[10] = iVar7;
  }
  goto code_r0x0c21da46;
}

