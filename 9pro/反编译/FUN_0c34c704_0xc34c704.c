// FUN_0c34c704 @ 0xc34c704  (thumb)

void FUN_0c34c704(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  int unaff_r11;
  
code_r0x0c34c704:
  puVar6 = unaff_r4 + 1;
  if (puVar6 < unaff_r8) {
    do {
      uVar1 = *puVar6;
      uVar5 = *unaff_r6;
      *(undefined4 **)(unaff_r7 + 4) = puVar6;
      iVar2 = close_blockdriver(uVar1,uVar5);
      puVar7 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar2 == 0) {
        do {
          uVar5 = *unaff_r6;
          unaff_r8 = unaff_r8 + -1;
          uVar1 = *unaff_r8;
          *(undefined4 **)(unaff_r7 + 4) = puVar7;
          iVar2 = close_blockdriver(uVar1,uVar5);
          puVar7 = *(undefined4 **)(unaff_r7 + 4);
        } while (iVar2 == 0);
        if (unaff_r8 < puVar7) break;
        if (unaff_r6 == puVar7) {
          unaff_r6 = unaff_r8;
        }
        uVar1 = *puVar7;
        unaff_r11 = unaff_r11 + 1;
        *puVar7 = *unaff_r8;
        *unaff_r8 = uVar1;
      }
      puVar6 = puVar7 + 1;
    } while( true );
  }
  if ((unaff_r6 != puVar6) && (iVar2 = close_blockdriver(*unaff_r6,*puVar6), iVar2 != 0)) {
    uVar1 = *puVar6;
    unaff_r11 = unaff_r11 + 1;
    *puVar6 = *unaff_r6;
    *unaff_r6 = uVar1;
  }
  puVar7 = puVar6 + 1;
  if (unaff_r11 == 0) {
    iVar2 = FUN_0c469e2c(unaff_r4,puVar6);
    iVar3 = FUN_0c469e2c(puVar7,unaff_r5);
    if (iVar3 != 0) {
      unaff_r5 = puVar6;
      puVar7 = unaff_r4;
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0c34c7b8;
    }
    if (iVar2 != 0) goto LAB_0c34c7b8;
  }
  if ((int)puVar6 - (int)unaff_r4 < (int)unaff_r5 - (int)puVar6) {
    scrollRight(unaff_r4,puVar6);
  }
  else {
    scrollRight(puVar7,unaff_r5);
    unaff_r5 = puVar6;
    puVar7 = unaff_r4;
  }
LAB_0c34c7b8:
  do {
    unaff_r4 = puVar7;
    iVar2 = (int)unaff_r5 - (int)unaff_r4;
    uVar4 = iVar2 >> 2;
    switch(uVar4) {
    case 0:
    case 1:
      goto LAB_0c34c588;
    case 2:
      iVar2 = close_blockdriver(unaff_r5[-1],*unaff_r4);
      if (iVar2 == 0) {
        return;
      }
      uVar1 = *unaff_r4;
      *unaff_r4 = unaff_r5[-1];
      unaff_r5[-1] = uVar1;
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
    default:
      if (iVar2 < 0x79) {
        FUN_0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
        puVar6 = unaff_r4 + 2;
        goto LAB_0c34c5d4;
      }
      puVar6 = unaff_r5 + -1;
      unaff_r6 = unaff_r4 + ((int)(uVar4 - (iVar2 >> 0x1f)) >> 1);
      if (iVar2 < 0xf9d) {
        unaff_r11 = FUN_0c469cce(unaff_r4,unaff_r6,puVar6);
      }
      else {
        if ((int)uVar4 < 0) {
          uVar4 = uVar4 + 3;
        }
        unaff_r11 = FUN_0c469da0(unaff_r4,(uVar4 & 0xfffffffc) + (int)unaff_r4,unaff_r6,
                                 (int)unaff_r6 + (uVar4 & 0xfffffffc));
      }
      iVar2 = close_blockdriver(*unaff_r4,*unaff_r6);
      unaff_r8 = puVar6;
      if (iVar2 != 0) goto code_r0x0c34c704;
      puVar7 = unaff_r5 + -2;
      while (unaff_r8 = puVar7, unaff_r4 != unaff_r8) {
        uVar5 = *unaff_r6;
        uVar1 = *unaff_r8;
        *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + -1;
        iVar2 = close_blockdriver(uVar1,uVar5);
        puVar7 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar2 != 0) {
          uVar1 = *unaff_r4;
          unaff_r11 = unaff_r11 + 1;
          *unaff_r4 = *unaff_r8;
          *unaff_r8 = uVar1;
          goto code_r0x0c34c704;
        }
      }
      puVar8 = unaff_r4 + 1;
      iVar2 = close_blockdriver(*unaff_r4,unaff_r5[-1]);
      if (iVar2 == 0) {
        do {
          puVar7 = puVar8;
          if (puVar7 == puVar6) {
            return;
          }
          puVar8 = puVar7 + 1;
          iVar2 = close_blockdriver(*unaff_r4,*puVar7);
        } while (iVar2 == 0);
        uVar1 = *puVar7;
        *puVar7 = unaff_r5[-1];
        unaff_r5[-1] = uVar1;
      }
      if (puVar8 == puVar6) {
        return;
      }
      while( true ) {
        do {
          puVar7 = puVar8;
          iVar2 = close_blockdriver(*unaff_r4,*puVar7);
          puVar8 = puVar7 + 1;
        } while (iVar2 == 0);
        do {
          puVar6 = puVar6 + -1;
          iVar2 = close_blockdriver(*unaff_r4,*puVar6);
        } while (iVar2 != 0);
        if (puVar6 <= puVar7) break;
        uVar1 = *puVar7;
        *puVar7 = *puVar6;
        *puVar6 = uVar1;
      }
    }
  } while( true );
LAB_0c34c5d4:
  do {
    puVar7 = puVar6;
    puVar6 = puVar7 + 1;
    if (unaff_r5 == puVar6) {
LAB_0c34c588:
      return;
    }
    iVar2 = close_blockdriver(puVar7[1],*puVar7);
  } while (iVar2 == 0);
  uVar1 = *puVar6;
  puVar8 = puVar6;
  do {
    puVar9 = puVar7;
    *puVar8 = *puVar9;
    if (unaff_r4 == puVar9) break;
    iVar2 = close_blockdriver(uVar1,puVar9[-1]);
    puVar7 = puVar9 + -1;
    puVar8 = puVar9;
  } while (iVar2 != 0);
  *puVar9 = uVar1;
  goto LAB_0c34c5d4;
}


