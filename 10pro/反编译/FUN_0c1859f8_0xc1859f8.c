// FUN_0c1859f8 @ 0xc1859f8  (thumb)

int FUN_0c1859f8(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined8 uVar18;
  int iStack_80;
  int iStack_7c;
  int iStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  uint auStack_34 [4];
  
  iVar12 = param_4[1];
  if (iVar12 != 0) {
    piVar6 = (int *)(param_4[2] + iVar12 * 4);
    do {
      piVar6 = piVar6 + -1;
      if (*piVar6 != 0) {
        if (*param_4 == 0) {
          return -0xc;
        }
        puVar15 = (undefined4 *)0x0;
        iStack_64 = 1;
        iStack_60 = 0;
        iStack_5c = 0;
        uStack_58 = 1;
        iStack_54 = 0;
        iStack_50 = 0;
        uStack_4c = 1;
        uStack_48 = 0;
        puStack_44 = (undefined4 *)0x0;
        iStack_40 = 1;
        uStack_3c = 0;
        puStack_38 = (uint *)0x0;
        iVar12 = FUN_0c184d24(param_3,param_4);
        if (iVar12 < 0) {
          if (param_1 != (int *)0x0) {
            if (param_1[1] == 0) {
              iVar12 = async_complete_screen_state_change(1,4);
              if (iVar12 == 0) {
                iVar12 = -0x10;
                goto LAB_0c185a86;
              }
              if (param_1[2] != 0) {
                FUN_0c1996f0(param_1[2],0);
                aod_alarm_cb(param_1[2]);
              }
              iVar7 = 4;
              param_1[1] = 1;
              param_1[2] = iVar12;
            }
            else {
              iVar12 = param_1[2];
              iVar7 = param_1[1] << 2;
            }
            func_0x0c4c8980(iVar12,0,iVar7);
            *(undefined4 *)param_1[2] = 0;
            *param_1 = 1;
          }
          if ((param_2 == (undefined4 *)0x0) ||
             (iVar12 = FUN_0c184814(param_2,param_3), iVar12 == 0)) {
            return 0;
          }
          goto LAB_0c185a86;
        }
        iVar12 = FUN_0c184814(&iStack_64,param_3);
        if ((iVar12 != 0) || (iVar12 = FUN_0c184814(&uStack_58,param_4), iVar12 != 0)) {
          iVar7 = 0;
          goto LAB_0c185ad4;
        }
        uStack_58 = 1;
        uVar8 = param_3[1] + 2;
        iStack_64 = 1;
        if (10000 < uVar8) {
LAB_0c185ee4:
          iVar7 = 0;
          puVar15 = (undefined4 *)0x0;
          iVar12 = -0x10;
          goto LAB_0c185ad4;
        }
        if (uVar8 == 0) {
          puVar15 = (undefined4 *)async_complete_screen_state_change(1,4);
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c185ee4;
          uStack_48 = 1;
          iVar7 = 4;
          *puVar15 = 0;
          puStack_44 = puVar15;
          uVar1 = uStack_3c;
          puVar16 = puStack_38;
        }
        else {
          puVar15 = (undefined4 *)async_complete_screen_state_change(uVar8,4);
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c185ee4;
          *puVar15 = 0;
          iVar7 = uVar8 * 4;
          uStack_48 = uVar8;
          puStack_44 = puVar15;
          puVar16 = (uint *)async_complete_screen_state_change(uVar8,4);
          uVar1 = uVar8;
          if (puVar16 == (uint *)0x0) goto LAB_0c185f0c;
        }
        puStack_38 = puVar16;
        uStack_3c = uVar1;
        iStack_70 = iStack_54;
        uVar1 = FUN_0c1876a4(iStack_50,iStack_54);
        if ((uVar1 & 0x1f) == 0x1f) {
          iStack_80 = 0;
        }
        else {
          iStack_80 = 0x1f - (uVar1 & 0x1f);
          iVar12 = FUN_0c184bfc(&iStack_64,iStack_80);
          if ((iVar12 != 0) || (iVar12 = FUN_0c184bfc(&uStack_58,iStack_80), iVar12 != 0))
          goto LAB_0c185ad4;
          iStack_70 = iStack_54;
        }
        iVar4 = iStack_60;
        iVar13 = iStack_60 - iStack_70;
        iVar9 = iVar13 * 0x20;
        iVar2 = FUN_0c184bfc(&uStack_58,iVar9);
        iVar12 = iVar2;
        if (iVar2 != 0) goto LAB_0c185ad4;
        piVar6 = puVar15 + iVar13;
        goto LAB_0c185c1a;
      }
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  return -0xc;
LAB_0c185c74:
  iVar4 = iStack_50;
  iVar12 = iStack_5c;
  uVar10 = *(uint *)(iStack_50 + uVar1 * 4);
  uVar5 = *(uint *)(iStack_5c + uVar17 * 4);
  uVar14 = iStack_5c + uVar17 * 4;
  puVar16 = (uint *)(iStack_50 + uVar1 * 4);
  iVar9 = uVar17 * 4 + -4;
  if (uVar5 < uVar10) {
    uVar18 = FUN_0c67e7f8(*(undefined4 *)(iStack_5c + iVar9),uVar5,uVar10,0);
    iVar13 = -1;
    if ((int)((ulonglong)uVar18 >> 0x20) == 0) {
      iVar13 = (int)uVar18;
    }
  }
  else {
    iVar13 = -1;
  }
  if (uVar17 == 1) {
    uVar14 = 0;
  }
  piVar6[-1] = iVar13;
  if (uVar17 != 1) {
    uVar14 = *(uint *)(uVar14 - 8);
  }
  auStack_34[1] = *(int *)(iVar12 + iVar9);
  iVar13 = iVar13 + 1;
  auStack_34[2] = *(int *)(iVar12 + uVar17 * 4);
  auStack_34[0] = uVar14;
LAB_0c185ce4:
  piVar6[-1] = iVar13 + -1;
  if (uVar8 != 0) goto LAB_0c185cf4;
  puVar3 = (uint *)async_complete_screen_state_change(1,4);
  puVar11 = puStack_38;
  if (puVar3 != (uint *)0x0) {
    if (puStack_38 != (uint *)0x0) {
      FUN_0c1996f0(puStack_38,0);
      aod_alarm_cb(puVar11);
    }
    iVar12 = 4;
    uStack_3c = 1;
    puStack_38 = puVar3;
    do {
      puVar11 = puStack_38;
      func_0x0c4c8980(puStack_38,0,iVar12);
      *puVar11 = 0;
      iStack_40 = 1;
      uVar8 = uVar1;
      if (uVar1 != 0) {
        uVar8 = *(uint *)(iVar4 + (iStack_70 + 0x3ffffffe) * 4);
      }
      *puVar11 = uVar8;
      puVar11[1] = *puVar16;
      iVar12 = FUN_0c185910(&iStack_40,&iStack_40,piVar6[-1]);
      if (iVar12 != 0) goto LAB_0c185ad4;
      if (uStack_3c == 0) goto LAB_0c185d68;
      puVar11 = puStack_38 + uStack_3c;
      uVar5 = uStack_3c;
      while (puVar11 = puVar11 + -1, *puVar11 == 0) {
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) goto LAB_0c185d68;
      }
      uVar8 = uStack_3c;
      if (auStack_34[2] == 0) {
        if (auStack_34[1] != 0) {
          uVar10 = 2;
          goto LAB_0c185ef2;
        }
        if ((auStack_34[0] == 0) || (uVar5 != 1)) goto LAB_0c185d5e;
      }
      else {
        uVar10 = 3;
LAB_0c185ef2:
        if (uVar10 < uVar5) goto LAB_0c185d5e;
        if (uVar5 < uVar10) goto LAB_0c185d68;
      }
      if (iStack_40 < 0) goto LAB_0c185d68;
      iVar12 = uVar5 + 0x3fffffff;
      if (puStack_38[iVar12] <= auStack_34[iVar12]) {
        if ((puStack_38[iVar12] < auStack_34[iVar12]) || (uVar5 == 1)) goto LAB_0c185d68;
        if (((uint *)puStack_38[uVar5 + 0x3ffffffe] <= (&puStack_38)[iVar12]) &&
           ((((uint *)puStack_38[uVar5 + 0x3ffffffe] < (&puStack_38)[iVar12] || (uVar5 == 2)) ||
            (*puStack_38 <= auStack_34[0])))) goto LAB_0c185d68;
      }
      if (iStack_40 == 0) goto LAB_0c185d68;
      piVar6[-1] = piVar6[-1] + -1;
LAB_0c185cf4:
      iVar12 = uVar8 << 2;
    } while( true );
  }
  goto LAB_0c185f0c;
LAB_0c185d5e:
  iVar13 = piVar6[-1];
  if (iStack_40 < 1) goto LAB_0c185d68;
  goto LAB_0c185ce4;
LAB_0c185d68:
  iVar12 = FUN_0c185910(&iStack_40,&uStack_58,piVar6[-1]);
  if (((iVar12 != 0) || (iVar12 = FUN_0c184bfc(&iStack_40,iStack_7c), iVar12 != 0)) ||
     (iVar12 = FUN_0c1850f4(&iStack_64,&iStack_64,&iStack_40,0xffffffff), iVar12 != 0))
  goto LAB_0c185ad4;
  iStack_68 = iVar12;
  iVar12 = FUN_0c18463c(&iStack_64,1,&iStack_68);
  if (iVar12 < 0) {
    iVar12 = FUN_0c184814(&iStack_40,&uStack_58);
    if (((iVar12 != 0) || (iVar12 = FUN_0c184bfc(&iStack_40,iStack_7c), iVar12 != 0)) ||
       (iVar12 = FUN_0c1850f4(&iStack_64,&iStack_64,&iStack_40,1), iVar12 != 0)) goto LAB_0c185ad4;
    piVar6[-1] = piVar6[-1] + -1;
  }
  uVar17 = uVar17 - 1;
  iStack_7c = iStack_7c + -0x20;
  piVar6 = piVar6 + -1;
  uVar8 = uStack_3c;
  if (uVar17 <= uVar1) goto LAB_0c185f28;
  goto LAB_0c185c74;
LAB_0c185f28:
  if (param_1 != (int *)0x0) {
    iVar12 = FUN_0c184814(param_1,&uStack_4c);
    if (iVar12 != 0) goto LAB_0c185ad4;
    *param_1 = *param_4 * *param_3;
  }
  iVar12 = iVar2;
  if (param_2 != (undefined4 *)0x0) {
    if (iStack_60 != 0) {
      FUN_0c1879d0(iStack_5c,iStack_60,iStack_80);
    }
    iStack_64 = *param_3;
    iVar12 = FUN_0c184814(param_2,&iStack_64);
    if ((iVar12 == 0) &&
       (iStack_68 = iVar12, iVar4 = FUN_0c18463c(param_2,1,&iStack_68), iVar12 = iVar2, iVar4 == 0))
    {
      *param_2 = 1;
    }
  }
  goto LAB_0c185ad4;
LAB_0c185f0c:
  iVar12 = -0x10;
  goto LAB_0c185ad4;
  while( true ) {
    *piVar6 = *piVar6 + 1;
    iVar12 = FUN_0c1850f4(&iStack_64,&iStack_64,&uStack_58,0xffffffff);
    if (iVar12 != 0) break;
LAB_0c185c1a:
    iVar12 = FUN_0c184db4(&iStack_64,&uStack_58);
    if (iVar12 < 0) {
      if (iStack_54 != 0) {
        FUN_0c1879d0(iStack_50,iStack_54,iVar9);
      }
      uVar17 = iVar4 - 1;
      uVar1 = iStack_70 - 1;
      if (uVar17 <= uVar1) goto LAB_0c185f28;
      iStack_7c = (uVar17 - iStack_70) * 0x20;
      goto LAB_0c185c74;
    }
  }
LAB_0c185ad4:
  iVar4 = iStack_5c;
  if (iStack_5c != 0) {
    FUN_0c1996f0(iStack_5c,iStack_60 << 2);
    aod_alarm_cb(iVar4);
  }
  puVar16 = puStack_38;
  iVar4 = iStack_50;
  iStack_64 = 1;
  iStack_60 = 0;
  iStack_5c = 0;
  if (iStack_50 != 0) {
    FUN_0c1996f0(iStack_50,iStack_54 << 2);
    aod_alarm_cb(iVar4);
  }
  iStack_50 = 0;
  uStack_58 = 1;
  iStack_54 = 0;
  if (puVar15 != (undefined4 *)0x0) {
    FUN_0c1996f0(puVar15,iVar7);
    aod_alarm_cb(puVar15);
  }
  uStack_48 = 0;
  puStack_44 = (undefined4 *)0x0;
  if (puVar16 == (uint *)0x0) {
LAB_0c185a86:
    FUN_0c1996f0(auStack_34,0xc);
  }
  else {
    FUN_0c1996f0(puVar16,uStack_3c << 2);
    aod_alarm_cb(puVar16);
    FUN_0c1996f0(auStack_34,0xc);
  }
  return iVar12;
}


