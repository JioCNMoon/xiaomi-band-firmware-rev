/* remote_camera @ 0xc2d2d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int remote_camera(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined1 uVar8;
  
  do {
    func_0x0c130d74(3,_DAT_0c2d2dc8,unaff_r6);
    if (unaff_r5 != -0xe) {
      return unaff_r5;
    }
    if (*(code **)(unaff_r4 + 0x158) == (code *)0x0) {
      return -0xe;
    }
    iVar4 = (**(code **)(unaff_r4 + 0x158))(*(undefined4 *)(unaff_r4 + 0x15c));
    if (iVar4 == 0) {
      return -0xe;
    }
    if (unaff_r10 <= *(int *)(unaff_r4 + 0x1a8)) {
      return 0;
    }
    unaff_r5 = (**(code **)(**(int **)(unaff_r4 + 0x18) + 0x1c))();
    if (unaff_r5 == 0) {
      *(int *)(unaff_r4 + 0x1a8) = unaff_r10;
      return 0;
    }
    iVar4 = *(int *)(unaff_r4 + 4);
    if (unaff_r5 == -0xe) {
      uVar8 = 0x41;
      uVar6 = 0x6e;
      unaff_r6 = pcRam0c2d2dcc;
    }
    else {
      uVar8 = 0x45;
      uVar6 = 0x72;
      unaff_r6 = pcRam0c2d2dc0;
    }
    pcVar7 = unaff_r6;
    do {
      if (pcVar7[1] == '\0') {
        pcVar7 = pcVar7 + 1;
        break;
      }
      if (pcVar7[2] == '\0') {
        pcVar7 = pcVar7 + 2;
        break;
      }
      if (pcVar7[3] == '\0') {
        pcVar7 = pcVar7 + 3;
        break;
      }
      pcVar7 = pcVar7 + 4;
    } while (*pcVar7 != '\0');
    *(int *)(unaff_r7 + 0xc) = (int)pcVar7 - (int)unaff_r6;
    if ((int)pcVar7 - (int)unaff_r6 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = uVar6;
      iVar2 = func_0x0c2d2330(iVar4 + 0x44,unaff_r7 + 0xc);
      if (iVar2 == 0) {
        iVar3 = *(int *)(iVar4 + 0x4c);
        iVar2 = *(int *)(unaff_r7 + 0xc);
        *(int *)(iVar4 + 0x4c) = iVar3 + iVar2;
        iVar5 = *(int *)(iVar4 + 0x48) + iVar3;
        if (((iVar2 != 0) && (*(undefined1 *)(*(int *)(iVar4 + 0x48) + iVar3) = uVar8, iVar2 != 1))
           && (*(char *)(iVar5 + 1) = (char)*(undefined4 *)(unaff_r7 + 4), iVar2 != 2)) {
          *(char *)(iVar5 + 2) = unaff_r6[2];
          pcVar7 = unaff_r6;
          while (iVar2 != 3) {
            iVar2 = iVar2 + -4;
            *(char *)(iVar5 + 3) = pcVar7[3];
            if (((iVar2 == 0) || (*(char *)(iVar5 + 4) = pcVar7[4], iVar2 == 1)) ||
               (*(char *)(iVar5 + 5) = pcVar7[5], iVar2 == 2)) break;
            pcVar1 = pcVar7 + 6;
            pcVar7 = pcVar7 + 4;
            *(char *)(iVar5 + 6) = *pcVar1;
            iVar5 = iVar5 + 4;
          }
        }
      }
    }
    func_0x0c2d25d8(iVar4 + 0x44,uRam0c2d2dc4);
  } while( true );
}

