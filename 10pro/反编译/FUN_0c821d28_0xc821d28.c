// FUN_0c821d28 @ 0xc821d28  (thumb)

undefined4 FUN_0c821d28(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  uint uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  
  do {
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(in_r3 + 0x10) <= unaff_r8) {
      FUN_0c820af8(*unaff_r6);
      return 0;
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14);
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + unaff_r8 * 4), iVar2 == 0)) {
      FUN_0c85475c(3,0x2cc9e168,0x2cc98318,0x2d);
    }
    else {
      uVar5 = *unaff_r6;
      if (*(int **)(iVar2 + 0x20) != (int *)0x0) {
        uVar7 = *(undefined4 *)(**(int **)(iVar2 + 0x20) + 0x18);
        uVar1 = func_0x0c4c85b0(uVar7);
        if (uVar1 < 0xb) {
          *(char *)(unaff_r7 + 0x14) = (char)(uVar1 << 1);
          iVar3 = unaff_r7 + 0x15;
          if (uVar1 != 0) goto LAB_0c821ea6;
        }
        else {
          uVar4 = uVar1 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c689664(uVar4);
          *(uint *)(unaff_r7 + 0x18) = uVar1;
          *(int *)(unaff_r7 + 0x1c) = iVar3;
          *(uint *)(unaff_r7 + 0x14) = uVar4 | 1;
LAB_0c821ea6:
          iVar3 = func_0x0c4c7d80(iVar3,uVar7,uVar1);
        }
        *(undefined1 *)(iVar3 + uVar1) = 0;
        iVar3 = FUN_0c820dd4(uVar5,unaff_r7 + 0x14);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
        }
        if (iVar3 == 0) goto LAB_0c821d26;
      }
      FUN_0c820b04(*unaff_r6);
      FUN_0c820dbc(*unaff_r6);
      iVar3 = *(int *)(iVar2 + 0x14);
      iVar8 = *(int *)(iVar2 + 0x18);
      FUN_0c820dbc(*unaff_r6);
      if (iVar3 != 0) {
        iVar6 = 0;
        piVar9 = (int *)(iVar8 + -4);
        *(int *)(unaff_r7 + 8) = iVar2;
        do {
          piVar9 = piVar9 + 1;
          iVar8 = *piVar9;
          uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x10);
          iVar2 = func_0x0c4c9518(uVar5,0x2cc9df6c);
          if (iVar2 == 0) {
            iVar2 = *(int *)(unaff_r7 + 8);
            if (((*(int *)(iVar8 + 0x10) == 8) && (iVar3 = *(int *)(iVar8 + 0x18), iVar3 != 0)) &&
               (uVar1 = *(uint *)(iVar3 + 0xc), uVar1 != 0)) {
              *(uint *)(unaff_r7 + 4) = unaff_r8;
              uVar4 = 0;
              do {
                iVar8 = *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4);
                uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x10);
                iVar2 = func_0x0c4c9518(uVar5,0x2cc9d230);
                if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(uVar5,0x2ccbab00), iVar2 == 0)) {
                  FUN_0c821bd0(unaff_r6,uVar5,iVar8);
                  uVar1 = *(uint *)(iVar3 + 0xc);
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar1);
              unaff_r8 = *(uint *)(unaff_r7 + 4);
              iVar2 = *(int *)(unaff_r7 + 8);
            }
            goto LAB_0c821e06;
          }
          iVar6 = iVar6 + 1;
          FUN_0c821bd0(unaff_r6,uVar5,iVar8);
        } while (iVar3 != iVar6);
        iVar2 = *(int *)(unaff_r7 + 8);
      }
LAB_0c821e06:
      FUN_0c820dc8(*unaff_r6);
      FUN_0c820dc8(*unaff_r6);
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar1 = 0;
        do {
          while ((iVar3 = *(int *)(*(int *)(iVar2 + 0x10) + uVar1 * 4), iVar3 == 0 ||
                 (*(int *)(iVar3 + 0x10) == 0))) {
            FUN_0c85475c(3,0x2cc9e1b4,0x2cc98318,0x41);
            uVar1 = uVar1 + 1;
            if (*(uint *)(iVar2 + 0xc) <= uVar1) goto LAB_0c821e64;
          }
          uVar5 = FUN_0c820ad0(*(undefined4 *)(iVar3 + 0xc));
          if (*(int *)(iVar3 + 0x10) == 0) {
            FUN_0c85475c(3,0x2cc9e210,0x2cc98318,0x48);
          }
          else {
            FUN_0c820ba8(*unaff_r6,*(int *)(iVar3 + 0x10),uVar5);
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(iVar2 + 0xc));
      }
LAB_0c821e64:
      FUN_0c820b10(*unaff_r6);
    }
LAB_0c821d26:
    in_r3 = *(int *)(unaff_r7 + 0xc);
  } while( true );
}


