// FUN_0c3323f0 @ 0xc3323f0  (thumb)

undefined4 FUN_0c3323f0(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar10;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  int in_r12;
  
  if ((uint)(*(int *)(unaff_r5 + 4) - param_3) <= param_2) {
    *(int *)(unaff_r5 + 0x2c) = *(int *)(unaff_r5 + 4);
  }
  iVar8 = unaff_r4 - param_2;
  *(uint *)(unaff_r5 + 0x28) = param_3 + param_2;
  *(int *)(unaff_r5 + 0x44) = iVar8;
  if (param_2 == 0) {
    *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r7 + 8);
    iVar10 = unaff_r8;
    goto LAB_0c332188;
  }
  uVar7 = *(int *)(unaff_r7 + 8) - param_1;
  puVar2 = (undefined1 *)(*(int *)(unaff_r7 + 8) + -1 + in_r12);
  uVar9 = uVar7 + param_2;
  do {
    while (!CARRY4(param_1,uVar7)) {
      puVar4 = (undefined1 *)(in_r12 + uVar7);
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar4;
      if (uVar9 == uVar7) {
        *(uint *)(unaff_r5 + 0x18) = *(int *)(unaff_r7 + 8) + param_2;
        goto LAB_0c3321e6;
      }
    }
    puVar4 = (undefined1 *)(unaff_r9 + in_r12 + uVar7);
    uVar7 = uVar7 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4;
  } while (uVar9 != uVar7);
  *(uint *)(unaff_r5 + 0x18) = *(int *)(unaff_r7 + 8) + param_2;
LAB_0c3321e6:
  do {
    iVar8 = *(int *)(unaff_r5 + 0x44);
    iVar10 = unaff_r8;
    if (iVar8 == 0x112) {
      if (*(int *)(unaff_r5 + 0x24) == 0) {
        uVar3 = 1;
LAB_0c3323b4:
        uVar1 = 0;
        **(undefined1 **)(unaff_r7 + 0x3c) = uVar3;
      }
      else {
LAB_0c33221c:
        uVar1 = 1;
      }
      return uVar1;
    }
LAB_0c332188:
    if (unaff_r11 <= *(uint *)(unaff_r5 + 0x18)) {
      if (iVar8 == 0) {
        if (*(int *)(unaff_r5 + 0x24) == 0) {
          uVar3 = 4;
          goto LAB_0c3323b4;
        }
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          uVar7 = *(uint *)(unaff_r5 + 0x4c);
          if (uVar7 != 0) {
            uVar9 = 0;
            if (0x13 < uVar7) goto LAB_0c33227e;
            *(undefined4 *)(unaff_r7 + 8) = 1;
            uVar9 = unaff_r6;
            if (unaff_r6 != 0) goto LAB_0c332248;
            goto LAB_0c3322ec;
          }
          iVar8 = FUN_0c3309e4();
          if (iVar8 == 0) goto LAB_0c33231c;
          if (iVar8 != 2) goto LAB_0c33222e;
          goto LAB_0c3321c2;
        }
      }
      else if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c33222e;
      uVar3 = 2;
      goto LAB_0c3323b4;
    }
    uVar7 = *(uint *)(unaff_r5 + 0x4c);
    if (uVar7 == 0) {
      if (unaff_r6 < 0x14) {
        iVar8 = FUN_0c3309e4();
        if (iVar8 == 0) {
LAB_0c33231c:
          func_0x0c4c8db0(unaff_r5 + 0x50,iVar10,unaff_r6);
          *(uint *)(unaff_r5 + 0x4c) = unaff_r6;
          *unaff_r10 = *unaff_r10 + unaff_r6;
          goto LAB_0c3323b2;
        }
LAB_0c3321c2:
        *(int *)(unaff_r5 + 0x1c) = iVar10;
        iVar8 = FUN_0c330f88();
      }
      else {
        *(int *)(unaff_r5 + 0x1c) = iVar10;
        iVar8 = FUN_0c330f88();
      }
      if (iVar8 != 0) goto LAB_0c33221c;
      unaff_r8 = *(int *)(unaff_r5 + 0x1c);
      *unaff_r10 = *unaff_r10 + (unaff_r8 - iVar10);
      unaff_r6 = unaff_r6 - (unaff_r8 - iVar10);
    }
    else {
      if (uVar7 < 0x14) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        uVar9 = unaff_r6;
        if (unaff_r6 == 0) {
LAB_0c3322ec:
          *(int *)(unaff_r7 + 4) = unaff_r5 + 0x50;
          iVar8 = FUN_0c3309e4();
          iVar6 = *(int *)(unaff_r7 + 4);
          if (iVar8 != 0) {
            if (*(int *)(unaff_r7 + 8) != 0) {
LAB_0c332296:
              if (iVar8 != 2) {
LAB_0c33222e:
                **(undefined1 **)(unaff_r7 + 0x3c) = 2;
                return 1;
              }
            }
            goto LAB_0c33229a;
          }
        }
        else {
LAB_0c332248:
          uVar9 = 0;
          puVar2 = (undefined1 *)(iVar10 + -1);
          puVar4 = (undefined1 *)(uVar7 + 0x4f + unaff_r5);
          do {
            puVar2 = puVar2 + 1;
            uVar9 = uVar9 + 1;
            puVar4 = puVar4 + 1;
            *puVar4 = *puVar2;
            if (uVar9 == 0x14 - uVar7) break;
          } while (unaff_r6 != uVar9);
          uVar7 = uVar7 + uVar9;
          *(uint *)(unaff_r5 + 0x4c) = uVar7;
          if (uVar7 != 0x14) goto LAB_0c3322ec;
          if (*(int *)(unaff_r7 + 8) == 0) goto LAB_0c332338;
LAB_0c33227e:
          *(int *)(unaff_r7 + 8) = unaff_r5 + 0x50;
          iVar8 = FUN_0c3309e4();
          iVar6 = *(int *)(unaff_r7 + 8);
          if (iVar8 != 0) goto LAB_0c332296;
        }
        *unaff_r10 = *unaff_r10 + uVar9;
LAB_0c3323b2:
        uVar3 = 3;
        goto LAB_0c3323b4;
      }
      uVar9 = 0;
LAB_0c332338:
      iVar6 = unaff_r5 + 0x50;
LAB_0c33229a:
      *(int *)(unaff_r5 + 0x1c) = iVar6;
      *(int *)(unaff_r7 + 8) = iVar6;
      iVar8 = FUN_0c330f88();
      if (iVar8 != 0) goto LAB_0c33221c;
      uVar5 = *(int *)(unaff_r5 + 0x1c) - *(int *)(unaff_r7 + 8);
      if ((uVar7 < uVar5) || (uVar9 < uVar7 - uVar5)) {
        return 0xb;
      }
      unaff_r6 = (unaff_r6 + uVar7) - (uVar5 + uVar9);
      iVar8 = (uVar5 + uVar9) - uVar7;
      unaff_r8 = iVar10 + iVar8;
      *unaff_r10 = *unaff_r10 + iVar8;
      *(undefined4 *)(unaff_r5 + 0x4c) = 0;
    }
  } while( true );
}


