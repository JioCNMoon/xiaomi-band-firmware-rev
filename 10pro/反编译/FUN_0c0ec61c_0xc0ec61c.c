// FUN_0c0ec61c @ 0xc0ec61c  (thumb)

int * FUN_0c0ec61c(int param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  char cVar10;
  int unaff_r5;
  int unaff_r6;
  int iVar11;
  int *piVar12;
  int *unaff_r10;
  undefined4 uVar13;
  undefined8 uVar14;
  int iStack_6c;
  char cStack_62;
  undefined1 auStack_61 [5];
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int **ppiStack_50;
  int *piStack_4c;
  int *piStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  piVar12 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((piVar12 == (int *)0x0) || (unaff_r5 = *piVar12, unaff_r5 == 0)) {
    FUN_0c124180(0x2cb25248,0xf5,0);
LAB_0c0ec6b0:
    iStack_28 = unaff_r5 + 8;
    iStack_24 = unaff_r5 + 0x98;
    piVar3 = (int *)FUN_0c0e5f88(&iStack_28,0x100,0x400);
    if ((int)piVar3 < 0) goto LAB_0c0ec696;
    iStack_20 = unaff_r5 + 0x78;
    iStack_1c = unaff_r5 + 0x28;
    piVar3 = (int *)FUN_0c0e5f88(&iStack_20,0x100,0x400);
    if ((int)piVar3 < 0) {
      FUN_0c10ec54(iStack_28);
      FUN_0c10ec54(iStack_24);
      goto LAB_0c0ec696;
    }
    sVar2 = *(short *)(unaff_r5 + 0xe4);
  }
  else {
    unaff_r6 = unaff_r5 + 0xf4;
    piVar3 = (int *)lv_cache_entry_dec_ref(unaff_r6);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    if ((char)piVar12[0x12] == '\0') {
      piVar12 = (int *)(unaff_r5 + 0xe8);
      while (*(char *)(unaff_r5 + 0xe1) != '\0') {
        FUN_0c12697c(unaff_r6);
        piVar3 = (int *)FUN_0c146944(piVar12);
        if ((int)piVar3 < 0) {
          return piVar3;
        }
        iVar4 = FUN_0c1470d0(piVar12);
        if (iVar4 < 0) {
          FUN_0c124180(0x2cb25248,0x11a,0);
          break;
        }
        piVar3 = (int *)lv_cache_entry_dec_ref(unaff_r6);
        if ((int)piVar3 < 0) {
          return piVar3;
        }
      }
    }
    sVar2 = *(short *)(unaff_r5 + 0xe4);
    if (sVar2 == 0) goto LAB_0c0ec6b0;
  }
  *(short *)(unaff_r5 + 0xe4) = sVar2 + 1;
  if ((short)(sVar2 + 1) == 0) {
    uVar13 = 0xc0ec70d;
    uVar14 = FUN_0c124180(0x2cb25248,0x136);
    *(short *)((int)((ulonglong)uVar14 >> 0x20) * 2) = (short)uVar14;
    piVar8 = *(int **)((int)uVar14 + 0x18);
    piStack_38 = piVar3;
    iStack_34 = unaff_r5;
    uStack_2c = uVar13;
    if (piVar8 == (int *)0x0) {
      puStack_30 = (undefined1 *)&iStack_28;
      FUN_0c124180(0x2cb25248,0x3e2);
      piVar8 = piVar3;
    }
    else {
      piVar8 = (int *)*piVar8;
      puStack_30 = (undefined1 *)&iStack_28;
      if (piVar8 != (int *)0x0) {
        piVar3 = piVar8 + 0x3d;
        puStack_30 = (undefined1 *)&iStack_28;
        piVar12 = (int *)lv_cache_entry_dec_ref(piVar3);
        if (-1 < (int)piVar12) {
          *(undefined1 *)((int)piVar8 + 0xe2) = 1;
          if ((short)piVar8[0x39] == 0) {
            FUN_0c12697c(piVar3);
            FUN_0c0ec180(piVar8);
          }
          else {
            FUN_0c12697c(piVar3);
          }
          piVar12 = (int *)0x0;
        }
        return piVar12;
      }
    }
    piVar3 = piVar8;
    uVar14 = FUN_0c124180(0x2cb25248,0x3e5,piVar8);
    iVar4 = (int)((ulonglong)uVar14 >> 0x20);
    *(short *)(iVar4 * 2) = (short)uVar14;
    iVar11 = *(int *)(*(int *)((int)uVar14 + 0x10) + 0x18);
    piStack_5c = piVar8;
    iStack_58 = unaff_r5;
    iStack_54 = unaff_r6;
    ppiStack_50 = &piStack_38;
    piStack_4c = piVar12;
    if (iVar11 == 0) {
      iVar4 = iVar11;
      FUN_0c124180(0x2cb25248,0x193);
      goto LAB_0c0ec97c;
    }
    if ((*(uint *)(iVar11 + 0x50) & 0x1c0) == 0) {
      piVar8 = (int *)FUN_0c111238(iVar11 + 8);
      iVar4 = *(int *)(iVar11 + 0x54);
    }
    else {
      do {
        piVar12 = (int *)FUN_0c111238(iVar11 + 8,iVar4,piVar3);
        if ((int)piVar12 < 1) {
          return piVar12;
        }
        pcVar9 = (char *)(iVar4 + -1);
        pcVar5 = pcVar9 + (int)piVar12;
        piVar8 = (int *)0x0;
        do {
          pcVar9 = pcVar9 + 1;
          cVar10 = *pcVar9;
          if (cVar10 == '\n') {
            uVar7 = *(uint *)(iVar11 + 0x50);
            if ((uVar7 & 0x40) == 0) goto LAB_0c0ec7aa;
LAB_0c0ec7c2:
            if (-1 < (int)(uVar7 << 0x18)) {
              cVar10 = '\r';
              goto LAB_0c0ec7aa;
            }
          }
          else {
            if (cVar10 == '\r') {
              uVar7 = *(uint *)(iVar11 + 0x50);
              if (-1 < (int)(uVar7 << 0x17)) goto LAB_0c0ec7c2;
              cVar10 = '\n';
            }
LAB_0c0ec7aa:
            *(char *)(iVar4 + (int)piVar8) = cVar10;
            piVar8 = (int *)((int)piVar8 + 1);
          }
        } while (pcVar9 != pcVar5);
      } while (piVar8 == (int *)0x0);
      iVar4 = *(int *)(iVar11 + 0x54);
    }
    if ((iVar4 << 0x1c < 0) && (0 < (int)piVar8)) {
      iVar4 = 0;
      unaff_r10 = (int *)0x0;
      piVar12 = (int *)0x0;
      do {
        while( true ) {
          unaff_r5 = (int)((ulonglong)uVar14 >> 0x20);
          iStack_6c = (int)uVar14;
          cVar10 = *(char *)(unaff_r5 + (int)piVar12);
          if (cVar10 != '\x1b') break;
          *(undefined1 *)(iVar11 + 0x49) = 2;
LAB_0c0ec82c:
          piVar12 = (int *)((int)piVar12 + 1);
          iVar6 = iVar4;
          if (piVar8 == piVar12) goto LAB_0c0ec904;
        }
        cVar1 = *(char *)(iVar11 + 0x49);
        if (cVar1 == '\x02') {
          if (cVar10 == '[') {
LAB_0c0ec97c:
            uVar14 = CONCAT44(unaff_r5,iStack_6c);
            *(undefined1 *)(iVar11 + 0x49) = 1;
          }
          else {
            *(undefined1 *)(iVar11 + 0x49) = 0;
            if (cVar10 == '\n') goto LAB_0c0ec85c;
LAB_0c0ec804:
            if (iVar4 == 0) {
              iVar6 = FUN_0c124244(cVar10);
              if (iVar6 == 0) {
LAB_0c0ec828:
                iVar4 = 1;
                unaff_r10 = piVar12;
              }
            }
            else {
              if ((int *)((int)unaff_r10 + iVar4) != piVar12) {
                FUN_0c0ec484(iStack_6c,unaff_r5 + (int)unaff_r10);
                iVar4 = FUN_0c124244(cVar10);
                if (iVar4 == 0) goto LAB_0c0ec828;
                goto LAB_0c0ec8f8;
              }
              iVar6 = FUN_0c124244(cVar10);
              if (iVar6 == 0) {
                iVar4 = iVar4 + 1;
              }
            }
          }
          goto LAB_0c0ec82c;
        }
        if ((cVar1 != '\0') && (*(char *)(iVar11 + 0x49) = cVar1 + -1, cVar1 != '\x01'))
        goto LAB_0c0ec82c;
        if (cVar10 != '\n') goto LAB_0c0ec804;
LAB_0c0ec85c:
        if (iVar4 != 0) {
          FUN_0c0ec484(iStack_6c,unaff_r5 + (int)unaff_r10);
        }
        piVar3 = *(int **)(*(int *)(iStack_6c + 0x10) + 0x18);
        if (piVar3 == (int *)0x0) {
          FUN_0c124180(0x2cb25248,0x230,0);
        }
        else {
          iVar4 = *(int *)(*piVar3 + 0x4c);
          if ((char)piVar3[0x12] != '\0') {
            iVar4 = *(int *)(*piVar3 + 0xbc);
          }
          if (piVar3[0x16] << 0x1f < 0) {
            pcVar9 = (char *)0x2cb66f84;
            do {
              pcVar5 = pcVar9 + 1;
              cStack_62 = *pcVar9;
              if (cStack_62 == '\r') {
                uVar7 = piVar3[0x16];
                if ((int)(uVar7 << 0x1c) < 0) {
                  cStack_62 = '\n';
LAB_0c0ec8d6:
                  if ((uVar7 & 0x24) != 0) {
                    auStack_61[0] = 0xd;
                    iVar6 = FUN_0c1125d4(piVar3 + 10,auStack_61,1);
                    if (-1 < iVar6) goto LAB_0c0ec89e;
                    goto LAB_0c0ec8f8;
                  }
                }
              }
              else {
                if (cStack_62 == '\n') {
                  uVar7 = piVar3[0x16];
                  goto LAB_0c0ec8d6;
                }
LAB_0c0ec89e:
                if ((0 < iVar4) && (cStack_62 == '\x03')) {
                  FUN_0c147a00(iVar4,2);
                  goto LAB_0c0ec8f8;
                }
              }
              iVar6 = FUN_0c1125d4(piVar3 + 10,&cStack_62,1);
              if ((iVar6 < 0) || (pcVar9 = pcVar5, pcVar5 == (char *)0x2cb66f86)) goto LAB_0c0ec8f8;
            } while( true );
          }
        }
        FUN_0c1125d4(piVar3 + 10,0x2cb66f84,2);
LAB_0c0ec8f8:
        piVar12 = (int *)((int)piVar12 + 1);
        iVar4 = 0;
        iVar6 = 0;
      } while (piVar8 != piVar12);
LAB_0c0ec904:
      iStack_6c = (int)uVar14;
      if (iVar6 != 0) {
        FUN_0c0ec484(iStack_6c,(int)((ulonglong)uVar14 >> 0x20) + (int)unaff_r10);
      }
    }
    return piVar8;
  }
LAB_0c0ec696:
  FUN_0c12697c(unaff_r6);
  return piVar3;
}


