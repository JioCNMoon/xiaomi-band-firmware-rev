// FUN_0c093804 @ 0xc093804  (thumb)

void FUN_0c093804(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iStack_168;
  undefined4 uStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  int aiStack_134 [68];
  
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffbff;
  if (*(char *)(param_1 + 8) != '\a') goto LAB_0c093850;
  iVar8 = *(int *)(param_1 + 0x8c);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  do {
    iStack_168 = 0x21;
    while( true ) {
      if (*(int *)(param_1 + 0x38) == 0) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x2c) << 0x13) {
        return;
      }
      iStack_168 = iStack_168 + -1;
      if (iStack_168 == 0) {
        return;
      }
      if (*(code **)(param_1 + 0x34) == (code *)0x0) break;
      iStack_158 = 0;
      iStack_154 = 0;
      (**(code **)(param_1 + 0x34))(param_1,0x10000,&iStack_158);
      if ((iStack_158 == 0) || (iStack_154 == 0)) {
        uVar5 = 0xffffff97;
        pcVar9 = *(code **)(param_1 + 0x38);
        goto LAB_0c09387a;
      }
      if (*(int *)(param_1 + 0x68) < 0) {
        uVar5 = 0x488;
        goto LAB_0c09384a;
      }
      if (iVar8 == 0) {
        while (iVar1 = FUN_0c2ff458(*(undefined4 *)(param_1 + 0x68),iStack_158,iStack_154),
              iVar1 < 0) {
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar2 != 4) goto LAB_0c0938b4;
        }
      }
      else {
        uStack_144 = 1;
        uStack_150 = 0;
        uStack_14c = 0;
        uStack_13c = 0x10c;
        piStack_140 = aiStack_134;
        uStack_138 = 0;
        piStack_148 = &iStack_158;
        while( true ) {
          iVar1 = FUN_0c2feef0(*(undefined4 *)(param_1 + 0x68),&uStack_15c);
          if (iVar1 == 0) {
            iVar1 = FUN_0c45eb44(uStack_15c,&uStack_150);
          }
          if (-1 < iVar1) {
            if (uStack_13c == 0) goto LAB_0c09392c;
            piVar2 = piStack_140;
            if (uStack_13c < 0xc) {
              piVar2 = (int *)0x0;
            }
            goto LAB_0c093948;
          }
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          *piVar2 = -iVar1;
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar2 < 1) break;
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar2 != 4) goto LAB_0c0938b4;
        }
        iVar1 = -*piVar2;
      }
LAB_0c09392c:
      iVar10 = iStack_154;
      if (iVar1 == 0) {
        FUN_0c092dd4(param_1,&iStack_158);
        return;
      }
      if ((iVar8 != 0) && (piVar2 = piStack_140, 0xb < uStack_13c)) {
LAB_0c093a20:
        if (piVar2 != (int *)0x0) {
          iVar13 = piVar2[2];
          if (iVar13 != 1) goto code_r0x0c093a2e;
          uVar6 = (int)piVar2 + 9;
          uVar7 = (int)piVar2 + *piVar2;
          uVar12 = *piVar2 - 9U >> 2;
          uVar11 = uVar6;
          if (uVar6 <= uVar7) {
            uVar11 = uVar12;
          }
          iVar13 = (uVar12 + 3) * 4;
          if (uVar6 > uVar7) {
            iVar13 = 0xc;
            uVar11 = 0;
          }
          if (uVar7 == iVar13 + (int)piVar2) {
            uVar6 = 0;
            piVar14 = piVar2 + 2;
LAB_0c093a92:
            if (uVar11 == uVar6) goto LAB_0c093a3e;
            piVar14 = piVar14 + 1;
            iVar13 = *piVar14;
            if (*(int *)(param_1 + 0x84) == -1) {
              *(int *)(param_1 + 0x84) = iVar13;
              goto LAB_0c093ace;
            }
            piVar4 = *(int **)(param_1 + 0x88);
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)FUN_0c090b44(0x28);
              if (piVar4 == (int *)0x0) goto LAB_0c093b04;
              *piVar4 = 8;
              piVar4[1] = 0;
LAB_0c093abc:
              *(int **)(param_1 + 0x88) = piVar4;
LAB_0c093ac0:
              iVar3 = piVar4[1];
              piVar4[1] = iVar3 + 1;
              piVar4[iVar3 + 2] = iVar13;
LAB_0c093ace:
              uVar6 = uVar6 + 1;
              goto LAB_0c093a92;
            }
            iVar3 = *piVar4;
            if (iVar3 != piVar4[1]) goto LAB_0c093ac0;
            piVar4 = (int *)FUN_0c091f60(piVar4,(iVar3 + 10) * 4);
            if (piVar4 != (int *)0x0) {
              *piVar4 = iVar3 + 8;
              goto LAB_0c093abc;
            }
LAB_0c093b04:
            do {
              FUN_0c09284c(piVar2[uVar6 + 3]);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar11);
            uVar5 = 0xfffffff4;
            pcVar9 = *(code **)(param_1 + 0x38);
            goto LAB_0c09387a;
          }
          uVar5 = 0x449;
          goto LAB_0c09384a;
        }
      }
LAB_0c0939fa:
      (**(code **)(param_1 + 0x38))(param_1,iVar1,&iStack_158);
      if (iVar1 < iVar10) {
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
        return;
      }
    }
    uVar5 = 0x47d;
LAB_0c09384a:
    FUN_0c064b8a(0x2c62468a,uVar5,0);
LAB_0c093850:
    iVar8 = 0;
  } while( true );
LAB_0c093948:
  if (piVar2 == (int *)0x0) goto LAB_0c09392c;
  if (piVar2[2] == 1) {
    iVar10 = *piVar2;
    for (piVar14 = piVar2 + 3; piVar14 < (int *)((int)piVar2 + iVar10); piVar14 = piVar14 + 1) {
      FUN_0c45465c(*piVar14);
    }
  }
  uVar11 = *piVar2 + 3U & 0xfffffffc;
  piVar2 = (int *)((int)piVar2 + uVar11);
  if ((uVar11 < 0xc) || (uStack_13c < (uint)((int)piVar2 + (0xc - (int)piStack_140))))
  goto LAB_0c09392c;
  goto LAB_0c093948;
code_r0x0c093a2e:
  iVar3 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar3 + 0x1ac,0x2c6246f5,iVar13);
LAB_0c093a3e:
  uVar11 = *piVar2 + 3U & 0xfffffffc;
  piVar2 = (int *)((int)piVar2 + uVar11);
  if ((uVar11 < 0xc) || (uStack_13c < (uint)((int)piVar2 + (0xc - (int)piStack_140))))
  goto LAB_0c0939fa;
  goto LAB_0c093a20;
LAB_0c0938b4:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  if ((*piVar2 == 0xb) || (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 0xb)) {
    if (*(int *)(param_1 + 0x2c) << 0x13 < 0) {
      FUN_0c092a44(*(undefined4 *)(param_1 + 4),param_1 + 0x44,1);
    }
    uVar5 = 0;
    pcVar9 = *(code **)(param_1 + 0x38);
LAB_0c09387a:
    (*pcVar9)(param_1,uVar5,&iStack_158);
  }
  else {
    pcVar9 = *(code **)(param_1 + 0x38);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffff3fff;
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    (*pcVar9)(param_1,-*piVar2,&iStack_158);
    if ((int)(*(uint *)(param_1 + 0x2c) << 0x13) < 0) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffefff;
      FUN_0c092b88(*(undefined4 *)(param_1 + 4),param_1 + 0x44,1);
      uVar11 = *(uint *)(param_1 + 0x2c);
      if (((int)(uVar11 << 0x1d) < 0) &&
         (*(uint *)(param_1 + 0x2c) = uVar11 & 0xfffffffb, (int)(uVar11 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
      }
    }
  }
  return;
}


