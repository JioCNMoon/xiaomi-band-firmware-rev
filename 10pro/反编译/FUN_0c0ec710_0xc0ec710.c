// FUN_0c0ec710 @ 0xc0ec710  (FUN_0c3a2658)

int FUN_0c0ec710(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  int iVar9;
  int unaff_r8;
  int unaff_r10;
  int *piVar10;
  undefined8 uVar11;
  int iStack_44;
  char cStack_3a;
  undefined1 auStack_39 [5];
  int iStack_34;
  
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    func_0x0c124180(0x2cb25248,0x3e2);
  }
  else {
    unaff_r4 = **(int **)(param_1 + 0x18);
    if (unaff_r4 != 0) {
      iVar8 = unaff_r4 + 0xf4;
      iVar2 = func_0x0c12693c(iVar8);
      if (-1 < iVar2) {
        *(undefined1 *)(unaff_r4 + 0xe2) = 1;
        if (*(short *)(unaff_r4 + 0xe4) == 0) {
          func_0x0c12697c(iVar8);
          FUN_unresolved(unaff_r4);
        }
        else {
          func_0x0c12697c(iVar8);
        }
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  iVar2 = unaff_r4;
  uVar11 = func_0x0c124180(0x2cb25248,0x3e5,unaff_r4);
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  *(short *)(iVar8 * 2) = (short)uVar11;
  iVar9 = *(int *)(*(int *)((int)uVar11 + 0x10) + 0x18);
  iStack_34 = unaff_r4;
  if (iVar9 == 0) {
    iVar2 = iVar9;
    func_0x0c124180(0x2cb25248,0x193);
    uVar11 = CONCAT44(unaff_r5,iStack_44);
    goto LAB_0c0ec97c;
  }
  if ((*(uint *)(iVar9 + 0x50) & 0x1c0) == 0) {
    unaff_r4 = func_0x0c111238(iVar9 + 8);
    iVar2 = *(int *)(iVar9 + 0x54);
  }
  else {
    do {
      iVar3 = func_0x0c111238(iVar9 + 8,iVar8,iVar2);
      if (iVar3 < 1) {
        return iVar3;
      }
      pcVar6 = (char *)(iVar8 + -1);
      pcVar4 = pcVar6 + iVar3;
      unaff_r4 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        cVar7 = *pcVar6;
        if (cVar7 == '\n') {
          uVar5 = *(uint *)(iVar9 + 0x50);
          if ((uVar5 & 0x40) == 0) goto LAB_0c0ec7aa;
LAB_0c0ec7c2:
          if (-1 < (int)(uVar5 << 0x18)) {
            cVar7 = '\r';
            goto LAB_0c0ec7aa;
          }
        }
        else {
          if (cVar7 == '\r') {
            uVar5 = *(uint *)(iVar9 + 0x50);
            if (-1 < (int)(uVar5 << 0x17)) goto LAB_0c0ec7c2;
            cVar7 = '\n';
          }
LAB_0c0ec7aa:
          *(char *)(iVar8 + unaff_r4) = cVar7;
          unaff_r4 = unaff_r4 + 1;
        }
      } while (pcVar6 != pcVar4);
    } while (unaff_r4 == 0);
    iVar2 = *(int *)(iVar9 + 0x54);
  }
  if ((iVar2 << 0x1c < 0) && (0 < unaff_r4)) {
    iVar2 = 0;
    unaff_r10 = 0;
    unaff_r8 = 0;
    do {
      while( true ) {
        iVar8 = (int)((ulonglong)uVar11 >> 0x20);
        iStack_44 = (int)uVar11;
        cVar7 = *(char *)(iVar8 + unaff_r8);
        if (cVar7 != '\x1b') break;
        *(undefined1 *)(iVar9 + 0x49) = 2;
LAB_0c0ec82c:
        unaff_r8 = unaff_r8 + 1;
        iVar8 = iVar2;
        if (unaff_r4 == unaff_r8) goto LAB_0c0ec904;
      }
      cVar1 = *(char *)(iVar9 + 0x49);
      if (cVar1 == '\x02') {
        if (cVar7 == '[') {
LAB_0c0ec97c:
          *(undefined1 *)(iVar9 + 0x49) = 1;
        }
        else {
          *(undefined1 *)(iVar9 + 0x49) = 0;
          if (cVar7 == '\n') goto LAB_0c0ec85c;
LAB_0c0ec804:
          if (iVar2 == 0) {
            iVar8 = func_0x0c124244(cVar7);
            if (iVar8 == 0) {
LAB_0c0ec828:
              iVar2 = 1;
              unaff_r10 = unaff_r8;
            }
          }
          else {
            if (unaff_r10 + iVar2 != unaff_r8) {
              func_0x0c0ec484(iStack_44,iVar8 + unaff_r10);
              iVar2 = func_0x0c124244(cVar7);
              if (iVar2 == 0) goto LAB_0c0ec828;
              goto LAB_0c0ec8f8;
            }
            iVar8 = func_0x0c124244(cVar7);
            if (iVar8 == 0) {
              iVar2 = iVar2 + 1;
            }
          }
        }
        goto LAB_0c0ec82c;
      }
      if ((cVar1 != '\0') && (*(char *)(iVar9 + 0x49) = cVar1 + -1, cVar1 != '\x01'))
      goto LAB_0c0ec82c;
      if (cVar7 != '\n') goto LAB_0c0ec804;
LAB_0c0ec85c:
      if (iVar2 != 0) {
        func_0x0c0ec484(iStack_44,iVar8 + unaff_r10);
      }
      piVar10 = *(int **)(*(int *)(iStack_44 + 0x10) + 0x18);
      if (piVar10 == (int *)0x0) {
        func_0x0c124180(0x2cb25248,0x230,0);
      }
      else {
        iVar2 = *(int *)(*piVar10 + 0x4c);
        if ((char)piVar10[0x12] != '\0') {
          iVar2 = *(int *)(*piVar10 + 0xbc);
        }
        if (piVar10[0x16] << 0x1f < 0) {
          pcVar6 = (char *)0x2cb66f84;
          do {
            pcVar4 = pcVar6 + 1;
            cStack_3a = *pcVar6;
            if (cStack_3a == '\r') {
              uVar5 = piVar10[0x16];
              if ((int)(uVar5 << 0x1c) < 0) {
                cStack_3a = '\n';
LAB_0c0ec8d6:
                if ((uVar5 & 0x24) != 0) {
                  auStack_39[0] = 0xd;
                  iVar8 = func_0x0c1125d4(piVar10 + 10,auStack_39,1);
                  if (-1 < iVar8) goto LAB_0c0ec89e;
                  goto LAB_0c0ec8f8;
                }
              }
            }
            else {
              if (cStack_3a == '\n') {
                uVar5 = piVar10[0x16];
                goto LAB_0c0ec8d6;
              }
LAB_0c0ec89e:
              if ((0 < iVar2) && (cStack_3a == '\x03')) {
                func_0x0c147a00(iVar2,2);
                goto LAB_0c0ec8f8;
              }
            }
            iVar8 = func_0x0c1125d4(piVar10 + 10,&cStack_3a,1);
            if ((iVar8 < 0) || (pcVar6 = pcVar4, pcVar4 == (char *)0x2cb66f86)) goto LAB_0c0ec8f8;
          } while( true );
        }
      }
      func_0x0c1125d4(piVar10 + 10,0x2cb66f84,2);
LAB_0c0ec8f8:
      unaff_r8 = unaff_r8 + 1;
      iVar2 = 0;
      iVar8 = 0;
    } while (unaff_r4 != unaff_r8);
LAB_0c0ec904:
    iStack_44 = (int)uVar11;
    if (iVar8 != 0) {
      func_0x0c0ec484(iStack_44,(int)((ulonglong)uVar11 >> 0x20) + unaff_r10);
    }
  }
  return unaff_r4;
}


