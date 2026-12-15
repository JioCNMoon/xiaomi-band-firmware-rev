// FUN_0c9423c0 @ 0xc9423c0  (thumb)

undefined4 FUN_0c9423c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar8;
  int unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  
  do {
    *unaff_r10 = param_4 + unaff_r9;
    *(undefined4 *)(unaff_r5 + 0x4c) = param_1;
    unaff_r8 = unaff_r8 + unaff_r9;
    while( true ) {
      if (*(int *)(unaff_r5 + 0x44) == 0x112) {
        if (*(int *)(unaff_r5 + 0x24) != 0) {
          return 1;
        }
        uVar4 = 1;
        goto LAB_0c9424ae;
      }
      if (unaff_r11 <= *(uint *)(unaff_r5 + 0x18)) {
        if (*(int *)(unaff_r5 + 0x44) == 0) {
          if (*(int *)(unaff_r5 + 0x24) == 0) {
            uVar4 = 4;
            goto LAB_0c9424ae;
          }
          if (*(int *)(unaff_r7 + 0xc) != 0) {
            uVar8 = *(uint *)(unaff_r5 + 0x4c);
            if (uVar8 == 0) {
              iVar1 = FUN_0c940ad4();
              if (iVar1 == 0) goto LAB_0c94240c;
              if (iVar1 == 2) goto LAB_0c9422b2;
              goto LAB_0c94231e;
            }
            uVar7 = 0;
            if (0x13 < uVar8) goto LAB_0c94236e;
            *(undefined4 *)(unaff_r7 + 8) = 1;
            goto joined_r0x0c942336;
          }
        }
        else if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c94231e;
        uVar4 = 2;
        goto LAB_0c9424ae;
      }
      uVar8 = *(uint *)(unaff_r5 + 0x4c);
      if (uVar8 != 0) break;
      if (unaff_r6 < 0x14) {
        iVar1 = FUN_0c940ad4();
        if (iVar1 == 0) {
LAB_0c94240c:
          func_0x0c595e30(unaff_r5 + 0x50,unaff_r8,unaff_r6);
          *(uint *)(unaff_r5 + 0x4c) = unaff_r6;
          *unaff_r10 = *unaff_r10 + unaff_r6;
          goto LAB_0c9424ac;
        }
LAB_0c9422b2:
        *(int *)(unaff_r5 + 0x1c) = unaff_r8;
        iVar1 = FUN_0c941078();
      }
      else {
        *(int *)(unaff_r5 + 0x1c) = unaff_r8;
        iVar1 = FUN_0c941078();
      }
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *(int *)(unaff_r5 + 0x1c);
      iVar2 = iVar1 - unaff_r8;
      *unaff_r10 = *unaff_r10 + iVar2;
      unaff_r6 = unaff_r6 - iVar2;
      unaff_r8 = iVar1;
    }
    if (uVar8 < 0x14) {
      *(undefined4 *)(unaff_r7 + 8) = 0;
joined_r0x0c942336:
      uVar7 = unaff_r6;
      if (unaff_r6 == 0) {
LAB_0c9423dc:
        *(int *)(unaff_r7 + 4) = unaff_r5 + 0x50;
        iVar1 = FUN_0c940ad4();
        iVar2 = *(int *)(unaff_r7 + 4);
        if (iVar1 == 0) {
LAB_0c94250a:
          *unaff_r10 = *unaff_r10 + uVar7;
LAB_0c9424ac:
          uVar4 = 3;
LAB_0c9424ae:
          **(undefined1 **)(unaff_r7 + 0x3c) = uVar4;
          return 0;
        }
        if (*(int *)(unaff_r7 + 8) == 0) goto LAB_0c94238a;
      }
      else {
        uVar7 = 0;
        puVar3 = (undefined1 *)(unaff_r8 + -1);
        puVar5 = (undefined1 *)(uVar8 + 0x4f + unaff_r5);
        do {
          puVar3 = puVar3 + 1;
          uVar7 = uVar7 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar3;
          if (uVar7 == 0x14 - uVar8) break;
        } while (uVar7 != unaff_r6);
        uVar8 = uVar8 + uVar7;
        *(uint *)(unaff_r5 + 0x4c) = uVar8;
        if (uVar8 != 0x14) goto LAB_0c9423dc;
        if (*(int *)(unaff_r7 + 8) == 0) goto LAB_0c942428;
LAB_0c94236e:
        *(int *)(unaff_r7 + 8) = unaff_r5 + 0x50;
        iVar1 = FUN_0c940ad4();
        iVar2 = *(int *)(unaff_r7 + 8);
        if (iVar1 == 0) goto LAB_0c94250a;
      }
      if (iVar1 != 2) {
LAB_0c94231e:
        **(undefined1 **)(unaff_r7 + 0x3c) = 2;
        return 1;
      }
    }
    else {
      uVar7 = 0;
LAB_0c942428:
      iVar2 = unaff_r5 + 0x50;
    }
LAB_0c94238a:
    *(int *)(unaff_r5 + 0x1c) = iVar2;
    *(int *)(unaff_r7 + 8) = iVar2;
    iVar1 = FUN_0c941078();
    if (iVar1 != 0) {
      return 1;
    }
    uVar6 = *(int *)(unaff_r5 + 0x1c) - *(int *)(unaff_r7 + 8);
    if ((uVar8 < uVar6) || (uVar7 < uVar8 - uVar6)) {
      return 0xb;
    }
    unaff_r6 = (unaff_r6 + uVar8) - (uVar6 + uVar7);
    unaff_r9 = (uVar6 + uVar7) - uVar8;
    param_4 = *unaff_r10;
    param_1 = 0;
  } while( true );
}


