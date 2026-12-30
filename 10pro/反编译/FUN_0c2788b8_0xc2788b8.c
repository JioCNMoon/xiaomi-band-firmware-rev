// FUN_0c2788b8 @ 0xc2788b8  (thumb)

undefined4 FUN_0c2788b8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *piVar9;
  int unaff_r8;
  int *unaff_r10;
  undefined4 *puVar10;
  char in_NG;
  char in_OV;
  
  do {
    piVar9 = unaff_r5;
    if (in_NG != in_OV) {
      FUN_0c2747cc();
      FUN_0c27ae88(*(int *)(unaff_r4 + 0x1c) - unaff_r6);
    }
LAB_0c2787ea:
    do {
      iVar2 = FUN_0c2748a8();
      if ((iVar2 != 0) || ((*(int *)(unaff_r4 + 0x14) != 0 && (iVar2 = FUN_0c26eec4(), iVar2 != 0)))
         ) {
FUN_0c278a9c:
        *(int *)(unaff_r7 + 0x24) = unaff_r8;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
LAB_0c27892c:
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (iVar2 == 0) goto LAB_0c2784b2;
          *(int *)(unaff_r7 + 0x24) = iVar2;
        }
        iVar2 = *(int *)(unaff_r4 + 0x34);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x2d8) != 0) {
            FUN_0c27b85c();
            *(undefined4 *)(iVar2 + 0x2d8) = 0;
          }
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x2dc));
          *(undefined4 *)(iVar2 + 0x2dc) = 0;
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x2e0));
          *(undefined4 *)(iVar2 + 0x2e0) = 0;
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x2e4));
          *(undefined4 *)(iVar2 + 0x2e4) = 0;
          if (*(int *)(iVar2 + 0x2d4) != 0) {
            FUN_0c27b85c();
            *(undefined4 *)(iVar2 + 0x2d4) = 0;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c2784b2:
        piVar9 = (int *)*puVar10;
        if (piVar9 != (int *)0x0) {
          iVar2 = *(int *)(unaff_r7 + 0x2c);
          *(int *)(unaff_r7 + 0x24) = unaff_r4;
          *(undefined4 **)(unaff_r7 + 0x2c) = puVar10;
          while( true ) {
            iVar3 = FUN_0c274978(*(undefined4 *)(unaff_r7 + 0x24),piVar9,iVar2,unaff_r7 + 0x3c);
            if (iVar2 == 0) {
              iVar2 = iVar3;
            }
            FUN_0c278ae8(piVar9[2]);
            piVar8 = (int *)*piVar9;
            piVar4 = (int *)piVar9[1];
            if (piVar4 == (int *)0x0) {
              **(int **)(unaff_r7 + 0x2c) = (int)piVar8;
            }
            else {
              *piVar4 = (int)piVar8;
            }
            iVar3 = *unaff_r10 + -1;
            iVar5 = unaff_r10[1] + -1 + (uint)(*unaff_r10 != 0);
            if (piVar8 == (int *)0x0) break;
            piVar8[1] = (int)piVar4;
            aod_alarm_cb(piVar9);
            *unaff_r10 = iVar3;
            unaff_r10[1] = iVar5;
            piVar9 = piVar8;
          }
          unaff_r4 = *(int *)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0x2c) = iVar2;
          **(int **)(unaff_r7 + 0x28) = (int)piVar4;
          aod_alarm_cb(piVar9);
          *unaff_r10 = iVar3;
          unaff_r10[1] = iVar5;
        }
        uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
        **(undefined2 **)(unaff_r7 + 0x1c) = *(undefined2 *)(unaff_r7 + 0x1a);
        FUN_0c25fbfc(uVar1);
        if (*(int *)(unaff_r4 + 0x14) != 0) {
          FUN_0c26efec();
          FUN_0c26f06c(unaff_r4);
        }
        FUN_0c27ca04(unaff_r4);
        return *(undefined4 *)(unaff_r7 + 0x2c);
      }
      FUN_0c27bb54(unaff_r7 + 0x40);
      iVar2 = FUN_0c2414a0(piVar9[4]);
      iVar3 = FUN_0c274978();
      unaff_r8 = iVar3;
      if (*(char *)(unaff_r7 + 0x38) != '\0') {
        FUN_0c27ae88(*(undefined4 *)(unaff_r7 + 0x3c));
        goto LAB_0c2787ea;
      }
      if (iVar3 == 2) {
        uVar7 = *(uint *)(unaff_r7 + 0xc);
      }
      else {
        uVar7 = iVar3 - 0x1bU & 0xff;
        if (uVar7 < 0x16) {
          uVar7 = 0x214001U >> uVar7 & 1;
          if (uVar7 == 0) {
LAB_0c2788d4:
            uVar7 = (uint)*(byte *)(unaff_r4 + 0x18);
            if (uVar7 == 0) goto LAB_0c2788da;
          }
        }
        else {
          if (iVar3 != 0) goto LAB_0c2788d4;
LAB_0c2788da:
          iVar2 = FUN_0c275128();
          uVar7 = *(uint *)(unaff_r7 + 0xc);
          unaff_r8 = iVar2;
          if (iVar2 == 0) {
            uVar7 = 0;
            unaff_r8 = iVar3;
          }
        }
      }
      unaff_r5 = (int *)*piVar9;
      piVar4 = (int *)piVar9[1];
      if (piVar4 == (int *)0x0) {
        **(int **)(unaff_r7 + 0x10) = (int)unaff_r5;
      }
      else {
        *piVar4 = (int)unaff_r5;
      }
      iVar3 = *unaff_r10;
      iVar6 = unaff_r10[1];
      iVar5 = iVar3 + -1;
      *(uint *)(unaff_r7 + 0x24) = uVar7;
      iVar3 = iVar6 + -1 + (uint)(iVar3 != 0);
      if (unaff_r5 == (int *)0x0) {
        *(int *)(unaff_r7 + 0x24) = unaff_r8;
        *(int *)(unaff_r7 + 0xc) = iVar5;
        **(int **)(unaff_r7 + 0x28) = (int)piVar4;
        *(int *)(unaff_r7 + 0x14) = iVar3;
        puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
        aod_alarm_cb(piVar9);
        iVar3 = *(int *)(unaff_r7 + 0x14);
        *unaff_r10 = *(int *)(unaff_r7 + 0xc);
        unaff_r10[1] = iVar3;
        goto LAB_0c27892c;
      }
      unaff_r5[1] = (int)piVar4;
      *(int *)(unaff_r7 + 0x14) = iVar5;
      aod_alarm_cb(piVar9);
      iVar5 = *(int *)(unaff_r7 + 0x24);
      *unaff_r10 = *(int *)(unaff_r7 + 0x14);
      unaff_r10[1] = iVar3;
      if (iVar5 != 0) goto FUN_0c278a9c;
      piVar9 = unaff_r5;
    } while (*(int *)(unaff_r4 + 0x1c) == 0);
    FUN_0c27bb54((undefined4 *)(unaff_r7 + 0x50));
    unaff_r6 = FUN_0c27bba4(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54),
                            *(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c));
    in_OV = SBORROW4(unaff_r6,*(int *)(unaff_r4 + 0x1c));
    in_NG = unaff_r6 - *(int *)(unaff_r4 + 0x1c) < 0;
  } while( true );
}


