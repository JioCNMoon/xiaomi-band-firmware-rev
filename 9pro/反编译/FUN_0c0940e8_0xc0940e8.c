// FUN_0c0940e8 @ 0xc0940e8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0940e8(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int aiStack_ac [33];
  
  lVar12 = FUN_0c064b8a(0x2c623bb4,0x26,0);
  piVar2 = (int *)lVar12;
  iVar11 = *piVar2;
  if ((lVar12 < 0) || (iVar3 = FUN_0c07112c(0xf0), iVar3 == 0)) {
    return;
  }
  iVar10 = iVar3 + 8;
  FUN_0c0929b8(piVar2[1],iVar10,7);
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  iVar7 = piVar2[1];
  if (iVar7 == *(int *)(iVar3 + 0xc)) goto LAB_0c094148;
  uVar6 = 0x252;
  do {
    FUN_0c064b8a(0x2c62468a,uVar6);
LAB_0c094148:
    uVar9 = piVar2[0x21];
    if (uVar9 == 0xffffffff) {
      return;
    }
    cVar1 = *(char *)(iVar3 + 0x10);
    if (cVar1 == '\f') {
LAB_0c094162:
      iVar4 = event_osahs_sync(iVar10,uVar9,0xc000);
      if (iVar4 != 0) goto LAB_0c094174;
LAB_0c094228:
      iVar4 = 0;
      *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 0x2000;
    }
    else {
      if (cVar1 != '\x0f') {
        if (cVar1 != '\a') {
          return;
        }
        goto LAB_0c094162;
      }
      if (*(int *)(iVar3 + 0x6c) == -1) {
        if (uVar9 < *(uint *)(iVar7 + 0x38)) {
          for (piVar8 = *(int **)(*(int *)(iVar7 + 0x34) + uVar9 * 8);
              (int *)(*(int *)(iVar7 + 0x34) + uVar9 * 8) != piVar8; piVar8 = (int *)*piVar8) {
            if ((int *)(iVar3 + 0x48) == piVar8 + -5) {
              iVar4 = -0x11;
              goto LAB_0c094174;
            }
          }
        }
        iVar4 = FUN_0c45482a(uVar9);
        if (iVar4 != 0) goto LAB_0c094174;
        aiStack_ac[1] = 1;
        iVar7 = FUN_0c2f08d0(uVar9,1,0xb,aiStack_ac + 1,4);
        if (iVar7 != 0) {
          piVar8 = (int *)nfc_app_bridge_sem_timedwait();
          iVar4 = -*piVar8;
          if (*piVar8 != 0) goto LAB_0c094174;
        }
        *(uint *)(iVar3 + 0x6c) = uVar9;
        if ((*(char *)(iVar3 + 0x10) == '\x0f') && ((*(uint *)(iVar3 + 0x34) & 3) == 0)) {
          aiStack_ac[0] = 0x80;
          iVar7 = FUN_0c2f0598(uVar9,aiStack_ac + 1,aiStack_ac);
          if (iVar7 == 0) {
            if (0 < aiStack_ac[0]) goto LAB_0c09420c;
          }
          else {
            piVar8 = (int *)nfc_app_bridge_sem_timedwait();
            if (*piVar8 == 0) {
LAB_0c09420c:
              *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 0x2000000;
            }
          }
        }
        goto LAB_0c094228;
      }
      iVar4 = -0x10;
LAB_0c094174:
      FUN_0c09284c(piVar2[0x21]);
    }
    iVar5 = piVar2[0x22];
    if (iVar5 == 0) {
      piVar2[0x21] = -1;
      if (iVar4 != 0) {
        return;
      }
      FUN_0c092a44(piVar2[1],piVar2 + 0x11,1);
      goto LAB_0c094288;
    }
    iVar7 = *(int *)(iVar5 + 8);
    piVar2[0x21] = iVar7;
    if (*(int *)(iVar5 + 4) != 0) {
      iVar7 = *(int *)(iVar5 + 4) + -1;
      *(int *)(iVar5 + 4) = iVar7;
      if (iVar7 == 0) {
        FUN_0c091e2c();
        piVar2[0x22] = 0;
      }
      else {
        func_0x0c434b28(iVar5 + 8,iVar5 + 0xc,iVar7 * 4);
      }
      if (iVar4 != 0) {
        return;
      }
LAB_0c094288:
      *(undefined1 *)(iVar3 + 0xdc) = 0;
      *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(iVar11 + 0xa0);
      *(int *)(iVar3 + 0xe0) = iVar3 + 0xe0;
      *(int *)(iVar3 + 0xe4) = iVar3 + 0xe0;
      iVar11 = *(int *)(iVar11 + 0xa0);
      uVar6 = FUN_0c457874(iVar10,iVar3);
      *(undefined4 *)(iVar11 + 0xc) = uVar6;
      return;
    }
    uVar6 = 0x27d;
  } while( true );
}


