// FUN_0c28962c @ 0xc28962c  (thumb)

/* WARNING: Instruction at (ram,0x0c34988c) overlaps instruction at (ram,0x0c34988a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c28962c(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int **unaff_r8;
  int *piVar14;
  int **ppiVar15;
  int **ppiVar16;
  int **ppiVar17;
  undefined *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_f0 [68];
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int **ppiStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined *puStack_8c;
  int *piStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  int *piStack_68;
  int **ppiStack_64;
  int iStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  byte bStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ppiVar15 = &piStack_88;
  puVar13 = &uStack_80;
  puVar18 = (undefined *)0xc289647;
  iStack_78 = param_3;
  puStack_70 = param_1;
  iStack_60 = param_2;
  piVar2 = (int *)FUN_0c289378(param_1,&piStack_44);
  puVar6 = puStack_70;
  uStack_74 = (uint)bStack_3c;
  if (uStack_74 == 0) {
    return (int *)0x3;
  }
  puVar10 = (undefined4 *)(uint)*(byte *)(param_2 + 5);
  piStack_4c = piStack_44;
  if (puVar10 == (undefined4 *)0x7) {
    piStack_54 = piStack_44;
    unaff_r8 = (int **)*puStack_70;
    uVar12 = puStack_70[2];
    *puStack_70 = (char *)((int)piStack_44 + 1);
    puStack_70[2] = (char *)((int)piStack_40 + -1);
    puVar18 = (undefined *)0xc289abd;
    piVar2 = (int *)FUN_0c289378(puStack_70,&uStack_38);
    *puVar6 = unaff_r8;
    puVar6[2] = uVar12;
    piStack_44 = piStack_54;
    if ((char)uStack_30 != '\x03') goto LAB_0c289668;
    puVar10 = (undefined4 *)0x8;
    piStack_5c = (int *)0x1;
  }
  else {
    piStack_54 = piStack_44;
    piStack_5c = param_4;
    if (uStack_74 != 3) {
LAB_0c289668:
      iVar7 = 0;
      piStack_5c = (int *)0x1;
      goto LAB_0c28966e;
    }
  }
  if (param_4 == (int *)0x0) {
    return (int *)0x3;
  }
  piStack_44 = (int *)((int)piStack_54 + 1);
  iVar7 = 1;
  piStack_40 = (int *)((int)piStack_40 + -1);
  piStack_4c = piStack_44;
LAB_0c28966e:
  piStack_58 = (int *)(iStack_78 + (iVar7 + 0x3fffffff) * 4);
  piStack_68 = (int *)((int)puVar10 + -1);
  piVar3 = param_4;
  piStack_54 = piStack_40;
code_r0x0c289688:
  piVar4 = piStack_54;
  piStack_58 = piStack_58 + 1;
  iVar7 = *(int *)(iStack_60 + 0xc);
  piVar14 = (int *)(*piStack_58 + iVar7);
  piVar8 = piStack_58;
  if (piStack_44 < piStack_54) {
LAB_0c2896ae:
    piStack_58 = piVar8;
    cVar1 = (char)*piStack_44;
    if ((byte)(cVar1 - 9) < 0x18) {
      if ((int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c2896e2;
    }
    else {
      if (cVar1 != '\0') {
        if (cVar1 != '%') goto LAB_0c2896e4;
        if (piStack_44 < piVar4) {
          do {
            piVar2 = (int *)((int)piStack_44 + 1);
            if (((char)*piStack_44 == '\r') || ((char)*piStack_44 == '\n')) break;
            piStack_44 = piVar2;
          } while (piVar4 != piVar2);
        }
      }
joined_r0x0c2896e2:
      piStack_44 = (int *)((int)piStack_44 + 1);
      piVar8 = piStack_58;
      if (piStack_44 < piVar4) goto LAB_0c2896ae;
    }
LAB_0c2896e4:
    piStack_4c = piStack_44;
    switch(piStack_68) {
    case (int *)0x0:
      if (((int *)((int)piStack_44 + 3) < piVar4) && ((char)*piStack_44 == 't')) {
        if (((*(char *)((int)piStack_44 + 1) == 'r') && (*(char *)((int)piStack_44 + 2) == 'u')) &&
           (*(char *)((int)piStack_44 + 3) == 'e')) {
          piVar2 = (int *)0x1;
          piStack_4c = (int *)((int)piStack_44 + 5);
          piStack_54 = piVar4;
        }
        else {
code_r0x0c289804:
          piVar2 = (int *)0x0;
          piStack_54 = piVar4;
        }
      }
      else {
        if ((piVar4 <= piStack_44 + 1) ||
           (((((char)*piStack_44 != 'f' || (*(char *)((int)piStack_44 + 1) != 'a')) ||
             (*(char *)((int)piStack_44 + 2) != 'l')) ||
            ((*(char *)((int)piStack_44 + 3) != 's' || ((char)piStack_44[1] != 'e'))))))
        goto code_r0x0c289804;
        piVar2 = (int *)0x0;
        piStack_4c = (int *)((int)piStack_44 + 6);
        piStack_54 = piVar4;
      }
      break;
    case (int *)0x1:
      puVar18 = &UNK_0c2897e7;
      piStack_54 = piVar4;
      piVar2 = (int *)FUN_0c288024(&piStack_4c,piVar4);
      break;
    case (int *)0x2:
      puVar18 = &UNK_0c2897cd;
      piStack_54 = piVar4;
      piVar2 = (int *)FUN_0c2881e8(&piStack_4c,piVar4,0);
      cVar1 = *(char *)(iStack_60 + 0x10);
      goto joined_r0x0c2897d2;
    case (int *)0x3:
      puVar18 = &UNK_0c289799;
      piStack_54 = piVar4;
      piVar2 = (int *)FUN_0c2881e8(&piStack_4c,piVar4,3);
      break;
    case (int *)0x4:
    case (int *)0x5:
      goto code_r0x0c289702;
    case (int *)0x6:
      puVar10 = &uStack_38;
      unaff_r8 = &piStack_4c;
      piStack_88 = (int *)0x0;
      iVar7 = FUN_0c288ad8(unaff_r8,piVar4,4,puVar10);
      if (iVar7 < 4) {
        return (int *)0x3;
      }
      iVar7 = FUN_0c27d63c(uStack_38);
      *piVar14 = iVar7;
      iVar7 = FUN_0c27d63c(uStack_34);
      piVar14[1] = iVar7;
      iVar7 = FUN_0c27d63c(uStack_30);
      piVar14[2] = iVar7;
      puVar18 = &UNK_0c28997b;
      iVar7 = FUN_0c27d63c(uStack_2c);
      piVar14[3] = iVar7;
      piStack_5c = (int *)((int)piStack_5c + -1);
      if (piStack_5c == (int *)0x0) {
        return (int *)0x0;
      }
      piVar8 = piStack_58 + 1;
      iVar7 = *(int *)(iStack_60 + 0xc);
      piVar14 = (int *)(*piVar8 + iVar7);
      piStack_44 = piStack_4c;
      piStack_58 = piVar8;
      if (piVar4 <= piStack_4c) {
        do {
          piStack_54 = piVar4;
          piStack_88 = (int *)0x0;
          iVar7 = FUN_0c288ad8(unaff_r8,piStack_54,4,puVar10);
          if (iVar7 < 4) {
            return (int *)0x3;
          }
          iVar7 = FUN_0c27d63c(uStack_38);
          *piVar14 = iVar7;
          iVar7 = FUN_0c27d63c(uStack_34);
          piVar14[1] = iVar7;
          iVar7 = FUN_0c27d63c(uStack_30);
          piVar14[2] = iVar7;
          puVar18 = &UNK_0c2899df;
          iVar7 = FUN_0c27d63c(uStack_2c);
          piVar14[3] = iVar7;
          piStack_5c = (int *)((int)piStack_5c + -1);
          if (piStack_5c == (int *)0x0) {
            return (int *)0x0;
          }
          piVar3 = piVar8 + 1;
          iVar7 = *(int *)(iStack_60 + 0xc);
          piVar14 = (int *)(*piVar3 + iVar7);
          piStack_44 = piStack_4c;
          piVar4 = piStack_54;
          piVar8 = piVar3;
        } while (piStack_54 <= piStack_4c);
      }
      goto LAB_0c2896ae;
    case (int *)0x7:
      iStack_6c = (int)param_4 << 2;
      puVar10 = (undefined4 *)0x80001b;
      piStack_54 = piVar4;
      do {
        ppiStack_84 = &piStack_48;
        uStack_7c = puStack_70[4];
        piStack_88 = (int *)0x0;
        piVar3 = (int *)FUN_0c280dfc(uStack_7c,4,0,iStack_6c);
        piVar8 = piStack_48;
        piVar2 = piStack_54;
        if (piStack_48 != (int *)0x0) {
          return piStack_48;
        }
        iVar7 = 4;
        ppiStack_64 = &piStack_4c;
        uStack_80 = piVar3;
        do {
          piStack_88 = piVar8;
          piVar14 = (int *)FUN_0c288ad8(ppiStack_64,piVar2,param_4,piVar3);
          if (((int)piVar14 < 0) || (piVar14 < param_4)) {
            piStack_48 = (int *)0x3;
            FUN_0c2812cc(uStack_7c,uStack_80);
            return piStack_48;
          }
          for (; piStack_4c < piVar2; piStack_4c = (int *)((int)piStack_4c + 1)) {
            cVar1 = (char)*piStack_4c;
            if ((byte)(cVar1 - 9) < 0x18) {
              if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
            }
            else if (cVar1 != '\0') {
              if (cVar1 != '%') break;
              if (piStack_4c < piVar2) {
                do {
                  piVar14 = (int *)((int)piStack_4c + 1);
                  if (((char)*piStack_4c == '\r') || ((char)*piStack_4c == '\n')) break;
                  piStack_4c = piVar14;
                } while (piVar2 != piVar14);
              }
            }
          }
          iVar7 = iVar7 + -1;
          piVar3 = (int *)((int)piVar3 + iStack_6c);
        } while (iVar7 != 0);
        unaff_r8 = (int **)0x0;
        if (param_4 != (int *)0x0) {
          unaff_r8 = (int **)(uStack_80 + (int)param_4 * 2 + -1);
          piVar3 = uStack_80 + -1;
          ppiStack_64 = (int **)(iStack_78 + -4);
          piVar2 = (int *)0x0;
          do {
            ppiStack_64 = ppiStack_64 + 1;
            piVar8 = *ppiStack_64;
            piVar3 = piVar3 + 1;
            iVar7 = FUN_0c27d63c(*piVar3);
            *piVar8 = iVar7;
            iVar7 = FUN_0c27d63c(piVar3[(int)param_4]);
            piVar8[1] = iVar7;
            unaff_r8 = unaff_r8 + 1;
            iVar7 = FUN_0c27d63c(*unaff_r8);
            piVar8[2] = iVar7;
            iVar7 = FUN_0c27d63c(unaff_r8[(int)param_4]);
            piVar2 = (int *)((int)piVar2 + 1);
            piVar8[3] = iVar7;
          } while (param_4 != piVar2);
        }
        puVar18 = &UNK_0c289913;
        FUN_0c2812cc(uStack_7c,uStack_80);
        piStack_5c = (int *)((int)piStack_5c + -1);
        if (piStack_5c == (int *)0x0) {
          return (int *)0x0;
        }
        piStack_58 = piStack_58 + 1;
        iVar7 = *(int *)(iStack_60 + 0xc);
      } while (piStack_54 <= piStack_4c);
      piVar14 = (int *)(*piStack_58 + iVar7);
      piStack_44 = piStack_4c;
      piVar4 = piStack_54;
      piVar8 = piStack_58;
      goto LAB_0c2896ae;
    default:
      goto LAB_0c289a18;
    }
    cVar1 = *(char *)(iStack_60 + 0x10);
joined_r0x0c2897d2:
    piVar4 = piStack_54;
    if (cVar1 == '\x02') {
      *(short *)piVar14 = (short)piVar2;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *piVar14 = (int)piVar2;
    }
    else {
      *(char *)piVar14 = (char)piVar2;
    }
    goto code_r0x0c2897b0;
  }
  bVar19 = piStack_68 == (int *)0x7;
  piVar8 = piStack_68;
  ppiVar16 = &piStack_88;
  ppiVar17 = &piStack_88;
  switch(piStack_68) {
  case (int *)0x0:
    goto FUN_0c3497ea;
  case (int *)0x2:
code_r0x0c3497c0:
    if (!bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (puVar10 != (undefined4 *)0xb6) {
      FUN_0c130d20(piVar14,_FUN_0c3497c0,0x2cd08f94);
      piVar4 = (int *)0xffffffed;
      goto code_r0x0c349720;
    }
    puVar10 = (undefined4 *)*piVar2;
    iStack_a8 = piVar2[1];
    iStack_a4 = piVar2[2];
    iStack_a0 = piVar2[3];
    param_4 = piVar2 + 4;
    if (puVar10 != (undefined4 *)0xb6) {
      FUN_0c130d20();
      piVar4 = (int *)0xfffffff7;
      goto code_r0x0c349720;
    }
    uStack_90 = 0x80001b;
    ppiVar15 = (int **)auStack_f0;
    uStack_ac = 0xb6;
    ppiStack_9c = unaff_r8;
    piStack_98 = piVar14;
    piStack_94 = piVar3;
    puStack_8c = puVar18;
  case (int *)0x1:
    puVar13 = (undefined4 *)((int)ppiVar15 + 0x28);
    FUN_0c130d20(6,0x2cb6d204);
    piVar2 = (int *)0x18;
    piVar4 = piVar8;
    ppiVar16 = ppiVar15;
    goto FUN_0c3497ea;
  case (int *)0x3:
    return piStack_54;
  case (int *)0x4:
  case (int *)0x5:
    piVar8 = (int *)param_4[0xe];
    piVar4 = piStack_54;
    if ((uint)piVar2 >> 0x11 == 0) {
      if (puVar10 == (undefined4 *)0xb6) {
        puVar10 = (undefined4 *)0xf107;
        bVar19 = false;
        piVar2 = (int *)0x0;
        goto code_r0x0c3497c0;
      }
      piVar4 = (int *)(*pcRamdc0c406f)(&UNK_0c3497b1,0xeb,2,0);
      if ((-1 < (int)piVar4) && (piVar4 = (int *)FUN_0c0e9c78(puVar10,param_4), -1 < (int)piVar4)) {
        unaff_r8 = (int **)(puVar10 + 0x1c);
        piVar4 = (int *)FUN_0c0e9c78(unaff_r8,param_4);
        if (-1 < (int)piVar4) {
          piVar4 = (int *)FUN_0c0e9c78(puVar10 + 0x38);
          if (-1 < (int)piVar4) {
            FUN_0c130d20(6,0x2cb6d1dc);
            return piVar4;
          }
          FUN_0c0e9cfc(puVar10,param_4);
          piVar8 = param_4;
          goto code_r0x0c349770;
        }
        FUN_0c0e9cfc(puVar10,param_4);
      }
    }
    else {
code_r0x0c349770:
      FUN_0c0e9cfc(unaff_r8,piVar8);
    }
    (**(code **)(**(int **)(puVar10[0x54] + 0x14) + 0x18))
              (*(int **)(puVar10[0x54] + 0x14),_FUN_0c3497b0);
code_r0x0c349720:
    aod_alarm_cb(puVar10);
    return piVar4;
  case (int *)0x6:
    (**(code **)(*piVar2 + 4))(piVar2,piStack_44[2],1);
    uStack_80 = (int *)CONCAT31(uStack_80._1_3_,(char)param_4);
    func_0x0c4c8db0((int)&uStack_80 + 1,unaff_r8,piVar4);
    (**(code **)(**(int **)(puVar10[0x54] + 0xc) + 0x1c))
              (*(int **)(puVar10[0x54] + 0xc),puVar13,&piStack_4c,(uint)((int)piVar4 + 1) & 0xff);
    piVar2 = *(int **)(puVar10[0x54] + 0xc);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(puVar10[0x54] + 8),0);
    piVar2 = (int *)(**(code **)**(undefined4 **)(puVar10[0x54] + 0xc))
                              (*(undefined4 **)(puVar10[0x54] + 0xc),0);
    return piVar2;
  case (int *)0x7:
    goto FUN_0c34980c;
  default:
LAB_0c289a18:
    return (int *)0x3;
  }
code_r0x0c289702:
  piVar2 = (int *)puStack_70[4];
  if (piStack_44 < piVar4) {
    iVar7 = (int)piVar4 - (int)piStack_44;
    if (uStack_74 == 4) {
      iVar5 = -1;
      iVar11 = iVar7;
    }
    else {
      if (uStack_74 != 2) {
        return (int *)0x3;
      }
      iVar5 = -2;
      iVar11 = iVar7 + -1;
    }
    piVar3 = (int *)((int)piStack_44 + 1);
    unaff_r8 = (int **)(iVar7 + iVar5);
    piStack_4c = piVar3;
    if (*piVar14 != 0) {
      piStack_54 = piVar2;
      FUN_0c2812cc();
      *piVar14 = 0;
      piVar2 = piStack_54;
    }
    puVar10 = (undefined4 *)FUN_0c280d98(piVar2,iVar11,&piStack_48);
    if (piStack_48 != (int *)0x0) {
      return piStack_48;
    }
    piStack_54 = piStack_48;
    puVar18 = &UNK_0c28975d;
    piVar2 = (int *)func_0x0c4c8db0(puVar10,piVar3,unaff_r8);
    *(char *)((int)puVar10 + (int)unaff_r8) = (char)piStack_54;
    *piVar14 = (int)puVar10;
    piStack_5c = (int *)((int)piStack_5c + -1);
    if (piStack_5c == (int *)0x0) {
      return (int *)0x0;
    }
    piStack_58 = piStack_58 + 1;
    iVar7 = *(int *)(iStack_60 + 0xc);
    piVar14 = (int *)(*piStack_58 + iVar7);
  }
  else {
    if (piStack_5c == (int *)0x1) {
      return (int *)0x0;
    }
    piStack_5c = (int *)((int)piStack_5c + -2);
    if (piStack_5c == (int *)0x0) {
      return (int *)0x0;
    }
    piStack_58 = piStack_58 + 2;
    piVar14 = (int *)(*piStack_58 + iVar7);
  }
  piStack_44 = piStack_4c;
  piVar8 = piStack_58;
  if (piVar4 <= piStack_4c) goto code_r0x0c2897b0;
  goto LAB_0c2896ae;
code_r0x0c2897b0:
  piStack_54 = piVar4;
  piStack_5c = (int *)((int)piStack_5c + -1);
  piStack_44 = piStack_4c;
  if (piStack_5c == (int *)0x0) {
    return (int *)0x0;
  }
  goto code_r0x0c289688;
FUN_0c3497ea:
  puVar10 = (undefined4 *)screen_init(piVar2);
  if (puVar10 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6d224);
    return (int *)0xfffffff4;
  }
  piVar4 = (int *)FUN_0c0de598(piVar4);
  if (piVar4 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb6d254);
    return (int *)0xffffffed;
  }
  piStack_44 = (int *)FUN_0c0de0e8();
  bVar19 = piStack_44 == (int *)0x0;
  ppiVar17 = ppiVar16;
FUN_0c34980c:
  if (bVar19) {
    FUN_0c130d20(3,0x2cb6d280);
    piVar2 = (int *)0xffffffed;
code_r0x0c34998a:
    FUN_0c130d20(3,0x2cb6d4cc);
    aod_alarm_cb(puVar10);
    return piVar2;
  }
  puVar10[5] = piStack_44;
  puVar10[1] = 10000000;
  puVar10[3] = piVar4;
  puVar10[4] = 0x2cb6d2b0;
  *puVar10 = 0x1d;
  puVar10[2] = 0;
  piVar2 = (int *)FUN_0c349440(param_4,puVar10);
  if ((int)piVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d2d0);
    goto code_r0x0c34998a;
  }
  puVar13[1] = 0;
  puVar13[2] = 0;
  puVar13[3] = 0;
  puVar13[4] = 0;
  *puVar13 = 0;
  puVar13[5] = 0;
  iVar7 = async_complete_screen_state_change(0x32,1);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb6d2fc);
    goto code_r0x0c34998a;
  }
  iVar5 = FUN_0c31adb0(0x2cb6d31c,iVar7,0);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cb6d338);
  }
  *ppiVar17 = puVar13 + 2;
  xcE(iVar7,0x2cb7bfe4,puVar13,puVar13 + 1);
  func_0x0c4c8980(iVar7,0,0x32);
  piVar2 = (int *)FUN_0c31adb0(0x2cb6d374,iVar7,0);
  if ((int)piVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d38c,piVar2);
  }
  *ppiVar17 = puVar13 + 5;
  xcE(iVar7,0x2cb7bfe4,puVar13 + 3,puVar13 + 4);
  aod_alarm_cb(iVar7);
  uVar20 = FUN_0c67ddfc(*puVar13);
  uVar21 = FUN_0c67ddfc(puVar13[5]);
  *(undefined8 *)((int)ppiVar17 + 0x20) = uVar21;
  uVar21 = FUN_0c67ddfc(puVar13[4]);
  *(undefined8 *)((int)ppiVar17 + 0x18) = uVar21;
  uVar21 = FUN_0c67ddfc(puVar13[3]);
  *(undefined8 *)((int)ppiVar17 + 0x10) = uVar21;
  uVar21 = FUN_0c67ddfc(puVar13[2]);
  *(undefined8 *)((int)ppiVar17 + 8) = uVar21;
  uVar21 = FUN_0c67ddfc(puVar13[1]);
  *(undefined8 *)ppiVar17 = uVar21;
  FUN_0c130d20(6,0x2cb6d3c8,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
  iVar7 = FUN_0c110a98(0x2cb6d42c,0x401);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d42c);
  }
  else {
    puVar6 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar6 != (undefined4 *)0x0) {
      uVar12 = puVar13[1];
      uVar9 = puVar13[2];
      *puVar6 = *puVar13;
      puVar6[1] = uVar12;
      puVar6[2] = uVar9;
      FUN_0c1101a4(iVar7,0xa87,puVar6);
      FUN_0c0f9e48(iVar7);
      aod_alarm_cb(puVar6);
      iVar7 = FUN_0c110a98(0x2cb6d47c,0x401);
      if (iVar7 < 0) {
        FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d47c);
        goto code_r0x0c3499d6;
      }
      puVar6 = (undefined4 *)report_screen_on_count_power_event(0xc);
      if (puVar6 != (undefined4 *)0x0) {
        uVar12 = puVar13[4];
        uVar9 = puVar13[5];
        *puVar6 = puVar13[3];
        puVar6[1] = uVar12;
        puVar6[2] = uVar9;
        FUN_0c1101a4(iVar7,0xa87,puVar6);
        FUN_0c0f9e48(iVar7);
        aod_alarm_cb(puVar6);
        goto code_r0x0c349970;
      }
    }
    FUN_0c0f9e48(iVar7);
    FUN_0c130d20(3,0x2cb6d460,0x2cd0b0ac);
  }
code_r0x0c3499d6:
  FUN_0c130d20(3,0x2cb6d494);
code_r0x0c349970:
  FUN_0c130d20(6,0x2cb6d4b8);
  return piVar2;
}


