// FUN_0c6209cc @ 0xc6209cc  (thumb)

void FUN_0c6209cc(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint unaff_r10;
  int iVar10;
  
code_r0x0c6209cc:
  iVar7 = (1 - unaff_r8) * 0x10;
  iVar3 = unaff_r8;
LAB_0c6208dc:
  if (unaff_r10 < 0x29) {
    iVar10 = 0;
    iVar8 = 0;
    unaff_r7[2] = iVar3 << 2;
    unaff_r7[3] = unaff_r4 + iVar3 * -4;
    *unaff_r7 = unaff_r4;
    do {
      while (iVar3 = *(int *)(unaff_r7[3] + iVar10 * 4), *(char *)(iVar3 + 4) == '\x04') {
        bVar1 = *(byte *)(iVar3 + 7);
        func_0x0c4c8db0(iVar8 + 0x10 + (int)unaff_r7,iVar3 + 0x10,(uint)bVar1);
        iVar10 = iVar10 + 4;
        iVar8 = iVar8 + (uint)bVar1;
        if (unaff_r7[2] == iVar10) goto LAB_0c620922;
      }
      iVar6 = *(int *)(iVar3 + 0xc);
      func_0x0c4c8db0(iVar8 + 0x10 + (int)unaff_r7,iVar3 + 0x10,iVar6);
      iVar10 = iVar10 + 4;
      iVar8 = iVar8 + iVar6;
    } while (iVar10 != unaff_r7[2]);
LAB_0c620922:
    unaff_r4 = (int *)*unaff_r7;
    uVar2 = FUN_0c61d670();
    unaff_r7[3] = uVar2;
  }
  else {
    iVar8 = FUN_0c61d614();
    iVar10 = 0;
    unaff_r7[3] = iVar8;
    piVar9 = unaff_r4 + iVar3 * -4;
    unaff_r7[2] = unaff_r5;
    do {
      while (iVar3 = *piVar9, *(char *)(iVar3 + 4) != '\x04') {
        iVar6 = *(int *)(iVar3 + 0xc);
        piVar9 = piVar9 + 4;
        func_0x0c4c8db0(iVar8 + 0x10 + iVar10,iVar3 + 0x10,iVar6);
        iVar10 = iVar10 + iVar6;
        if (unaff_r4 == piVar9) goto LAB_0c620982;
      }
      bVar1 = *(byte *)(iVar3 + 7);
      piVar9 = piVar9 + 4;
      func_0x0c4c8db0(iVar8 + 0x10 + iVar10,iVar3 + 0x10,(uint)bVar1);
      iVar10 = iVar10 + (uint)bVar1;
    } while (piVar9 != unaff_r4);
LAB_0c620982:
    unaff_r5 = unaff_r7[2];
  }
  iVar8 = unaff_r7[1];
  iVar3 = unaff_r7[3];
  *(int *)((int)unaff_r4 + iVar8) = iVar3;
  *(byte *)((int)unaff_r4 + iVar8 + 8) = *(byte *)(iVar3 + 4) | 0x40;
LAB_0c6207d4:
  do {
    unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + iVar7);
    *(int **)(unaff_r6 + 0xc) = unaff_r4;
    while( true ) {
      if (unaff_r5 < 2) {
        return;
      }
      uVar4 = (uint)*(byte *)(unaff_r4 + -6);
      if (1 < (uVar4 & 0xf) - 3) break;
      uVar5 = (uint)*(byte *)(unaff_r4 + -2);
      if ((uVar5 & 0xf) != 4) {
        if ((uVar5 & 0xf) != 3) break;
        FUN_0c619150();
        uVar5 = (uint)*(byte *)(unaff_r4 + -2);
        uVar4 = (uint)*(byte *)(unaff_r4 + -6);
      }
      if (uVar5 == 0x44) goto LAB_0c620892;
      while ((uVar4 != 0x44 || (*(char *)(unaff_r4[-8] + 7) != '\0'))) {
        iVar7 = unaff_r4[-4];
        if (*(char *)(iVar7 + 4) == '\x04') {
          unaff_r10 = (uint)*(byte *)(iVar7 + 7);
        }
        else {
          unaff_r10 = *(uint *)(iVar7 + 0xc);
        }
        if (unaff_r5 < 2) {
          iVar7 = 0;
          iVar3 = 1;
          unaff_r7[1] = 0xfffffff0;
          goto LAB_0c6208dc;
        }
        piVar9 = unaff_r4 + -8;
        iVar3 = 1;
        while( true ) {
          unaff_r8 = iVar3;
          if ((*(byte *)(piVar9 + 2) & 0xf) != 4) {
            if ((*(byte *)(piVar9 + 2) & 0xf) != 3) {
              unaff_r7[1] = unaff_r8 * -0x10;
              unaff_r5 = unaff_r5 - (unaff_r8 + -1);
              goto code_r0x0c6209cc;
            }
            FUN_0c619150();
          }
          iVar7 = *piVar9;
          uVar4 = ~unaff_r10;
          if (*(char *)(iVar7 + 4) == '\x04') {
            uVar5 = (uint)*(byte *)(iVar7 + 7);
          }
          else {
            uVar5 = *(uint *)(iVar7 + 0xc);
          }
          if (uVar4 <= uVar5) break;
          iVar3 = unaff_r8 + 1;
          unaff_r10 = unaff_r10 + uVar5;
          piVar9 = piVar9 + -4;
          if (unaff_r5 == iVar3) {
            iVar7 = unaff_r5 * -0x10;
            unaff_r5 = unaff_r5 - unaff_r8;
            unaff_r7[1] = iVar7;
            iVar7 = unaff_r8 * -0x10;
            goto LAB_0c6208dc;
          }
        }
        FUN_0c611ff0();
LAB_0c620892:
        if (*(char *)(unaff_r4[-4] + 7) == '\0') {
          unaff_r5 = unaff_r5 + -1;
          if ((uVar4 & 0xf) == 3) {
            FUN_0c619150();
            iVar7 = -0x10;
          }
          else {
            iVar7 = -0x10;
          }
          goto LAB_0c6207d4;
        }
      }
      unaff_r4[-8] = unaff_r4[-4];
      unaff_r4[-7] = unaff_r4[-3];
      *(char *)(unaff_r4 + -6) = (char)uVar5;
      unaff_r5 = unaff_r5 + -1;
      unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + -0x10);
      *(int **)(unaff_r6 + 0xc) = unaff_r4;
    }
    FUN_0c61eabc();
    iVar7 = -0x10;
    unaff_r5 = unaff_r5 + -1;
  } while( true );
}


