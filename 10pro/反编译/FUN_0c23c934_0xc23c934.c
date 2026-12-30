// FUN_0c23c934 @ 0xc23c934  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c23c934(int param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                  int param_7,byte param_8)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  int iStack_cc;
  char *pcStack_ac;
  int aiStack_a8 [33];
  
  uVar3 = (uint)param_8;
  lVar22 = FUN_0c131664(0);
  if (0x31 < *(byte *)(param_1 + 0x124)) {
    return (int *)0x0;
  }
  piVar4 = (int *)(*pcRam200c9ae0)(1,0x30);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 == 0) {
    aiStack_a8[0] = param_3;
    iVar12 = FUN_0c130c48(param_5,0x2cb41678,10);
    if (iVar12 == 0) {
      param_5 = param_5 + 10;
      *(undefined1 *)((int)piVar4 + 0x23) = 1;
    }
    if (*param_5 == '#') goto LAB_0c23d72e;
    puVar8 = (undefined1 *)FUN_0c130bb0(param_5,0xd);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
    }
    puVar8 = (undefined1 *)FUN_0c130bb0(param_5,10);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
    }
    pcVar11 = (char *)FUN_0c13098c(param_5,0x2cb2e888,aiStack_a8);
    if (pcVar11 != (char *)0x0) {
      bVar21 = false;
      if (uVar3 != 0) {
        iVar12 = 0;
        do {
          switch(iVar12) {
          case 0:
            if (*pcVar11 == '.') {
              pcVar11 = pcVar11 + 1;
            }
            iVar12 = (*pcRam200c9ae4)(pcVar11);
            piVar4[5] = iVar12;
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto code_r0x0c23d91c;
            if (iVar12 == 0) goto LAB_0c23cb1a;
code_r0x0c23d024:
            iVar12 = FUN_0c2611c0(pcVar11,0x2cb41684);
            if (iVar12 != 0) {
              iVar12 = 1;
            }
            *(char *)(piVar4 + 8) = (char)iVar12;
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto LAB_0c23cb1a;
code_r0x0c23d04c:
            iVar12 = func_0x0c4c9518(0x2cb41684,pcVar11);
            pcVar1 = pcRam200c9ae4;
            if ((iVar12 == 0) || (iVar12 = func_0x0c4c9518(0x2cb4168c,pcVar11), iVar12 == 0)) {
              iVar12 = (*pcVar1)(0x2cb47aa8);
              pcVar1 = pcRam200c9ae4;
              piVar4[3] = iVar12;
              iVar6 = (*pcVar1)(0x2cb47aa8);
              piVar4[4] = iVar6;
              uVar5 = uVar3;
              if (iVar6 != 0) {
                uVar5 = (uint)(iVar12 == 0);
              }
            }
            else {
              uVar17 = (*pcVar1)(pcVar11);
              piVar4[3] = uVar17;
              if (uVar17 == 0) goto code_r0x0c23d46e;
              iVar12 = FUN_0c23c8a4();
              piVar4[4] = iVar12;
              pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
              if (pcVar11 == (char *)0x0) goto code_r0x0c23d9ca;
              if (iVar12 == 0) goto LAB_0c23cb1a;
code_r0x0c23d09c:
              uVar5 = 0;
            }
            *(undefined1 *)((int)piVar4 + 0x21) = 0;
            iVar12 = FUN_0c2611c0(pcVar11,0x2cb41684);
            if (iVar12 != 0) {
              *(undefined1 *)((int)piVar4 + 0x21) = 1;
            }
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto code_r0x0c23d96a;
            if (uVar5 != 0) goto LAB_0c23cb1a;
code_r0x0c23d0ce:
            uVar5 = FUN_0c26145c(pcVar11,0,10,piVar4 + 6);
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto code_r0x0c23d944;
            if (uVar5 != 0) goto LAB_0c23cb1a;
code_r0x0c23d0f8:
            iVar12 = (*pcRam200c9ae4)(pcVar11);
            piVar4[1] = iVar12;
            if (iVar12 == 0) goto code_r0x0c23d510;
            iVar12 = FUN_0c261220(0x2cb415dc,iVar12,9);
            if (iVar12 == 0) {
              iVar12 = FUN_0c261220(0x2cb415e8,piVar4[1],7);
              if (iVar12 != 0) {
                *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 2;
              }
            }
            else {
              *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 1;
            }
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto code_r0x0c23d2dc;
code_r0x0c23d13a:
            iVar6 = (*pcRam200c9ae4)(pcVar11);
            piVar4[2] = iVar6;
            iVar12 = FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (iVar12 == 0) goto code_r0x0c23d93a;
            if ((iVar6 == 0) || (iVar12 = FUN_0c13098c(0,0x2cb2e888,aiStack_a8), iVar12 == 0))
            goto LAB_0c23cb1a;
            iVar12 = 8;
LAB_0c23d172:
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            iVar12 = iVar12 + 1;
            if (pcVar11 == (char *)0x0) goto LAB_0c23cb1a;
            break;
          case 1:
            goto code_r0x0c23d024;
          case 2:
            goto code_r0x0c23d04c;
          case 3:
            goto code_r0x0c23d09c;
          case 4:
            goto code_r0x0c23d0ce;
          case 5:
            goto code_r0x0c23d0f8;
          case 6:
            goto code_r0x0c23d13a;
          default:
            goto LAB_0c23d172;
          }
        } while( true );
      }
      iVar12 = 0;
      do {
        switch(iVar12) {
        case 0:
          if (*pcVar11 == '.') {
            pcVar11 = pcVar11 + 1;
          }
          iVar12 = (*pcRam200c9ae4)(pcVar11);
          piVar4[5] = iVar12;
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (pcVar11 == (char *)0x0) goto code_r0x0c23d91c;
          if (iVar12 == 0) goto LAB_0c23cb1a;
code_r0x0c23d1bc:
          iVar12 = FUN_0c2611c0(pcVar11,0x2cb41684);
          if (iVar12 != 0) {
            iVar12 = 1;
          }
          *(char *)(piVar4 + 8) = (char)iVar12;
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (pcVar11 == (char *)0x0) goto LAB_0c23cb1a;
code_r0x0c23d1e4:
          iVar12 = func_0x0c4c9518(0x2cb41684,pcVar11);
          pcVar1 = pcRam200c9ae4;
          if ((iVar12 == 0) || (iVar12 = func_0x0c4c9518(0x2cb4168c,pcVar11), iVar12 == 0)) {
            iVar12 = (*pcVar1)(0x2cb47aa8);
            pcVar1 = pcRam200c9ae4;
            piVar4[3] = iVar12;
            iVar6 = (*pcVar1)(0x2cb47aa8);
            piVar4[4] = iVar6;
            if (iVar6 == 0) {
              uVar5 = 1;
            }
            else {
              uVar5 = (uint)(iVar12 == 0);
            }
          }
          else {
            uVar17 = (*pcVar1)(pcVar11);
            piVar4[3] = uVar17;
            if (uVar17 == 0) goto code_r0x0c23d46e;
            iVar12 = FUN_0c23c8a4();
            piVar4[4] = iVar12;
            pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
            if (pcVar11 == (char *)0x0) goto code_r0x0c23d9ca;
            if (iVar12 == 0) goto LAB_0c23cb1a;
code_r0x0c23d234:
            uVar5 = 0;
          }
          *(undefined1 *)((int)piVar4 + 0x21) = 0;
          iVar12 = FUN_0c2611c0(pcVar11,0x2cb41684);
          if (iVar12 != 0) {
            uVar17 = (uint)*(byte *)(param_2 + 0x110);
            if (uVar17 == 0) goto code_r0x0c23d46e;
            *(undefined1 *)((int)piVar4 + 0x21) = 1;
          }
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (pcVar11 == (char *)0x0) goto code_r0x0c23d96a;
          if (uVar5 != 0) goto LAB_0c23cb1a;
code_r0x0c23d272:
          uVar5 = FUN_0c26145c(pcVar11,0,10,piVar4 + 6);
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (pcVar11 == (char *)0x0) goto code_r0x0c23d944;
          if (uVar5 != 0) goto LAB_0c23cb1a;
code_r0x0c23d29c:
          iVar12 = (*pcRam200c9ae4)(pcVar11);
          piVar4[1] = iVar12;
          if (iVar12 == 0) goto code_r0x0c23d510;
          iVar12 = FUN_0c261220(0x2cb415dc,iVar12,9);
          if (iVar12 == 0) {
            iVar12 = FUN_0c261220(0x2cb415e8,piVar4[1],7);
            if (iVar12 != 0) {
              *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 2;
            }
          }
          else {
            *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 1;
          }
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (pcVar11 == (char *)0x0) goto code_r0x0c23d2dc;
code_r0x0c23d3d8:
          iVar6 = (*pcRam200c9ae4)(pcVar11);
          piVar4[2] = iVar6;
          iVar12 = FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          if (iVar12 == 0) goto code_r0x0c23d93a;
          if ((iVar6 == 0) || (iVar12 = FUN_0c13098c(0,0x2cb2e888,aiStack_a8), iVar12 == 0))
          goto LAB_0c23cb1a;
          iVar12 = 8;
LAB_0c23d410:
          pcVar11 = (char *)FUN_0c13098c(0,0x2cb2e888,aiStack_a8);
          iVar12 = iVar12 + 1;
          if (pcVar11 == (char *)0x0) goto LAB_0c23cb1a;
          break;
        case 1:
          goto code_r0x0c23d1bc;
        case 2:
          goto code_r0x0c23d1e4;
        case 3:
          goto code_r0x0c23d234;
        case 4:
          goto code_r0x0c23d272;
        case 5:
          goto code_r0x0c23d29c;
        case 6:
          goto code_r0x0c23d3d8;
        default:
          goto LAB_0c23d410;
        }
      } while( true );
    }
    goto LAB_0c23cb1a;
  }
  uVar5 = func_0x0c4c85b0(param_5);
  if (5000 < uVar5) {
LAB_0c23d72e:
    (*pcRam200c9aec)(piVar4);
    return (int *)0x0;
  }
  cVar15 = *param_5;
  iStack_cc = 0;
joined_r0x0c23c996:
  if (cVar15 != '\0') {
    if ((cVar15 != ' ') && (cVar15 != '\t')) {
      uVar5 = FUN_0c130688(param_5,0x2cb4157c);
      if (uVar5 == 0) goto LAB_0c23c9b6;
      goto LAB_0c23cbc2;
    }
    goto LAB_0c23cba8;
  }
  uVar5 = FUN_0c130688(param_5,0x2cb4157c);
  if (uVar5 != 0) {
LAB_0c23cbc2:
    pcVar14 = param_5 + uVar5;
    pcVar11 = pcVar14;
    do {
      pcVar11 = pcVar11 + -1;
      uVar17 = uVar5 - 1;
      pcStack_ac = pcVar14;
      if ((*pcVar11 != ' ') && (*pcVar11 != '\t')) {
        if (*pcVar14 == '=') goto LAB_0c23cbe4;
        if (uVar5 < 0xfff) {
          pcVar11 = (char *)0x0;
          uVar9 = 0;
          iVar12 = 0;
          goto LAB_0c23cc9e;
        }
        uVar9 = 0;
        goto LAB_0c23cc20;
      }
      uVar5 = uVar17;
    } while (uVar17 != 0);
    if (*pcVar14 == '=') {
LAB_0c23cbe4:
      pcVar20 = pcVar14 + 1;
      uVar9 = FUN_0c130688(pcVar20,0x2cb41584);
      pcStack_ac = pcVar20 + uVar9;
      pcVar11 = pcStack_ac;
      iVar12 = param_3;
      if (uVar9 != 0) {
        pcVar14 = pcVar14 + uVar9 + 1;
        do {
          pcVar14 = pcVar14 + -1;
          if ((*pcVar14 != ' ') && (*pcVar14 != '\t')) goto LAB_0c23cc72;
          uVar9 = uVar9 - 1;
          pcVar11 = pcVar20;
        } while (uVar9 != 0);
      }
      if (0xffe < uVar5) goto LAB_0c23cc20;
      goto LAB_0c23cc9e;
    }
    iVar12 = 0;
    uVar9 = 0;
    pcVar11 = (char *)0x0;
    goto LAB_0c23cd88;
  }
LAB_0c23c9c8:
  if (iStack_cc != 0) goto LAB_0c23cb1a;
  if ((piVar4[5] == 0) && (param_6 != 0)) {
    iVar12 = (*pcRam200c9ae4)(param_6);
    piVar4[5] = iVar12;
    if (iVar12 == 0) goto LAB_0c23cb1a;
  }
  if ((piVar4[3] == 0) && (param_7 != 0)) {
    iVar12 = FUN_0c130bb0(param_7,0x3f);
    if (iVar12 == 0) {
      iVar12 = FUN_0c130c74(param_7,0x2f);
    }
    else {
      iVar12 = FUN_0c23f058(param_7,0x2f,iVar12 - param_7);
    }
    if (iVar12 != 0) {
      iVar6 = (iVar12 - param_7) + 1;
      iVar12 = (*pcRam200c9af0)((iVar12 - param_7) + 2);
      piVar4[3] = iVar12;
      if (iVar12 == 0) goto LAB_0c23cb1a;
      func_0x0c4c8db0(iVar12,param_7,iVar6);
      *(undefined1 *)(piVar4[3] + iVar6) = 0;
      iVar12 = FUN_0c23c8a4(piVar4[3]);
      piVar4[4] = iVar12;
      if (iVar12 == 0) goto LAB_0c23cb1a;
    }
  }
  if (piVar4[1] == 0) goto LAB_0c23cb1a;
  *(char *)(param_1 + 0x124) = *(char *)(param_1 + 0x124) + '\x01';
  goto code_r0x0c23c9fa;
code_r0x0c23d91c:
  iVar13 = 1;
  uVar5 = (uint)(iVar12 == 0);
  goto code_r0x0c23d924;
code_r0x0c23d9ca:
  iVar13 = 3;
  uVar5 = (uint)(iVar12 == 0);
  goto code_r0x0c23d924;
code_r0x0c23d46e:
  FUN_0c13098c(uVar17,0x2cb2e888,aiStack_a8);
  goto LAB_0c23cb1a;
code_r0x0c23d96a:
  iVar13 = 4;
  goto code_r0x0c23d924;
code_r0x0c23d510:
  iVar12 = FUN_0c13098c(iVar12,0x2cb2e888,aiStack_a8);
  if (iVar12 != 0) {
    iVar12 = (*pcRam200c9ae4)(0x2cb31d9c);
    piVar4[2] = iVar12;
    goto LAB_0c23cb1a;
  }
  bVar21 = true;
code_r0x0c23d2dc:
  iVar12 = (*pcRam200c9ae4)(0x2cb31d9c);
  piVar4[2] = iVar12;
  if ((iVar12 == 0) || (bVar21)) goto LAB_0c23cb1a;
  goto code_r0x0c23c9fa;
code_r0x0c23d93a:
  iVar13 = 7;
  uVar5 = (uint)(iVar6 == 0);
  goto code_r0x0c23d924;
  while (uVar9 = uVar9 - 1, pcVar20 = pcVar11, uVar17 = uVar5, uVar9 != 0) {
LAB_0c23cc72:
    pcVar11 = pcVar20 + 1;
    if ((*pcVar20 != ' ') && (*pcVar20 != '\t')) {
      iVar6 = func_0x0c4c8538(pcVar20,9,uVar9);
      if (iVar6 != 0) {
        FUN_0c23c658(piVar4);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return (int *)0x0;
        }
        FUN_0c23f820(param_1,0x2cb41588);
        return (int *)0x0;
      }
      pcVar11 = pcVar20;
      uVar17 = uVar9;
      if (0xffe < uVar5) goto LAB_0c23cc20;
      break;
    }
  }
  if ((0xffe < uVar17) || (0x1000 < uVar9 + uVar5)) {
LAB_0c23cc20:
    FUN_0c23c658(piVar4);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
      return (int *)0x0;
    }
    FUN_0c23f820(param_1,0x2cb415a8,uVar5,uVar9);
    return (int *)0x0;
  }
LAB_0c23cc9e:
  uVar17 = uVar5;
  if (uVar5 < 7) {
LAB_0c23cd88:
    if (piVar4[1] == 0) goto LAB_0c23ccfc;
    if (uVar9 == 0) {
      if (uVar17 == 6) {
        iVar6 = FUN_0c261220(0x2cb4970c,param_5,6);
        if (iVar6 != 0) {
          if ((uVar3 == 0) && (*(char *)(param_2 + 0x110) != '\0')) goto LAB_0c23cb1a;
          *(undefined1 *)((int)piVar4 + 0x21) = 1;
          cVar15 = *pcStack_ac;
          param_5 = pcStack_ac;
          goto joined_r0x0c23d79a;
        }
        if (iVar12 != 0) {
          FUN_0c261220(0x2cb41714,param_5,6);
        }
      }
      else if ((iVar12 != 0) && (uVar17 == 4)) goto LAB_0c23ceb4;
    }
    else if (uVar17 == 4) {
LAB_0c23ceb4:
      iVar12 = FUN_0c261220(0x2cc87dd4,param_5,4);
      if (iVar12 != 0) {
        (*pcRam200c9aec)(piVar4[3]);
        iVar12 = FUN_0c261344(pcVar11,uVar9 + 1);
        piVar4[3] = iVar12;
        if ((iVar12 == 0) || (*(undefined1 *)(iVar12 + uVar9) = 0, piVar4[3] == 0))
        goto LAB_0c23cb1a;
        (*pcRam200c9aec)(piVar4[4]);
        iVar12 = FUN_0c23c8a4(piVar4[3]);
        piVar4[4] = iVar12;
        if (iVar12 == 0) goto LAB_0c23cb1a;
      }
    }
    else if ((uVar17 == 6) && (iVar12 = FUN_0c261220(0x2cb41714,param_5,6), iVar12 != 0)) {
      if (*pcVar11 == '.') {
        uVar9 = uVar9 - 1;
        pcVar11 = pcVar11 + 1;
      }
      if (((uVar9 != 9) || (iVar12 = FUN_0c261220(pcVar11,0x2cb4162c,9), iVar12 == 0)) &&
         ((iVar12 = func_0x0c4c8538(pcVar11,0x2e,uVar9), iVar12 == 0 ||
          (uVar9 - (iVar12 - (int)pcVar11) < 2)))) {
        iVar12 = FUN_0c249270(0x2cb343d8);
        param_6 = 0x2cb343d8;
joined_r0x0c23d346:
        if (iVar12 == 0) {
          uVar5 = func_0x0c4c85b0(param_6);
          if (uVar9 <= uVar5) {
            iVar13 = (uVar5 - uVar9) + param_6;
            iVar6 = FUN_0c261220(pcVar11,iVar13,uVar9);
            if ((iVar6 != 0) && ((uVar9 == uVar5 || (*(char *)(iVar13 + -1) == '.'))))
            goto LAB_0c23d382;
          }
        }
        else {
          iVar6 = FUN_0c130c48(pcVar11,param_6,uVar9);
          if ((iVar6 == 0) && (uVar5 = func_0x0c4c85b0(param_6), uVar5 == uVar9)) goto LAB_0c23d382;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb41638,pcVar11);
        }
        cVar15 = *pcStack_ac;
        iStack_cc = param_3;
        param_5 = pcStack_ac;
        goto joined_r0x0c23d79a;
      }
      if (param_6 != 0) {
        iVar12 = FUN_0c249270(param_6);
        goto joined_r0x0c23d346;
      }
      iVar12 = FUN_0c249270(pcVar11);
LAB_0c23d382:
      (*pcRam200c9aec)(piVar4[5]);
      iVar6 = FUN_0c261344(pcVar11,uVar9 + 1);
      piVar4[5] = iVar6;
      if ((iVar6 == 0) || (*(undefined1 *)(iVar6 + uVar9) = 0, piVar4[5] == 0)) goto LAB_0c23cb1a;
      if (iVar12 == 0) {
        *(undefined1 *)(piVar4 + 8) = 1;
      }
    }
  }
  else {
    if ((cVar15 == '_') && (param_5[1] == '_')) {
      iVar6 = FUN_0c261220(0x2cb415dc,param_5,9);
      if (iVar6 == 0) {
        iVar6 = FUN_0c261220(0x2cb415e8,param_5,7);
        if (iVar6 == 0) goto LAB_0c23cca6;
        *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 2;
        iVar6 = piVar4[1];
      }
      else {
        *(byte *)(piVar4 + 10) = *(byte *)(piVar4 + 10) | 1;
        iVar6 = piVar4[1];
      }
    }
    else {
LAB_0c23cca6:
      iVar6 = piVar4[1];
    }
    if (iVar6 != 0) {
      if (uVar9 == 0) {
        if (uVar5 == 8) {
          iVar12 = FUN_0c261220(_FUN_0c23d630,param_5,8);
          if (iVar12 != 0) {
            *(undefined1 *)((int)piVar4 + 0x23) = 1;
          }
        }
        else if (iVar12 != 0) goto LAB_0c23ccba;
      }
      else {
LAB_0c23ccba:
        if ((uVar5 == 7) && (iVar12 = FUN_0c261220(0x2cb60d24,param_5,7), iVar12 == 0)) {
          iVar12 = FUN_0c261220(0x2cb41668,param_5,7);
          if (iVar12 != 0) {
            if (*pcVar11 == '\"') {
              pcVar11 = pcVar11 + 1;
            }
            iVar12 = FUN_0c26145c(pcVar11,0,10,piVar4 + 6);
            param_5 = pcStack_ac;
            if (iVar12 == 1) {
LAB_0c23d786:
              piVar4[6] = -1;
              piVar4[7] = 0x7fffffff;
              cVar15 = *pcStack_ac;
              goto joined_r0x0c23d79a;
            }
            if (iVar12 != 2) {
              if (iVar12 != 0) goto LAB_0c23ccc0;
              uVar5 = piVar4[6];
              iVar12 = piVar4[7];
              if (uVar5 != 0 || iVar12 != 0) {
                bVar21 = ~(uint)lVar22 < uVar5;
                iVar6 = 0x7fffffff - (int)((ulonglong)lVar22 >> 0x20);
                if ((int)((iVar6 - iVar12) - (uint)bVar21) < 0 ==
                    (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)bVar21))) {
                  *(longlong *)(piVar4 + 6) = lVar22 + *(longlong *)(piVar4 + 6);
                  cVar15 = *pcStack_ac;
                  goto joined_r0x0c23d79a;
                }
                goto LAB_0c23d786;
              }
            }
            piVar4[6] = 1;
            piVar4[7] = 0;
            cVar15 = *pcStack_ac;
            goto joined_r0x0c23d79a;
          }
          iVar12 = FUN_0c261220(0x2cb41670,param_5,7);
          if (((iVar12 != 0) && (piVar4[6] == 0 && piVar4[7] == 0)) && (uVar9 < 0x80)) {
            func_0x0c4c8db0(aiStack_a8,pcVar11,uVar9);
            *(undefined1 *)((int)aiStack_a8 + uVar9) = 0;
            lVar23 = FUN_0c25a198(aiStack_a8);
            if (lVar23 == 0) {
              piVar4[6] = 1;
              piVar4[7] = 0;
            }
            else if (lVar23 < 0) {
              piVar4[6] = 0;
              piVar4[7] = 0;
            }
            else {
              *(longlong *)(piVar4 + 6) = lVar23;
            }
          }
        }
      }
      goto LAB_0c23ccc0;
    }
LAB_0c23ccfc:
    if (iVar12 == 0) goto LAB_0c23cb1a;
    (*pcRam200c9aec)(0);
    iVar12 = FUN_0c261344(param_5,uVar17 + 1);
    piVar4[1] = iVar12;
    if (iVar12 != 0) {
      *(undefined1 *)(iVar12 + uVar17) = 0;
    }
    (*pcRam200c9aec)(piVar4[2]);
    iVar12 = FUN_0c261344(pcVar11,uVar9 + 1);
    piVar4[2] = iVar12;
    if (iVar12 != 0) {
      *(undefined1 *)(iVar12 + uVar9) = 0;
    }
    iVar12 = piVar4[1];
    if ((iVar12 == 0) || (iVar6 = piVar4[2], iVar6 == 0)) goto LAB_0c23cb1a;
    iVar13 = FUN_0c130688(iVar6,0x2ccf5b34);
    if ((*(char *)(iVar6 + iVar13) != '\0') ||
       (iVar6 = FUN_0c130688(iVar12,0x2ccf5b34), *(char *)(iVar12 + iVar6) != '\0')) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb415f0);
      }
      goto LAB_0c23cb1a;
    }
  }
LAB_0c23ccc0:
  cVar15 = *pcStack_ac;
  param_5 = pcStack_ac;
joined_r0x0c23d79a:
  while( true ) {
    if (cVar15 == '\0') goto LAB_0c23c9c8;
LAB_0c23c9b6:
    if ((cVar15 != ' ') && (cVar15 != '\t')) break;
    param_5 = param_5 + 1;
    cVar15 = *param_5;
  }
  if (cVar15 != ';') goto LAB_0c23c9c8;
LAB_0c23cba8:
  cVar15 = param_5[1];
  param_5 = param_5 + 1;
  goto joined_r0x0c23c996;
LAB_0c23d68c:
  do {
    piVar16 = piVar2;
    iVar6 = FUN_0c2611c0(piVar16[1],piVar4[1]);
    if (((iVar6 != 0) && (piVar16[5] != 0)) && (piVar4[5] != 0)) {
      FUN_0c2611c0();
    }
    piVar2 = (int *)*piVar16;
  } while ((int *)*piVar16 != (int *)0x0);
  goto LAB_0c23d546;
code_r0x0c23d944:
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  iVar13 = 5;
code_r0x0c23d924:
  if ((uVar5 != 0) || (iVar13 != 7)) goto LAB_0c23cb1a;
code_r0x0c23c9fa:
  uVar5 = (uint)*(byte *)(piVar4 + 10);
  if ((int)(uVar5 << 0x1f) < 0) {
    if (*(char *)((int)piVar4 + 0x21) == '\0') goto LAB_0c23cb1a;
    if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c23ca12;
  }
  else if ((int)(uVar5 << 0x1e) < 0) {
    if (*(char *)((int)piVar4 + 0x21) == '\0') goto LAB_0c23cb1a;
LAB_0c23ca12:
    pcVar11 = (char *)piVar4[3];
    if ((((pcVar11 == (char *)0x0) || (*pcVar11 != '/')) || (pcVar11[1] != '\0')) ||
       ((char)piVar4[8] != '\0')) goto LAB_0c23cb1a;
  }
  if (((*(char *)(param_2 + 0x110) == '\0') && (*(char *)(param_2 + 0x111) != '\0')) &&
     (piVar4[6] == 0 && piVar4[7] == 0)) {
LAB_0c23cb1a:
    FUN_0c23c658(piVar4);
    return (int *)0x0;
  }
  *(char *)((int)piVar4 + 0x22) = *(char *)(param_2 + 0x110);
  iVar12 = *(int *)(param_2 + 0x10c) + 1;
  *(int *)(param_2 + 0x10c) = iVar12;
  piVar4[9] = iVar12;
  if (param_4 == 0) {
    FUN_0c23c6ac(param_2);
  }
  iVar12 = FUN_0c23c828(piVar4[5]);
  piVar16 = *(int **)(param_2 + iVar12 * 4);
  if (piVar16 == (int *)0x0) {
    if ((*(char *)(param_2 + 0x110) != '\0') &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      uVar10 = 0x2cb41574;
      uVar5 = 0;
LAB_0c23d5c4:
      FUN_0c23f820(param_1,0x2cb416dc,uVar10,piVar4[1],piVar4[2],piVar4[5],piVar4[3]);
      if (uVar5 != 0) goto LAB_0c23d5f2;
      if (piVar16 != (int *)0x0) goto LAB_0c23d64a;
    }
    *(int **)(param_2 + iVar12 * 4) = piVar4;
  }
  else {
    if (uVar3 == 0) {
      piVar18 = (int *)0x0;
      piVar19 = (int *)0x0;
      piVar2 = piVar16;
LAB_0c23ca84:
      piVar16 = piVar2;
      iVar6 = FUN_0c2611c0(piVar16[1],piVar4[1]);
      if (iVar6 != 0) {
        if (piVar16[5] == 0) {
          if (piVar4[5] == 0) goto LAB_0c23cab0;
        }
        else if ((piVar4[5] != 0) && (iVar6 = FUN_0c2611c0(), iVar6 != 0)) {
LAB_0c23cab0:
          iVar6 = piVar16[4];
          if ((iVar6 != 0) &&
             (((iVar13 = piVar4[4], iVar13 != 0 && (*(char *)((int)piVar16 + 0x21) != '\0')) &&
              (*(char *)((int)piVar4 + 0x21) == '\0')))) {
            iVar7 = FUN_0c130bb0(iVar6 + 1,0x2f);
            if (iVar7 == 0) {
              iVar7 = func_0x0c4c85b0(iVar6);
            }
            else {
              iVar7 = iVar7 - iVar6;
            }
            iVar6 = FUN_0c261220(iVar6,iVar13,iVar7);
            if (iVar6 != 0) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_1,0x2cb41694,piVar4[1],piVar4[5]);
              }
              goto LAB_0c23cb1a;
            }
          }
        }
      }
      if ((piVar18 == (int *)0x0) && (iVar6 = FUN_0c2611c0(piVar16[1],piVar4[1]), iVar6 != 0)) {
        if (piVar16[5] == 0) {
          if (piVar4[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
          iVar6 = piVar16[4];
          iVar13 = piVar4[4];
          if (iVar6 != 0) {
            if ((iVar13 == 0) || (iVar6 = FUN_0c2611c0(), iVar6 == 0)) goto LAB_0c23d4a8;
            iVar6 = piVar16[4];
            iVar13 = piVar4[4];
          }
          if ((iVar13 == 0) == (iVar6 == 0)) {
            uVar3 = (uint)*(byte *)((int)piVar4 + 0x22);
            piVar18 = piVar4;
            piVar19 = piVar16;
            if (uVar3 == 0) {
              if (*(char *)((int)piVar16 + 0x22) == '\0') {
                uVar3 = 1;
                goto LAB_0c23d3c8;
              }
              goto LAB_0c23cb1a;
            }
            goto LAB_0c23d3c8;
          }
        }
        else {
          if (((piVar4[5] != 0) && (iVar6 = FUN_0c2611c0(), iVar6 != 0)) &&
             ((char)piVar4[8] == (char)piVar16[8])) goto LAB_0c23d4b0;
LAB_0c23d4a6:
          if (uVar3 != 0) goto LAB_0c23d4b0;
        }
LAB_0c23d4a8:
        uVar3 = 0;
      }
LAB_0c23d3c8:
      piVar2 = (int *)*piVar16;
      uVar5 = uVar3;
      if ((int *)*piVar16 == (int *)0x0) goto LAB_0c23d546;
      goto LAB_0c23ca84;
    }
    piVar19 = (int *)0x0;
    piVar18 = (int *)0x0;
    uVar5 = 0;
    piVar2 = piVar16;
    do {
      piVar16 = piVar2;
      iVar6 = FUN_0c2611c0(piVar16[1],piVar4[1]);
      if (((iVar6 != 0) && (piVar16[5] != 0)) && (piVar4[5] != 0)) {
        FUN_0c2611c0();
      }
      if (piVar18 != (int *)0x0) {
        piVar2 = (int *)*piVar16;
        if ((int *)*piVar16 != (int *)0x0) goto LAB_0c23d68c;
        goto LAB_0c23d54c;
      }
      iVar6 = FUN_0c2611c0(piVar16[1],piVar4[1]);
      if (iVar6 != 0) {
        if (piVar16[5] == 0) {
          if (piVar4[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
          iVar6 = piVar16[4];
          iVar13 = piVar4[4];
          if (iVar6 != 0) {
            if ((iVar13 == 0) || (iVar6 = FUN_0c2611c0(), iVar6 == 0)) goto LAB_0c23d6e4;
            iVar6 = piVar16[4];
            iVar13 = piVar4[4];
          }
          if ((iVar6 == 0) == (iVar13 == 0)) {
            uVar5 = (uint)*(byte *)((int)piVar4 + 0x22);
            piVar18 = piVar4;
            piVar19 = piVar16;
            if ((*(byte *)((int)piVar4 + 0x22) != 0) ||
               (uVar5 = uVar3, *(char *)((int)piVar16 + 0x22) == '\0')) goto LAB_0c23d6ba;
            goto LAB_0c23cb1a;
          }
        }
        else {
          if (((piVar4[5] != 0) && (iVar6 = FUN_0c2611c0(), iVar6 != 0)) &&
             ((char)piVar16[8] == (char)piVar4[8])) goto LAB_0c23d6ec;
LAB_0c23d6e2:
          if (uVar5 != 0) goto LAB_0c23d6ec;
        }
LAB_0c23d6e4:
        uVar5 = 0;
      }
LAB_0c23d6ba:
      piVar2 = (int *)*piVar16;
    } while ((int *)*piVar16 != (int *)0x0);
LAB_0c23d546:
    if (piVar18 != (int *)0x0) {
LAB_0c23d54c:
      *piVar18 = *piVar19;
      piVar18[9] = piVar19[9];
      (*pcRam200c9aec)(piVar19[1]);
      (*pcRam200c9aec)(piVar19[2]);
      (*pcRam200c9aec)(piVar19[5]);
      (*pcRam200c9aec)(piVar19[3]);
      (*pcRam200c9aec)(piVar19[4]);
      iVar6 = piVar18[1];
      iVar13 = piVar18[2];
      iVar7 = piVar18[3];
      *piVar19 = *piVar18;
      piVar19[1] = iVar6;
      piVar19[2] = iVar13;
      piVar19[3] = iVar7;
      iVar6 = piVar18[5];
      iVar13 = piVar18[6];
      iVar7 = piVar18[7];
      piVar19[4] = piVar18[4];
      piVar19[5] = iVar6;
      piVar19[6] = iVar13;
      piVar19[7] = iVar7;
      pcVar1 = pcRam200c9aec;
      iVar6 = piVar18[9];
      iVar13 = piVar18[10];
      iVar7 = piVar18[0xb];
      piVar19[8] = piVar18[8];
      piVar19[9] = iVar6;
      piVar19[10] = iVar13;
      piVar19[0xb] = iVar7;
      (*pcVar1)(piVar18);
      piVar4 = piVar19;
    }
    if ((*(char *)(param_2 + 0x110) != '\0') &&
       ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      uVar10 = 0x2cb41574;
      if (uVar5 != 0) {
        uVar10 = 0x2cb41568;
      }
      goto LAB_0c23d5c4;
    }
    if (uVar5 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *piVar16 = (int)piVar4;
  }
  *(int *)(param_2 + 0x108) = *(int *)(param_2 + 0x108) + 1;
LAB_0c23d5f2:
  uVar3 = piVar4[6];
  iVar12 = piVar4[7];
  if (uVar3 == 0 && iVar12 == 0) {
    return piVar4;
  }
  iVar6 = *(int *)(param_2 + 0x104);
  bVar21 = uVar3 < *(uint *)(param_2 + 0x100);
  if ((int)((iVar12 - iVar6) - (uint)bVar21) < 0 !=
      (SBORROW4(iVar12,iVar6) != SBORROW4(iVar12 - iVar6,(uint)bVar21))) {
    *(uint *)(param_2 + 0x100) = uVar3;
    *(int *)(param_2 + 0x104) = iVar12;
    return piVar4;
  }
  return piVar4;
}


