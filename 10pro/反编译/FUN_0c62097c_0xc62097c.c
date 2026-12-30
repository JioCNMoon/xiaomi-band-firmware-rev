// FUN_0c62097c @ 0xc62097c  (thumb)

void FUN_0c62097c(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  uint uVar8;
  int unaff_r10;
  int *piVar9;
  int iVar10;
  int unaff_r11;
  
code_r0x0c62097c:
  unaff_r10 = unaff_r10 + unaff_r5;
  if (unaff_r4 != unaff_r9) goto LAB_0c620960;
LAB_0c620982:
  iVar7 = unaff_r7[2];
LAB_0c620932:
  iVar5 = unaff_r7[1];
  iVar3 = unaff_r7[3];
  *(int *)((int)unaff_r4 + iVar5) = iVar3;
  *(byte *)((int)unaff_r4 + iVar5 + 8) = *(byte *)(iVar3 + 4) | 0x40;
LAB_0c6207d4:
  do {
    unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + unaff_r8);
    *(int **)(unaff_r6 + 0xc) = unaff_r4;
    while( true ) {
      if (iVar7 < 2) {
        return;
      }
      uVar2 = (uint)*(byte *)(unaff_r4 + -6);
      if (1 < (uVar2 & 0xf) - 3) break;
      uVar4 = (uint)*(byte *)(unaff_r4 + -2);
      if ((uVar4 & 0xf) != 4) {
        if ((uVar4 & 0xf) != 3) break;
        FUN_0c619150();
        uVar4 = (uint)*(byte *)(unaff_r4 + -2);
        uVar2 = (uint)*(byte *)(unaff_r4 + -6);
      }
      if (uVar4 == 0x44) goto LAB_0c620892;
      while ((uVar2 != 0x44 || (*(char *)(unaff_r4[-8] + 7) != '\0'))) {
        iVar3 = unaff_r4[-4];
        if (*(char *)(iVar3 + 4) == '\x04') {
          uVar8 = (uint)*(byte *)(iVar3 + 7);
        }
        else {
          uVar8 = *(uint *)(iVar3 + 0xc);
        }
        if (iVar7 < 2) {
          unaff_r8 = 0;
          iVar3 = 1;
          unaff_r7[1] = -0x10;
LAB_0c6208dc:
          if (0x28 < uVar8) {
            iVar5 = FUN_0c61d614();
            unaff_r10 = 0;
            unaff_r7[3] = iVar5;
            unaff_r9 = unaff_r4 + iVar3 * -4;
            unaff_r11 = iVar5 + 0x10;
            unaff_r7[2] = iVar7;
            goto LAB_0c620960;
          }
          iVar10 = 0;
          iVar5 = 0;
          unaff_r7[2] = iVar3 << 2;
          unaff_r7[3] = (int)(unaff_r4 + iVar3 * -4);
          *unaff_r7 = (int)unaff_r4;
          goto LAB_0c6208fa;
        }
        piVar9 = unaff_r4 + -8;
        iVar5 = 1;
        while( true ) {
          iVar3 = iVar5;
          if ((*(byte *)(piVar9 + 2) & 0xf) != 4) {
            if ((*(byte *)(piVar9 + 2) & 0xf) != 3) {
              unaff_r7[1] = iVar3 * -0x10;
              iVar7 = iVar7 - (iVar3 + -1);
              unaff_r8 = (1 - iVar3) * 0x10;
              goto LAB_0c6208dc;
            }
            FUN_0c619150();
          }
          iVar5 = *piVar9;
          uVar2 = ~uVar8;
          if (*(char *)(iVar5 + 4) == '\x04') {
            uVar4 = (uint)*(byte *)(iVar5 + 7);
          }
          else {
            uVar4 = *(uint *)(iVar5 + 0xc);
          }
          if (uVar2 <= uVar4) break;
          iVar5 = iVar3 + 1;
          uVar8 = uVar8 + uVar4;
          piVar9 = piVar9 + -4;
          if (iVar7 == iVar5) {
            iVar10 = iVar7 * -0x10;
            iVar7 = iVar7 - iVar3;
            unaff_r7[1] = iVar10;
            unaff_r8 = iVar3 * -0x10;
            iVar3 = iVar5;
            goto LAB_0c6208dc;
          }
        }
        FUN_0c611ff0();
LAB_0c620892:
        if (*(char *)(unaff_r4[-4] + 7) == '\0') {
          iVar7 = iVar7 + -1;
          if ((uVar2 & 0xf) == 3) {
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
      iVar7 = iVar7 + -1;
      unaff_r4 = (int *)(*(int *)(unaff_r6 + 0xc) + -0x10);
      *(int **)(unaff_r6 + 0xc) = unaff_r4;
    }
    FUN_0c61eabc();
    unaff_r8 = -0x10;
    iVar7 = iVar7 + -1;
  } while( true );
  while( true ) {
    iVar6 = *(int *)(iVar3 + 0xc);
    func_0x0c4c8db0(iVar5 + 0x10 + (int)unaff_r7,iVar3 + 0x10,iVar6);
    iVar10 = iVar10 + 4;
    iVar5 = iVar5 + iVar6;
    if (iVar10 == unaff_r7[2]) break;
LAB_0c6208fa:
    iVar3 = *(int *)(unaff_r7[3] + iVar10 * 4);
    if (*(char *)(iVar3 + 4) == '\x04') {
      bVar1 = *(byte *)(iVar3 + 7);
      func_0x0c4c8db0(iVar5 + 0x10 + (int)unaff_r7,iVar3 + 0x10,(uint)bVar1);
      iVar10 = iVar10 + 4;
      iVar5 = iVar5 + (uint)bVar1;
      if (unaff_r7[2] == iVar10) break;
      goto LAB_0c6208fa;
    }
  }
  unaff_r4 = (int *)*unaff_r7;
  iVar3 = FUN_0c61d670();
  unaff_r7[3] = iVar3;
  goto LAB_0c620932;
  while( true ) {
    bVar1 = *(byte *)(iVar7 + 7);
    unaff_r9 = unaff_r9 + 4;
    func_0x0c4c8db0(unaff_r11 + unaff_r10,iVar7 + 0x10,(uint)bVar1);
    unaff_r10 = unaff_r10 + (uint)bVar1;
    if (unaff_r9 == unaff_r4) break;
LAB_0c620960:
    iVar7 = *unaff_r9;
    if (*(char *)(iVar7 + 4) != '\x04') {
      unaff_r5 = *(int *)(iVar7 + 0xc);
      unaff_r9 = unaff_r9 + 4;
      func_0x0c4c8db0(unaff_r11 + unaff_r10,iVar7 + 0x10,unaff_r5);
      goto code_r0x0c62097c;
    }
  }
  goto LAB_0c620982;
}


