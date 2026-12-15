// FUN_0c8454a0 @ 0xc8454a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8454a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r5;
  int iVar8;
  char *pcVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  
  piVar7 = (int *)(uint)*(ushort *)(unaff_r4 + 0x2e);
  iVar10 = param_4;
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c8454f4:
  func_0x0c5973b8(*(undefined4 *)(param_4 + 4),0x2cbe8de4,0x2cbd9654,param_4,iVar10);
  func_0x0c5973b8(*(undefined4 *)(*piVar7 + (unaff_r5 + 0xa2) * 4 + 4),0x2ccbb604);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x14);
  iVar8 = (unaff_r5 + 0xa2) * 4;
  func_0x0c597290(*(undefined4 *)(*piVar7 + iVar8 + 4),7,uVar11,uVar11);
  func_0x0c595b38(*(undefined4 *)(*piVar7 + iVar8 + 4),1,uVar11);
  iVar8 = *(int *)(*piVar7 + unaff_r9 * 4 + 4);
  if (iVar8 == 0) {
    iVar8 = *(int *)(unaff_r7 + 0x14);
    pcVar9 = (char *)0x2cbd9654;
    iVar2 = func_0x0c596de8(iVar8);
    goto LAB_0c84555c;
  }
  pcVar9 = (char *)0x2cbd9654;
LAB_0c84554a:
  if (*pcVar9 != '\0') {
    iVar2 = func_0x0c596100(iVar8,0,0x5a);
    *(int *)(unaff_r7 + 0x138) = iVar2;
    uVar11 = func_0x0c596100(iVar8,0,0x5b);
    *(undefined4 *)(unaff_r7 + 0x138) = uVar11;
    if (iVar2 != 0) {
      uVar3 = func_0x0c5975d8(pcVar9);
      iVar2 = func_0x0c596ea0(pcVar9,uVar3,iVar2,uVar11);
    }
    iVar8 = func_0x0c596de8(*(undefined4 *)(*piVar7 + unaff_r9 * 4 + 4));
    iVar5 = *piVar7;
    if (iVar2 <= iVar8) goto LAB_0c845564;
    goto LAB_0c8456c6;
  }
  iVar2 = func_0x0c596de8(iVar8);
  iVar8 = 0;
LAB_0c84555c:
  do {
    iVar5 = *piVar7;
    if (iVar2 < iVar8) {
LAB_0c8456c6:
      iVar2 = unaff_r5 * 0x18 + 0x228;
      iVar8 = func_0x0c597140(iVar5 + iVar2,pcVar9);
      if (iVar8 != 0) {
        FUN_0ca4ee20(*piVar7 + iVar2,pcVar9,0x17);
        iVar12 = *piVar7;
        *(undefined1 *)(unaff_r5 * 0x18 + iVar12 + 0x23f) = 0;
        iVar5 = unaff_r5 * 0x78;
        *(int *)(unaff_r7 + 8) = iVar5 + 0x44;
        func_0x0c595d30(iVar12 + iVar5 + 0x44);
        *(undefined **)(iVar12 + iVar5 + 0x54) = &UNK_0c845b71;
        iVar2 = *(int *)(unaff_r7 + 8);
        iVar8 = *piVar7;
        *(undefined2 *)(iVar12 + iVar5 + 0x8c) = 1;
        func_0x0c597090(*(undefined4 *)(iVar8 + unaff_r9 * 4 + 4),iVar2 + iVar8,0);
        iVar8 = *piVar7 + unaff_r5 * 4;
        *(undefined4 *)(iVar5 + *piVar7 + 0x60) = *(undefined4 *)(iVar8 + 4);
        func_0x0c596ca0(*(undefined4 *)(iVar8 + 0x34),3);
        func_0x0c5973b8(*(undefined4 *)(*piVar7 + unaff_r9 * 4 + 4),0x2cbe8de4,pcVar9);
        *(undefined1 *)(*piVar7 + unaff_r5 + 0x224) = 1;
        uVar4 = (undefined1)*(undefined4 *)(unaff_r7 + 0xc);
        goto LAB_0c84556c;
      }
    }
LAB_0c845564:
    do {
      while( true ) {
        uVar4 = *(undefined1 *)(*piVar7 + unaff_r5 + 0x224);
LAB_0c84556c:
        *(undefined1 *)(unaff_r7 + 0x18 + unaff_r5) = uVar4;
        do {
          iVar2 = unaff_r8;
          iVar8 = unaff_r5;
          unaff_r5 = iVar8 + 1;
          unaff_r8 = iVar2 + 0x18;
          if (unaff_r5 == 4) {
            iVar10 = *(int *)(unaff_r7 + 0x10);
            func_0x0c597338(1);
            if (iVar10 != 0) {
              if (*(char *)(unaff_r7 + 0x18) == '\0') {
                FUN_0c8748bc(*(undefined4 *)(*piVar7 + 4));
              }
              if (iVar10 != 1) {
                if (*(char *)(unaff_r7 + 0x19) == '\0') {
                  FUN_0c8748bc(*(undefined4 *)(*piVar7 + 8));
                }
                if (iVar10 != 2) {
                  if (*(char *)(unaff_r7 + 0x1a) == '\0') {
                    FUN_0c8748bc(*(undefined4 *)(*piVar7 + 0xc));
                  }
                  if ((iVar10 != 3) && (*(char *)(unaff_r7 + 0x1b) == '\0')) {
                    iVar10 = *(int *)(*piVar7 + 0x10);
                    *(undefined4 *)(unaff_r7 + 0x25c) = *(undefined4 *)(unaff_r7 + 0x248);
                    *(byte *)(iVar10 + 0x3d) = *(byte *)(iVar10 + 0x3d) | 2;
                    return;
                  }
                }
              }
            }
            return;
          }
        } while (*(int *)(unaff_r7 + 0x10) <= unaff_r5);
        uVar11 = *(undefined4 *)(*piVar7 + unaff_r5 * 4 + 0x24);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          func_0x0c5963e8(uVar11,0x2ccb4884);
          unaff_r9 = iVar8 + 0xd;
          param_4 = *piVar7 + unaff_r9 * 4;
          goto LAB_0c8454f4;
        }
        func_0x0c5963e8(uVar11,*(undefined4 *)(iVar2 + 0x28));
        if (unaff_r5 == 0) {
          pcVar9 = (char *)FUN_0ca41974(uRam2cdc3eb0);
        }
        else if (unaff_r5 == 1) {
          pcVar9 = (char *)FUN_0ca41974(uRam2cdc3ea4);
        }
        else {
          uVar6 = (uint)*(byte *)(iVar2 + 0x2c);
          if (6 < uVar6) {
            uVar6 = 0;
          }
          pcVar9 = (char *)FUN_0ca41974(*(undefined4 *)(uVar6 * 4 + 0x2cdc3fec));
        }
        if (pcVar9 != (char *)0x0) {
          func_0x0c5973b8(*(undefined4 *)(*piVar7 + (iVar8 + 0xd) * 4 + 4),0x2cbe8de4,pcVar9);
        }
        unaff_r9 = iVar8 + 0xd;
        iVar8 = iVar8 + 0xa3;
        uVar11 = *(undefined4 *)(*piVar7 + iVar8 * 4 + 4);
        sVar1 = *(short *)(iVar2 + 0x20);
        *(int *)(unaff_r7 + 4) = (int)*(short *)(iVar2 + 0x24);
        *(int *)(unaff_r7 + 8) = (int)sVar1;
        FUN_0c9081b0(unaff_r7 + 0x138);
        iVar2 = func_0x0c597140(unaff_r7 + 0x138,0x2cc5cea0);
        if (iVar2 == 0) {
          if (*(int *)(unaff_r7 + 4) < 0) {
            iVar2 = -*(int *)(unaff_r7 + 4);
            if (*(int *)(unaff_r7 + 8) < 0) {
              func_0x0c5973b8(uVar11,0x2ccbb44c,iVar2,-*(int *)(unaff_r7 + 8));
            }
            else {
              func_0x0c5973b8(uVar11,0x2ccbb440,iVar2);
            }
          }
          else {
            func_0x0c5973b8(uVar11,0x2ccbb434);
          }
          func_0x0c597700(uVar11,0);
        }
        else {
          func_0x0c5973b8(uVar11,0x2cca8b44);
          FUN_0c9081b0(unaff_r7 + 0x138);
          iVar2 = func_0x0c597140(unaff_r7 + 0x138,0x2cc5cea8);
          if (iVar2 == 0) {
            func_0x0c597700(uVar11,0);
          }
        }
        FUN_0c84d4ec(*(undefined4 *)(*piVar7 + iVar8 * 4 + 4),0x9c,*piVar7 + unaff_r5 * 0x78 + 0x29c
                     ,1);
        func_0x0c597290(*(undefined4 *)(*piVar7 + iVar8 * 4 + 4),7,0);
        func_0x0c595b38(*(undefined4 *)(*piVar7 + iVar8 * 4 + 4),1,0);
        iVar8 = *(int *)(*piVar7 + unaff_r9 * 4 + 4);
        if (iVar8 == 0) break;
        if (pcVar9 != (char *)0x0) goto LAB_0c84554a;
        func_0x0c596de8(iVar8);
      }
      iVar2 = func_0x0c596de8(0);
    } while (pcVar9 == (char *)0x0);
    iVar8 = 0;
  } while( true );
}


