// FUN_0c620954 @ 0xc620954  (thumb)

void FUN_0c620954(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piVar7;
  uint uVar8;
  int unaff_r10;
  int iVar9;
  
code_r0x0c620954:
  unaff_r7[3] = param_1;
  piVar7 = unaff_r4 + unaff_r9 * 4;
  unaff_r7[2] = unaff_r5;
  do {
    while (iVar2 = *piVar7, *(char *)(iVar2 + 4) != '\x04') {
      iVar6 = *(int *)(iVar2 + 0xc);
      piVar7 = piVar7 + 4;
      func_0x0c4c8db0(param_1 + 0x10 + unaff_r10,iVar2 + 0x10,iVar6);
      unaff_r10 = unaff_r10 + iVar6;
      if (unaff_r4 == piVar7) goto LAB_0c620982;
    }
    bVar1 = *(byte *)(iVar2 + 7);
    piVar7 = piVar7 + 4;
    func_0x0c4c8db0(param_1 + 0x10 + unaff_r10,iVar2 + 0x10,(uint)bVar1);
    unaff_r10 = unaff_r10 + (uint)bVar1;
  } while (piVar7 != unaff_r4);
LAB_0c620982:
  unaff_r5 = unaff_r7[2];
LAB_0c620932:
  iVar6 = unaff_r7[1];
  iVar2 = unaff_r7[3];
  *(int *)((int)unaff_r4 + iVar6) = iVar2;
  *(byte *)((int)unaff_r4 + iVar6 + 8) = *(byte *)(iVar2 + 4) | 0x40;
LAB_0c6207d4:
  do {
    unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + unaff_r8);
    *(int **)(unaff_r6 + 0xc) = unaff_r4;
    while( true ) {
      if (unaff_r5 < 2) {
        return;
      }
      uVar3 = (uint)*(byte *)(unaff_r4 + -6);
      if (1 < (uVar3 & 0xf) - 3) break;
      uVar4 = (uint)*(byte *)(unaff_r4 + -2);
      if ((uVar4 & 0xf) != 4) {
        if ((uVar4 & 0xf) != 3) break;
        FUN_0c619150();
        uVar4 = (uint)*(byte *)(unaff_r4 + -2);
        uVar3 = (uint)*(byte *)(unaff_r4 + -6);
      }
      if (uVar4 == 0x44) goto LAB_0c620892;
      while ((uVar3 != 0x44 || (*(char *)(unaff_r4[-8] + 7) != '\0'))) {
        iVar2 = unaff_r4[-4];
        if (*(char *)(iVar2 + 4) == '\x04') {
          uVar8 = (uint)*(byte *)(iVar2 + 7);
        }
        else {
          uVar8 = *(uint *)(iVar2 + 0xc);
        }
        if (unaff_r5 < 2) {
          unaff_r8 = 0;
          iVar2 = 1;
          unaff_r7[1] = -0x10;
LAB_0c6208dc:
          if (0x28 < uVar8) {
            param_1 = FUN_0c61d614();
            unaff_r10 = 0;
            unaff_r9 = iVar2 * 0xfffffff;
            goto code_r0x0c620954;
          }
          iVar9 = 0;
          iVar6 = 0;
          unaff_r7[2] = iVar2 << 2;
          unaff_r7[3] = (int)(unaff_r4 + iVar2 * -4);
          *unaff_r7 = (int)unaff_r4;
          goto LAB_0c6208fa;
        }
        piVar7 = unaff_r4 + -8;
        iVar6 = 1;
        while( true ) {
          iVar2 = iVar6;
          if ((*(byte *)(piVar7 + 2) & 0xf) != 4) {
            if ((*(byte *)(piVar7 + 2) & 0xf) != 3) {
              unaff_r7[1] = iVar2 * -0x10;
              unaff_r5 = unaff_r5 - (iVar2 + -1);
              unaff_r8 = (1 - iVar2) * 0x10;
              goto LAB_0c6208dc;
            }
            FUN_0c619150();
          }
          iVar6 = *piVar7;
          uVar3 = ~uVar8;
          if (*(char *)(iVar6 + 4) == '\x04') {
            uVar4 = (uint)*(byte *)(iVar6 + 7);
          }
          else {
            uVar4 = *(uint *)(iVar6 + 0xc);
          }
          if (uVar3 <= uVar4) break;
          iVar6 = iVar2 + 1;
          uVar8 = uVar8 + uVar4;
          piVar7 = piVar7 + -4;
          if (unaff_r5 == iVar6) {
            iVar9 = unaff_r5 * -0x10;
            unaff_r5 = unaff_r5 - iVar2;
            unaff_r7[1] = iVar9;
            unaff_r8 = iVar2 * -0x10;
            iVar2 = iVar6;
            goto LAB_0c6208dc;
          }
        }
        FUN_0c611ff0();
LAB_0c620892:
        if (*(char *)(unaff_r4[-4] + 7) == '\0') {
          unaff_r5 = unaff_r5 + -1;
          if ((uVar3 & 0xf) == 3) {
            FUN_0c619150();
            unaff_r8 = -0x10;
          }
          else {
            unaff_r8 = -0x10;
          }
          goto LAB_0c6207d4;
        }
      }
      unaff_r4[-8] = unaff_r4[-4];
      unaff_r4[-7] = unaff_r4[-3];
      *(char *)(unaff_r4 + -6) = (char)uVar4;
      unaff_r5 = unaff_r5 + -1;
      unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + -0x10);
      *(int **)(unaff_r6 + 0xc) = unaff_r4;
    }
    FUN_0c61eabc();
    unaff_r8 = -0x10;
    unaff_r5 = unaff_r5 + -1;
  } while( true );
  while( true ) {
    iVar5 = *(int *)(iVar2 + 0xc);
    func_0x0c4c8db0(iVar6 + 0x10 + (int)unaff_r7,iVar2 + 0x10,iVar5);
    iVar9 = iVar9 + 4;
    iVar6 = iVar6 + iVar5;
    if (iVar9 == unaff_r7[2]) break;
LAB_0c6208fa:
    iVar2 = *(int *)(unaff_r7[3] + iVar9 * 4);
    if (*(char *)(iVar2 + 4) == '\x04') {
      bVar1 = *(byte *)(iVar2 + 7);
      func_0x0c4c8db0(iVar6 + 0x10 + (int)unaff_r7,iVar2 + 0x10,(uint)bVar1);
      iVar9 = iVar9 + 4;
      iVar6 = iVar6 + (uint)bVar1;
      if (unaff_r7[2] == iVar9) break;
      goto LAB_0c6208fa;
    }
  }
  unaff_r4 = (int *)*unaff_r7;
  iVar2 = FUN_0c61d670();
  unaff_r7[3] = iVar2;
  goto LAB_0c620932;
}


