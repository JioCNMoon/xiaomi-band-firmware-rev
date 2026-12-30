// FUN_0c1e4d3a @ 0xc1e4d3a  (thumb)

undefined4 FUN_0c1e4d3a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  ulonglong uVar8;
  
  uVar8 = CONCAT44(unaff_r4,param_3);
  do {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),param_2,(int)uVar8,(int)(uVar8 >> 0x20));
    do {
      uVar8 = FUN_0c1c7794();
      iVar5 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if ((iVar5 == 6) || (iVar2 = FUN_0c1ceb10(), iVar2 < 0)) {
LAB_0c1e4d44:
        iVar2 = *(int *)(unaff_r7 + 4);
        iVar4 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0x10) = iVar5;
        if (iVar2 != 0) {
LAB_0c1e4d4e:
          *(int *)(unaff_r7 + 0xc) = iVar5;
          iVar5 = 0;
          do {
            iVar6 = *(int *)(unaff_r8 + iVar5 * 8);
            if ((0xd3 < iVar6) &&
               (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar6 * 4),
               iVar6 = *piVar3 + -1, *piVar3 = iVar6, iVar6 < 1)) {
              FUN_0c1b3ab0();
            }
            iVar5 = iVar5 + 1;
          } while (iVar4 != iVar5);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
          iVar2 = extraout_r1_00;
        }
        goto LAB_0c1e4d94;
      }
      iVar2 = FUN_0c1c86a8();
      FUN_0c1b8b74();
      unaff_r11 = unaff_r11 + 1;
      if (iVar2 < 0) goto LAB_0c1e4d44;
      iVar4 = *(int *)(unaff_r7 + 0x10);
      if (unaff_r11 == iVar4) {
        iVar2 = *(int *)(unaff_r7 + 4);
        *(int *)(unaff_r7 + 0x10) = iVar5;
        if (iVar2 != 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          goto LAB_0c1e4d4e;
        }
        *(undefined4 *)(unaff_r7 + 8) = 0;
        iVar2 = 0;
LAB_0c1e4d94:
        if ((*(uint *)(unaff_r7 + 0x14) < 0xfffffff5) ||
           (iVar4 = *unaff_r9, *unaff_r9 = iVar4 + -1, 0 < iVar4 + -1)) {
          uVar7 = *(uint *)(unaff_r7 + 0x10);
        }
        else {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
          uVar7 = *(uint *)(unaff_r7 + 0x10);
          iVar2 = extraout_r1_01;
        }
        if ((0xfffffff4 < uVar7) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar2,piVar1,iVar5);
          return *(undefined4 *)(unaff_r7 + 8);
        }
        return *(undefined4 *)(unaff_r7 + 8);
      }
    } while ((uVar8 < 0xfffffff500000000) ||
            (iVar5 = *piVar1, *piVar1 = iVar5 + -1, param_2 = extraout_r1, 0 < iVar5 + -1));
  } while( true );
}


