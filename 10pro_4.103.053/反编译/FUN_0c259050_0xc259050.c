// FUN_0c259050 @ 0xc259050  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2593c4) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c259336 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c259050(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int extraout_r1;
  undefined8 *puVar8;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 in_d0;
  longlong lVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  int iStack_a8;
  uint uStack_a4;
  undefined8 *puStack_a0;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined8 *puVar9;
  
  uVar13 = *param_3;
  if (param_3[1] != 0) {
    return 0;
  }
  if (param_3[2] == 0) {
    iVar3 = param_1[2];
    if (iVar3 == 0) {
      uVar18 = FUN_0c21a550(uVar13,param_2,*param_1,param_1[1]);
      iVar3 = (int)uVar18;
      if ((int)((ulonglong)uVar18 >> 0x20) == 6) goto LAB_0c25911e;
      param_1[2] = iVar3;
    }
    iVar5 = param_2[2];
    if (iVar5 == 0) {
      uVar18 = FUN_0c21a550(uVar13,0,*param_2,param_2[1]);
      iVar5 = (int)uVar18;
      if ((int)((ulonglong)uVar18 >> 0x20) == 6) goto LAB_0c25911e;
      param_2[2] = iVar5;
      iVar3 = param_1[2];
    }
    iVar3 = FUN_0c211a50(iVar3,iVar5);
LAB_0c25907a:
    if (iVar3 != 0) {
      return iVar3;
    }
LAB_0c25907c:
    uVar10 = param_1[4];
    uVar6 = param_2[4];
    iVar5 = param_1[5];
    iVar3 = param_2[5];
    return (uint)((int)((iVar3 - iVar5) - (uint)(uVar6 < uVar10)) < 0 !=
                 (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar6 < uVar10)))) -
           (uint)((int)((iVar5 - iVar3) - (uint)(uVar10 < uVar6)) < 0 !=
                 (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)(uVar10 < uVar6))));
  }
  iVar3 = FUN_0ca4ed90(param_1,param_2,8);
  if (iVar3 == 0) goto LAB_0c25907c;
  uVar17 = FUN_0c21b9d8(uVar13,2,param_3[4],param_3[5]);
  iVar3 = (int)(uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  if (iVar3 == 6) {
LAB_0c25911e:
    param_3[1] = 1;
    return 0;
  }
  if (iVar3 == 0) {
    iVar3 = iVar5 >> 0x1f;
    if (0 < iVar5) {
      iVar3 = iVar3 + 1;
    }
    goto LAB_0c25907a;
  }
  if (uVar17 < 0x300000000) {
LAB_0c259182:
    uVar18 = FUN_0ca9d338();
LAB_0c259140:
    uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = FUN_0ca9d92c((int)uVar18,uVar13,0,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar5 = FUN_0ca9d8f0((int)uVar18,uVar13,0,0);
    if (iVar5 != 0) {
      iVar3 = iVar3 + -1;
    }
    goto LAB_0c25907a;
  }
  if (0x11 < iVar3 + 0xbU) {
    uVar18 = CONCAT44(iVar3 + 0x7ff8000c,iVar5);
    goto LAB_0c259140;
  }
  uVar18 = FUN_0c2217d4(uVar13,iVar3,iVar5,iVar3);
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  if (iVar3 == 6) goto LAB_0c25911e;
  uVar6 = iVar3 + 0xb;
  if (0x11 < uVar6) {
    uVar18 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar18);
    goto LAB_0c259140;
  }
  if (iVar3 == 0) goto LAB_0c259182;
  iVar3 = FUN_0ca47fd4();
  piVar15 = (int *)auStack_d0;
  iVar11 = *(int *)(iVar3 + 0x10);
  uVar10 = (uint)*(byte *)(iVar5 + 0x28);
  puVar7 = *(undefined8 **)(iVar11 + 0x78);
  puVar14 = (undefined8 *)0x3;
  cVar1 = *(char *)(iVar5 + 0x29);
  if (&uStack_c0 + -uVar10 < puVar7) {
    iVar3 = FUN_0c22c384(iVar3,0x2cbbcd90);
    return iVar3;
  }
  uStack_88 = 0;
  auStack_b0[0] = *(undefined4 *)(iVar11 + 0x8c);
  *(undefined4 **)(iVar11 + 0x8c) = auStack_b0;
  uVar13 = *(undefined4 *)(iVar5 + 0x20);
  uStack_8c = 0;
  if (uVar10 != 0) {
    piVar15 = (int *)(auStack_d0 + uVar10 * -8);
    puVar14 = &uStack_c0 + -uVar10;
    puVar7 = (undefined8 *)0x3;
    puVar8 = puVar14;
    do {
      puVar9 = puVar8 + 1;
      *(undefined4 *)puVar8 = 0;
      *(undefined4 *)((int)puVar8 + 4) = 3;
      puVar8 = puVar9;
      uStack_c0._4_4_ = puVar14;
      uStack_8c = uVar10;
    } while (puVar14 + uVar10 != puVar9);
  }
  pcVar12 = *(code **)(iVar5 + 0x24);
  iStack_a8 = iVar5;
  uStack_a4 = uVar6;
  puStack_a0 = puVar14;
  switch(cVar1) {
  case '\x02':
  case '\x04':
    if (cVar1 == '\x02') {
code_r0x0c259478:
      iVar3 = FUN_0c22687c(uVar13,0x2cbe2fac);
      break;
    }
  case '\0':
    piVar15[1] = (int)puVar14;
    *piVar15 = 0;
    iVar3 = (*pcVar12)(uVar13,puVar7,0,3);
    break;
  case '\x03':
  case '\x05':
    if (cVar1 == '\x03') goto code_r0x0c259478;
  case '\x01':
    sVar2 = *(short *)(iVar5 + 0x2a);
    piVar15[1] = (int)puVar14;
    piVar15[2] = (int)sVar2;
    *piVar15 = 0;
    iVar3 = (*pcVar12)(uVar13,puVar7,0,3);
    break;
  case '\x06':
    piVar4 = *(int **)puVar14;
    uVar6 = *(uint *)((int)puVar14 + 4);
    if (uVar6 < 0xfffffff5) {
      if (uVar6 < 3) {
code_r0x0c259422:
        FUN_0ca9d338();
      }
      else if (uVar6 + 0xb < 0x12) goto code_r0x0c2592aa;
    }
    else {
      *piVar4 = *piVar4 + 1;
code_r0x0c2592aa:
      FUN_0c2217d4(uVar13,puVar7,piVar4);
      if (extraout_r1 == 6) {
LAB_0c2594cc:
        iVar3 = 0;
        break;
      }
      if (extraout_r1 + 0xbU < 0x12) {
        if (extraout_r1 != 0) goto LAB_0c2592c8;
        goto code_r0x0c259422;
      }
    }
    lVar16 = (*pcVar12)((int)in_d0);
    goto code_r0x0c259338;
  case '\a':
    goto code_r0x0c2592cc;
  case '\b':
    iVar3 = (*pcVar12)(uVar13,puVar7,0,3);
    break;
  case '\t':
    iVar3 = *(int *)((int)puVar14 + 4);
    *piVar15 = *(undefined4 *)puVar14;
    piVar15[1] = iVar3;
    iVar3 = (*pcVar12)(uVar13,puVar7,0,3);
    break;
  case '\n':
    sVar2 = *(short *)(iVar5 + 0x2a);
    *piVar15 = (int)sVar2;
    iVar3 = (*pcVar12)(uVar13,(int)sVar2,0,3);
    break;
  case '\v':
    piVar15[2] = (int)*(short *)(iVar5 + 0x2a);
    iVar3 = *(int *)((int)puVar14 + 4);
    *piVar15 = *(undefined4 *)puVar14;
    piVar15[1] = iVar3;
    iVar3 = (*pcVar12)(uVar13,puVar7,0,3);
    break;
  case '\f':
    sVar2 = *(short *)(iVar5 + 0x2a);
    piVar15[1] = (int)puVar14;
    piVar15[3] = (int)sVar2;
    piVar15[2] = (int)&iStack_b4;
    *piVar15 = 0;
    uVar18 = (*pcVar12)(uVar13,puVar7,0,3);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    iVar3 = (int)uVar18;
    if ((iVar5 != 6) && (iStack_b4 != 2)) {
      *piVar15 = iStack_b4;
      iVar3 = FUN_0c243ad0(uVar13,iVar5,iVar3,iVar5);
    }
    break;
  default:
LAB_0c2592c8:
    do {
      FUN_0ca47fd4();
code_r0x0c2592cc:
      piVar4 = *(int **)puVar14;
      uVar6 = *(uint *)((int)puVar14 + 4);
      uVar18 = *puVar14;
      if (uVar6 < 0xfffffff5) {
        if (uVar6 < 3) goto LAB_0c259414;
        if (uVar6 + 0xb < 0x12) goto LAB_0c2593f8;
      }
      else {
        *piVar4 = *piVar4 + 1;
LAB_0c2593f8:
        uVar18 = FUN_0c2217d4(uVar13,uVar6,piVar4,uVar6);
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        if (iVar3 == 6) goto LAB_0c2594cc;
        if (iVar3 + 0xbU < 0x12) {
          if (iVar3 != 0) goto LAB_0c2592c8;
LAB_0c259414:
          uVar18 = FUN_0ca9d338();
        }
      }
      piVar4 = *(int **)(puVar14 + 1);
      uVar6 = *(uint *)((int)puVar14 + 0xc);
      if (uVar6 < 0xfffffff5) {
        if (uVar6 < 3) break;
        if (0x11 < uVar6 + 0xb) goto LAB_0c25932e;
      }
      else {
        *piVar4 = *piVar4 + 1;
      }
      uVar19 = FUN_0c2217d4(uVar13,(int)((ulonglong)uVar18 >> 0x20),piVar4);
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      piVar4 = (int *)uVar19;
      if (iVar3 == 6) goto LAB_0c2594cc;
      if (0x11 < iVar3 + 0xbU) goto LAB_0c25932e;
    } while (iVar3 != 0);
    piVar4 = (int *)FUN_0ca9d338();
LAB_0c25932e:
    lVar16 = (*pcVar12)((int)uVar18,(int)((ulonglong)in_d0 >> 0x20),piVar4);
code_r0x0c259338:
    iVar3 = FUN_0ca9d96c();
    lVar20 = FUN_0ca9d338();
    if ((lVar20 != lVar16) &&
       (uVar6 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff, iVar3 = (int)lVar16,
       0x7fefffff < uVar6 && (uint)((int)lVar16 == 0) <= 0x7ff00000 - uVar6)) {
      iVar3 = 0;
    }
  }
  *(undefined4 *)(iVar11 + 0x8c) = auStack_b0[0];
  return iVar3;
}


