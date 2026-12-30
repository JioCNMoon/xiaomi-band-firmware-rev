// FUN_0c0940fc @ 0xc0940fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0940fc(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int aiStack_a4 [33];
  
  iVar10 = *param_1;
  if ((param_2 < 0) || (iVar2 = FUN_0c07112c(0xf0), iVar2 == 0)) {
    return;
  }
  iVar9 = iVar2 + 8;
  FUN_0c0929b8(param_1[1],iVar9,7);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  iVar6 = param_1[1];
  if (iVar6 == *(int *)(iVar2 + 0xc)) goto LAB_0c094148;
  uVar5 = 0x252;
  do {
    FUN_0c064b8a(0x2c62468a,uVar5);
LAB_0c094148:
    uVar8 = param_1[0x21];
    if (uVar8 == 0xffffffff) {
      return;
    }
    cVar1 = *(char *)(iVar2 + 0x10);
    if (cVar1 == '\f') {
LAB_0c094162:
      iVar3 = event_osahs_sync(iVar9,uVar8,0xc000);
      if (iVar3 != 0) goto LAB_0c094174;
LAB_0c094228:
      iVar3 = 0;
      *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x2000;
    }
    else {
      if (cVar1 != '\x0f') {
        if (cVar1 != '\a') {
          return;
        }
        goto LAB_0c094162;
      }
      if (*(int *)(iVar2 + 0x6c) == -1) {
        if (uVar8 < *(uint *)(iVar6 + 0x38)) {
          for (piVar7 = *(int **)(*(int *)(iVar6 + 0x34) + uVar8 * 8);
              (int *)(*(int *)(iVar6 + 0x34) + uVar8 * 8) != piVar7; piVar7 = (int *)*piVar7) {
            if ((int *)(iVar2 + 0x48) == piVar7 + -5) {
              iVar3 = -0x11;
              goto LAB_0c094174;
            }
          }
        }
        iVar3 = FUN_0c45482a(uVar8);
        if (iVar3 != 0) goto LAB_0c094174;
        aiStack_a4[1] = 1;
        iVar6 = FUN_0c2f08d0(uVar8,1,0xb,aiStack_a4 + 1,4);
        if (iVar6 != 0) {
          piVar7 = (int *)nfc_app_bridge_sem_timedwait();
          iVar3 = -*piVar7;
          if (*piVar7 != 0) goto LAB_0c094174;
        }
        *(uint *)(iVar2 + 0x6c) = uVar8;
        if ((*(char *)(iVar2 + 0x10) == '\x0f') && ((*(uint *)(iVar2 + 0x34) & 3) == 0)) {
          aiStack_a4[0] = 0x80;
          iVar6 = FUN_0c2f0598(uVar8,aiStack_a4 + 1,aiStack_a4);
          if (iVar6 == 0) {
            if (0 < aiStack_a4[0]) goto LAB_0c09420c;
          }
          else {
            piVar7 = (int *)nfc_app_bridge_sem_timedwait();
            if (*piVar7 == 0) {
LAB_0c09420c:
              *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x2000000;
            }
          }
        }
        goto LAB_0c094228;
      }
      iVar3 = -0x10;
LAB_0c094174:
      FUN_0c09284c(param_1[0x21]);
    }
    iVar4 = param_1[0x22];
    if (iVar4 == 0) {
      param_1[0x21] = -1;
      if (iVar3 != 0) {
        return;
      }
      FUN_0c092a44(param_1[1],param_1 + 0x11,1);
      goto LAB_0c094288;
    }
    iVar6 = *(int *)(iVar4 + 8);
    param_1[0x21] = iVar6;
    if (*(int *)(iVar4 + 4) != 0) {
      iVar6 = *(int *)(iVar4 + 4) + -1;
      *(int *)(iVar4 + 4) = iVar6;
      if (iVar6 == 0) {
        FUN_0c091e2c();
        param_1[0x22] = 0;
      }
      else {
        func_0x0c434b28(iVar4 + 8,iVar4 + 0xc,iVar6 * 4);
      }
      if (iVar3 != 0) {
        return;
      }
LAB_0c094288:
      *(undefined1 *)(iVar2 + 0xdc) = 0;
      *(undefined4 *)(iVar2 + 0xec) = *(undefined4 *)(iVar10 + 0xa0);
      *(int *)(iVar2 + 0xe0) = iVar2 + 0xe0;
      *(int *)(iVar2 + 0xe4) = iVar2 + 0xe0;
      iVar10 = *(int *)(iVar10 + 0xa0);
      uVar5 = FUN_0c457874(iVar9,iVar2);
      *(undefined4 *)(iVar10 + 0xc) = uVar5;
      return;
    }
    uVar5 = 0x27d;
  } while( true );
}


