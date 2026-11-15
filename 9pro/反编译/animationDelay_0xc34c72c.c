// animationDelay @ 0xc34c72c  (thumb)

void animationDelay(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    if (param_1 != 0) {
      if (unaff_r8 < param_3) break;
      if (unaff_r6 == param_3) {
        unaff_r6 = unaff_r8;
      }
      uVar5 = *param_3;
      unaff_r11 = unaff_r11 + 1;
      *param_3 = *unaff_r8;
      *unaff_r8 = uVar5;
      do {
        unaff_r10 = param_3 + 1;
LAB_0c34c70e:
        uVar5 = *unaff_r10;
        uVar4 = *unaff_r6;
        *(undefined4 **)(unaff_r7 + 4) = unaff_r10;
        iVar1 = func_0x0c426170(uVar5,uVar4);
        param_3 = *(undefined4 **)(unaff_r7 + 4);
      } while (iVar1 != 0);
    }
    uVar4 = *unaff_r6;
    unaff_r8 = unaff_r8 + -1;
    uVar5 = *unaff_r8;
    *(undefined4 **)(unaff_r7 + 4) = param_3;
    param_1 = func_0x0c426170(uVar5,uVar4);
    param_3 = *(undefined4 **)(unaff_r7 + 4);
  } while( true );
LAB_0c34c74e:
  if ((unaff_r6 != unaff_r10) && (iVar1 = func_0x0c426170(*unaff_r6,*unaff_r10), iVar1 != 0)) {
    uVar5 = *unaff_r10;
    unaff_r11 = unaff_r11 + 1;
    *unaff_r10 = *unaff_r6;
    *unaff_r6 = uVar5;
  }
  puVar6 = unaff_r10 + 1;
  if (unaff_r11 == 0) {
    iVar1 = func_0x0c469e2c(unaff_r4,unaff_r10);
    iVar2 = func_0x0c469e2c(puVar6,unaff_r5);
    if (iVar2 != 0) {
      unaff_r5 = unaff_r10;
      puVar6 = unaff_r4;
      if (iVar1 != 0) {
        return;
      }
      goto LAB_0c34c7b8;
    }
    if (iVar1 != 0) goto LAB_0c34c7b8;
  }
  if ((int)unaff_r10 - (int)unaff_r4 < (int)unaff_r5 - (int)unaff_r10) {
    scrollRight(unaff_r4,unaff_r10);
  }
  else {
    scrollRight(puVar6,unaff_r5);
    unaff_r5 = unaff_r10;
    puVar6 = unaff_r4;
  }
LAB_0c34c7b8:
  do {
    unaff_r4 = puVar6;
    iVar1 = (int)unaff_r5 - (int)unaff_r4;
    uVar3 = iVar1 >> 2;
    switch(uVar3) {
    case 0:
    case 1:
      goto LAB_0c34c588;
    case 2:
      iVar1 = func_0x0c426170(unaff_r5[-1],*unaff_r4);
      if (iVar1 == 0) {
        return;
      }
      uVar5 = *unaff_r4;
      *unaff_r4 = unaff_r5[-1];
      unaff_r5[-1] = uVar5;
      return;
    case 3:
      func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r5 + -1);
      return;
    case 4:
      func_0x0c469d3a(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r5 + -1);
      return;
    case 5:
      func_0x0c469da0(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r4 + 3);
      return;
    default:
      if (iVar1 < 0x79) {
        func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
        puVar6 = unaff_r4 + 2;
        goto LAB_0c34c5d4;
      }
      puVar8 = unaff_r5 + -1;
      unaff_r6 = unaff_r4 + ((int)(uVar3 - (iVar1 >> 0x1f)) >> 1);
      if (iVar1 < 0xf9d) {
        unaff_r11 = func_0x0c469cce(unaff_r4,unaff_r6,puVar8);
      }
      else {
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 + 3;
        }
        unaff_r11 = func_0x0c469da0(unaff_r4,(uVar3 & 0xfffffffc) + (int)unaff_r4,unaff_r6,
                                    (int)unaff_r6 + (uVar3 & 0xfffffffc));
      }
      iVar1 = func_0x0c426170(*unaff_r4,*unaff_r6);
      unaff_r8 = puVar8;
      if (iVar1 != 0) goto FUN_0c34c704;
      puVar6 = unaff_r5 + -2;
      while (unaff_r8 = puVar6, unaff_r4 != unaff_r8) {
        uVar4 = *unaff_r6;
        uVar5 = *unaff_r8;
        *(undefined4 **)(unaff_r7 + 4) = unaff_r8 + -1;
        iVar1 = func_0x0c426170(uVar5,uVar4);
        puVar6 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar1 != 0) {
          uVar5 = *unaff_r4;
          unaff_r11 = unaff_r11 + 1;
          *unaff_r4 = *unaff_r8;
          *unaff_r8 = uVar5;
          goto FUN_0c34c704;
        }
      }
      puVar7 = unaff_r4 + 1;
      iVar1 = func_0x0c426170(*unaff_r4,unaff_r5[-1]);
      if (iVar1 == 0) {
        do {
          puVar6 = puVar7;
          if (puVar6 == puVar8) {
            return;
          }
          puVar7 = puVar6 + 1;
          iVar1 = func_0x0c426170(*unaff_r4,*puVar6);
        } while (iVar1 == 0);
        uVar5 = *puVar6;
        *puVar6 = unaff_r5[-1];
        unaff_r5[-1] = uVar5;
      }
      if (puVar7 == puVar8) {
        return;
      }
      while( true ) {
        do {
          puVar6 = puVar7;
          iVar1 = func_0x0c426170(*unaff_r4,*puVar6);
          puVar7 = puVar6 + 1;
        } while (iVar1 == 0);
        do {
          puVar8 = puVar8 + -1;
          iVar1 = func_0x0c426170(*unaff_r4,*puVar8);
        } while (iVar1 != 0);
        if (puVar8 <= puVar6) break;
        uVar5 = *puVar6;
        *puVar6 = *puVar8;
        *puVar8 = uVar5;
      }
    }
  } while( true );
LAB_0c34c5d4:
  do {
    puVar8 = puVar6;
    puVar6 = puVar8 + 1;
    if (unaff_r5 == puVar6) {
LAB_0c34c588:
      return;
    }
    iVar1 = func_0x0c426170(puVar8[1],*puVar8);
  } while (iVar1 == 0);
  uVar5 = *puVar6;
  puVar7 = puVar6;
  do {
    puVar9 = puVar8;
    *puVar7 = *puVar9;
    if (unaff_r4 == puVar9) break;
    iVar1 = func_0x0c426170(uVar5,puVar9[-1]);
    puVar8 = puVar9 + -1;
    puVar7 = puVar9;
  } while (iVar1 != 0);
  *puVar9 = uVar5;
  goto LAB_0c34c5d4;
FUN_0c34c704:
  unaff_r10 = unaff_r4 + 1;
  if (unaff_r10 < unaff_r8) goto LAB_0c34c70e;
  goto LAB_0c34c74e;
}


