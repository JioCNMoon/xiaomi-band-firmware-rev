/* nodelay @ 0xc0ec710 */

int nodelay(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  short sVar6;
  int *piVar7;
  char *pcVar8;
  char cVar9;
  int unaff_r5;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined8 uVar12;
  int iStack_44;
  char cStack_3a;
  undefined1 auStack_39 [5];
  int iStack_34;
  
  iVar2 = func_0x0c0e5fdc();
  if (-1 < iVar2) {
    unaff_r7[2] = unaff_r5 + 0x78;
    unaff_r7[3] = unaff_r5 + 0x28;
    iVar2 = func_0x0c0e5fdc(unaff_r7 + 2,0x100,0x400);
    if (iVar2 < 0) {
      func_0x0c10eca8(*unaff_r7);
      func_0x0c10eca8(unaff_r7[1]);
    }
    else {
      sVar6 = *(short *)(unaff_r5 + 0xe4) + 1;
      *(short *)(unaff_r5 + 0xe4) = sVar6;
      if (sVar6 == 0) {
        uVar12 = func_0x0c1241d4(uRam0c0ec760,0x136);
        *(short *)((int)((ulonglong)uVar12 >> 0x20) * 2) = (short)uVar12;
        piVar7 = *(int **)((int)uVar12 + 0x18);
        if (piVar7 == (int *)0x0) {
          func_0x0c1241d4(uRam0c0ec7b8,0x3e2);
        }
        else {
          iVar2 = *piVar7;
          if (iVar2 != 0) {
            iVar10 = iVar2 + 0xf4;
            iVar3 = func_0x0c126990(iVar10);
            if (-1 < iVar3) {
              *(undefined1 *)(iVar2 + 0xe2) = 1;
              if (*(short *)(iVar2 + 0xe4) == 0) {
                func_0x0c1269d0(iVar10);
                func_0x0c0ec1d4(iVar2);
              }
              else {
                func_0x0c1269d0(iVar10);
              }
              iVar3 = 0;
            }
            return iVar3;
          }
        }
        iVar3 = iVar2;
        uVar12 = func_0x0c1241d4(uRam0c0ec7b8,0x3e5,iVar2);
        iVar10 = (int)((ulonglong)uVar12 >> 0x20);
        *(short *)(iVar10 * 2) = (short)uVar12;
        iVar11 = *(int *)(*(int *)((int)uVar12 + 0x10) + 0x18);
        iStack_34 = iVar2;
        if (iVar11 == 0) {
          iVar3 = iVar11;
          func_0x0c1241d4(uRam0c0eca0c,0x193);
          uVar12 = CONCAT44(unaff_r5,iStack_44);
          goto code_r0x0c0ec9d0;
        }
        if ((*(uint *)(iVar11 + 0x50) & 0x1c0) == 0) {
          iVar2 = func_0x0c11128c(iVar11 + 8);
          iVar3 = *(int *)(iVar11 + 0x54);
        }
        else {
          do {
            iVar2 = func_0x0c11128c(iVar11 + 8,iVar10,iVar3);
            if (iVar2 < 1) {
              return iVar2;
            }
            pcVar8 = (char *)(iVar10 + -1);
            pcVar4 = pcVar8 + iVar2;
            iVar2 = 0;
            do {
              pcVar8 = pcVar8 + 1;
              cVar9 = *pcVar8;
              if (cVar9 == '\n') {
                uVar5 = *(uint *)(iVar11 + 0x50);
                if ((uVar5 & 0x40) == 0) goto code_r0x0c0ec7fe;
code_r0x0c0ec816:
                if (-1 < (int)(uVar5 << 0x18)) {
                  cVar9 = '\r';
                  goto code_r0x0c0ec7fe;
                }
              }
              else {
                if (cVar9 == '\r') {
                  uVar5 = *(uint *)(iVar11 + 0x50);
                  if (-1 < (int)(uVar5 << 0x17)) goto code_r0x0c0ec816;
                  cVar9 = '\n';
                }
code_r0x0c0ec7fe:
                *(char *)(iVar10 + iVar2) = cVar9;
                iVar2 = iVar2 + 1;
              }
            } while (pcVar8 != pcVar4);
          } while (iVar2 == 0);
          iVar3 = *(int *)(iVar11 + 0x54);
        }
        if ((iVar3 << 0x1c < 0) && (0 < iVar2)) {
          iVar3 = 0;
          unaff_r10 = 0;
          unaff_r8 = 0;
          do {
            while( true ) {
              iVar10 = (int)((ulonglong)uVar12 >> 0x20);
              iStack_44 = (int)uVar12;
              cVar9 = *(char *)(iVar10 + unaff_r8);
              if (cVar9 != '\x1b') break;
              *(undefined1 *)(iVar11 + 0x49) = 2;
code_r0x0c0ec880:
              unaff_r8 = unaff_r8 + 1;
              iVar10 = iVar3;
              if (iVar2 == unaff_r8) goto code_r0x0c0ec958;
            }
            cVar1 = *(char *)(iVar11 + 0x49);
            if (cVar1 == '\x02') {
              if (cVar9 == '[') {
code_r0x0c0ec9d0:
                *(undefined1 *)(iVar11 + 0x49) = 1;
              }
              else {
                *(undefined1 *)(iVar11 + 0x49) = 0;
                if (cVar9 == '\n') goto code_r0x0c0ec8b0;
code_r0x0c0ec858:
                if (iVar3 == 0) {
                  iVar10 = func_0x0c124298(cVar9);
                  if (iVar10 == 0) {
code_r0x0c0ec87c:
                    iVar3 = 1;
                    unaff_r10 = unaff_r8;
                  }
                }
                else {
                  if (unaff_r10 + iVar3 != unaff_r8) {
                    func_0x0c0ec4d8(iStack_44,iVar10 + unaff_r10);
                    iVar3 = func_0x0c124298(cVar9);
                    if (iVar3 == 0) goto code_r0x0c0ec87c;
                    goto code_r0x0c0ec94c;
                  }
                  iVar10 = func_0x0c124298(cVar9);
                  if (iVar10 == 0) {
                    iVar3 = iVar3 + 1;
                  }
                }
              }
              goto code_r0x0c0ec880;
            }
            if ((cVar1 != '\0') && (*(char *)(iVar11 + 0x49) = cVar1 + -1, cVar1 != '\x01'))
            goto code_r0x0c0ec880;
            if (cVar9 != '\n') goto code_r0x0c0ec858;
code_r0x0c0ec8b0:
            if (iVar3 != 0) {
              func_0x0c0ec4d8(iStack_44,iVar10 + unaff_r10);
            }
            piVar7 = *(int **)(*(int *)(iStack_44 + 0x10) + 0x18);
            if (piVar7 == (int *)0x0) {
              func_0x0c1241d4(uRam0c0eca0c,0x230,0);
            }
            else {
              iVar3 = *(int *)(*piVar7 + 0x4c);
              if ((char)piVar7[0x12] != '\0') {
                iVar3 = *(int *)(*piVar7 + 0xbc);
              }
              pcVar8 = pcRam0c0eca10;
              if (piVar7[0x16] << 0x1f < 0) {
                do {
                  pcVar4 = pcVar8 + 1;
                  cStack_3a = *pcVar8;
                  if (cStack_3a == '\r') {
                    uVar5 = piVar7[0x16];
                    if ((int)(uVar5 << 0x1c) < 0) {
                      cStack_3a = '\n';
code_r0x0c0ec92a:
                      if ((uVar5 & 0x24) != 0) {
                        auStack_39[0] = 0xd;
                        iVar10 = func_0x0c112628(piVar7 + 10,auStack_39,1);
                        if (-1 < iVar10) goto code_r0x0c0ec8f2;
                        goto code_r0x0c0ec94c;
                      }
                    }
                  }
                  else {
                    if (cStack_3a == '\n') {
                      uVar5 = piVar7[0x16];
                      goto code_r0x0c0ec92a;
                    }
code_r0x0c0ec8f2:
                    if ((0 < iVar3) && (cStack_3a == '\x03')) {
                      func_0x0c147a54(iVar3,2);
                      goto code_r0x0c0ec94c;
                    }
                  }
                  iVar10 = func_0x0c112628(piVar7 + 10,&cStack_3a,1);
                  if ((iVar10 < 0) || (pcVar8 = pcVar4, pcVar4 == pcRam0c0eca08))
                  goto code_r0x0c0ec94c;
                } while( true );
              }
            }
            func_0x0c112628(piVar7 + 10,pcRam0c0eca10,2);
code_r0x0c0ec94c:
            unaff_r8 = unaff_r8 + 1;
            iVar3 = 0;
            iVar10 = 0;
          } while (iVar2 != unaff_r8);
code_r0x0c0ec958:
          iStack_44 = (int)uVar12;
          if (iVar10 != 0) {
            func_0x0c0ec4d8(iStack_44,(int)((ulonglong)uVar12 >> 0x20) + unaff_r10);
          }
        }
        return iVar2;
      }
    }
  }
  func_0x0c1269d0();
  return iVar2;
}

