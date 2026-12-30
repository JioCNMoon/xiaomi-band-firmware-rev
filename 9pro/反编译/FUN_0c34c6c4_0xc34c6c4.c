// FUN_0c34c6c4 @ 0xc34c6c4  (thumb)

void FUN_0c34c6c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar7;
  int unaff_r7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r11;
  
  do {
    unaff_r11[-1] = param_3;
    *unaff_r8 = param_4;
    while( true ) {
      do {
        puVar7 = unaff_r11;
        unaff_r11 = puVar7 + 1;
        iVar2 = close_blockdriver(*unaff_r4,*puVar7);
      } while (iVar2 == 0);
      do {
        unaff_r8 = unaff_r8 + -1;
        iVar2 = close_blockdriver(*unaff_r4,*unaff_r8);
      } while (iVar2 != 0);
      if (puVar7 < unaff_r8) break;
LAB_0c34c7b8:
      unaff_r4 = puVar7;
      iVar2 = (int)unaff_r5 - (int)unaff_r4;
      uVar3 = iVar2 >> 2;
      switch(uVar3) {
      case 0:
      case 1:
        return;
      case 2:
        iVar2 = close_blockdriver(unaff_r5[-1],*unaff_r4);
        if (iVar2 == 0) {
          return;
        }
        uVar8 = *unaff_r4;
        *unaff_r4 = unaff_r5[-1];
        unaff_r5[-1] = uVar8;
        return;
      case 3:
        FUN_0c469cce(unaff_r4,unaff_r4 + 1,unaff_r5 + -1);
        return;
      case 4:
        FUN_0c469d3a(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r5 + -1);
        return;
      case 5:
        FUN_0c469da0(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r4 + 3);
        return;
      }
      if (iVar2 < 0x79) {
        FUN_0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
        puVar7 = unaff_r4 + 2;
        goto LAB_0c34c5d4;
      }
      unaff_r8 = unaff_r5 + -1;
      puVar7 = unaff_r4 + ((int)(uVar3 - (iVar2 >> 0x1f)) >> 1);
      if (iVar2 < 0xf9d) {
        iVar2 = FUN_0c469cce(unaff_r4,puVar7,unaff_r8);
      }
      else {
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 + 3;
        }
        iVar2 = FUN_0c469da0(unaff_r4,(uVar3 & 0xfffffffc) + (int)unaff_r4,puVar7,
                             (int)puVar7 + (uVar3 & 0xfffffffc));
      }
      iVar1 = close_blockdriver(*unaff_r4,*puVar7);
      puVar9 = unaff_r8;
      if (iVar1 != 0) goto FUN_0c34c704;
      puVar5 = unaff_r5 + -2;
      while (puVar9 = puVar5, unaff_r4 != puVar9) {
        uVar4 = *puVar7;
        uVar8 = *puVar9;
        *(undefined4 **)(unaff_r7 + 4) = puVar9 + -1;
        iVar1 = close_blockdriver(uVar8,uVar4);
        puVar5 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar1 != 0) goto code_r0x0c34c6f2;
      }
      unaff_r11 = unaff_r4 + 1;
      iVar2 = close_blockdriver(*unaff_r4,unaff_r5[-1]);
      if (iVar2 == 0) {
        do {
          puVar7 = unaff_r11;
          if (puVar7 == unaff_r8) {
            return;
          }
          unaff_r11 = puVar7 + 1;
          iVar2 = close_blockdriver(*unaff_r4,*puVar7);
        } while (iVar2 == 0);
        uVar8 = *puVar7;
        *puVar7 = unaff_r5[-1];
        unaff_r5[-1] = uVar8;
      }
      if (unaff_r11 == unaff_r8) {
        return;
      }
    }
    param_4 = *puVar7;
    param_3 = *unaff_r8;
  } while( true );
LAB_0c34c5d4:
  do {
    puVar9 = puVar7;
    puVar7 = puVar9 + 1;
    if (unaff_r5 == puVar7) {
      return;
    }
    iVar2 = close_blockdriver(puVar9[1],*puVar9);
  } while (iVar2 == 0);
  uVar8 = *puVar7;
  puVar5 = puVar7;
  do {
    puVar6 = puVar9;
    *puVar5 = *puVar6;
    if (unaff_r4 == puVar6) break;
    iVar2 = close_blockdriver(uVar8,puVar6[-1]);
    puVar9 = puVar6 + -1;
    puVar5 = puVar6;
  } while (iVar2 != 0);
  *puVar6 = uVar8;
  goto LAB_0c34c5d4;
code_r0x0c34c6f2:
  uVar8 = *unaff_r4;
  iVar2 = iVar2 + 1;
  *unaff_r4 = *puVar9;
  *puVar9 = uVar8;
FUN_0c34c704:
  puVar5 = unaff_r4 + 1;
  if (puVar5 < puVar9) {
    do {
      uVar8 = *puVar5;
      uVar4 = *puVar7;
      *(undefined4 **)(unaff_r7 + 4) = puVar5;
      iVar1 = close_blockdriver(uVar8,uVar4);
      puVar6 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar1 == 0) {
        do {
          uVar4 = *puVar7;
          puVar9 = puVar9 + -1;
          uVar8 = *puVar9;
          *(undefined4 **)(unaff_r7 + 4) = puVar6;
          iVar1 = close_blockdriver(uVar8,uVar4);
          puVar6 = *(undefined4 **)(unaff_r7 + 4);
        } while (iVar1 == 0);
        if (puVar9 < puVar6) break;
        if (puVar7 == puVar6) {
          puVar7 = puVar9;
        }
        uVar8 = *puVar6;
        iVar2 = iVar2 + 1;
        *puVar6 = *puVar9;
        *puVar9 = uVar8;
      }
      puVar5 = puVar6 + 1;
    } while( true );
  }
  if ((puVar7 != puVar5) && (iVar1 = close_blockdriver(*puVar7,*puVar5), iVar1 != 0)) {
    uVar8 = *puVar5;
    iVar2 = iVar2 + 1;
    *puVar5 = *puVar7;
    *puVar7 = uVar8;
  }
  puVar7 = puVar5 + 1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c469e2c(unaff_r4,puVar5);
    iVar1 = FUN_0c469e2c(puVar7,unaff_r5);
    if (iVar1 != 0) {
      unaff_r5 = puVar5;
      puVar7 = unaff_r4;
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0c34c7b8;
    }
    if (iVar2 != 0) goto LAB_0c34c7b8;
  }
  if ((int)puVar5 - (int)unaff_r4 < (int)unaff_r5 - (int)puVar5) {
    scrollRight(unaff_r4,puVar5);
  }
  else {
    scrollRight(puVar7,unaff_r5);
    unaff_r5 = puVar5;
    puVar7 = unaff_r4;
  }
  goto LAB_0c34c7b8;
}


