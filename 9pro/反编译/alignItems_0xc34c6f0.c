// alignItems @ 0xc34c6f0  (thumb)

void alignItems(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  int unaff_r11;
  char in_ZR;
  
code_r0x0c34c6f0:
  puVar5 = param_3;
  if (in_ZR != '\0') goto LAB_0c34c65a;
  uVar6 = *unaff_r4;
  unaff_r11 = unaff_r11 + 1;
  *unaff_r4 = *unaff_r10;
  *unaff_r10 = uVar6;
  do {
    puVar5 = unaff_r4 + 1;
    if (puVar5 < unaff_r10) {
      do {
        uVar6 = *puVar5;
        uVar4 = *unaff_r6;
        *(undefined4 **)(unaff_r7 + 4) = puVar5;
        iVar1 = func_0x0c426170(uVar6,uVar4);
        puVar7 = *(undefined4 **)(unaff_r7 + 4);
        if (iVar1 == 0) {
          do {
            uVar4 = *unaff_r6;
            unaff_r10 = unaff_r10 + -1;
            uVar6 = *unaff_r10;
            *(undefined4 **)(unaff_r7 + 4) = puVar7;
            iVar1 = func_0x0c426170(uVar6,uVar4);
            puVar7 = *(undefined4 **)(unaff_r7 + 4);
          } while (iVar1 == 0);
          if (unaff_r10 < puVar7) break;
          if (unaff_r6 == puVar7) {
            unaff_r6 = unaff_r10;
          }
          uVar6 = *puVar7;
          unaff_r11 = unaff_r11 + 1;
          *puVar7 = *unaff_r10;
          *unaff_r10 = uVar6;
        }
        puVar5 = puVar7 + 1;
      } while( true );
    }
    if ((unaff_r6 != puVar5) && (iVar1 = func_0x0c426170(*unaff_r6,*puVar5), iVar1 != 0)) {
      uVar6 = *puVar5;
      unaff_r11 = unaff_r11 + 1;
      *puVar5 = *unaff_r6;
      *unaff_r6 = uVar6;
    }
    puVar7 = puVar5 + 1;
    if (unaff_r11 == 0) {
      iVar1 = func_0x0c469e2c(unaff_r4,puVar5);
      iVar2 = func_0x0c469e2c(puVar7,unaff_r5);
      if (iVar2 == 0) {
        if (iVar1 == 0) goto LAB_0c34c778;
      }
      else {
        unaff_r5 = puVar5;
        puVar7 = unaff_r4;
        if (iVar1 != 0) {
          return;
        }
      }
    }
    else {
LAB_0c34c778:
      if ((int)puVar5 - (int)unaff_r4 < (int)unaff_r5 - (int)puVar5) {
        scrollRight(unaff_r4,puVar5);
      }
      else {
        scrollRight(puVar7,unaff_r5);
        unaff_r5 = puVar5;
        puVar7 = unaff_r4;
      }
    }
    while( true ) {
      unaff_r4 = puVar7;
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
        uVar6 = *unaff_r4;
        *unaff_r4 = unaff_r5[-1];
        unaff_r5[-1] = uVar6;
        return;
      case 3:
        func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r5 + -1);
        return;
      case 4:
        func_0x0c469d3a(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r5 + -1);
        return;
      case 5:
        func_0x0c469da0(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r4 + 3);
        goto LAB_0c34c588;
      }
      if (iVar1 < 0x79) {
        func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
        puVar5 = unaff_r4 + 2;
        goto LAB_0c34c5d4;
      }
      unaff_r10 = unaff_r5 + -1;
      unaff_r6 = unaff_r4 + ((int)(uVar3 - (iVar1 >> 0x1f)) >> 1);
      if (iVar1 < 0xf9d) {
        unaff_r11 = func_0x0c469cce(unaff_r4,unaff_r6,unaff_r10);
      }
      else {
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 + 3;
        }
        unaff_r11 = func_0x0c469da0(unaff_r4,(uVar3 & 0xfffffffc) + (int)unaff_r4,unaff_r6,
                                    (int)unaff_r6 + (uVar3 & 0xfffffffc));
      }
      iVar1 = func_0x0c426170(*unaff_r4,*unaff_r6);
      if (iVar1 != 0) break;
      puVar5 = unaff_r5 + -2;
      unaff_r8 = unaff_r10;
LAB_0c34c65a:
      if (unaff_r4 != puVar5) {
        uVar4 = *unaff_r6;
        uVar6 = *puVar5;
        *(undefined4 **)(unaff_r7 + 4) = puVar5 + -1;
        iVar1 = func_0x0c426170(uVar6,uVar4);
        in_ZR = iVar1 == 0;
        param_3 = *(undefined4 **)(unaff_r7 + 4);
        unaff_r10 = puVar5;
        goto code_r0x0c34c6f0;
      }
      puVar5 = unaff_r4 + 1;
      iVar1 = func_0x0c426170(*unaff_r4,unaff_r5[-1]);
      if (iVar1 == 0) {
        do {
          puVar7 = puVar5;
          if (puVar7 == unaff_r8) {
            return;
          }
          puVar5 = puVar7 + 1;
          iVar1 = func_0x0c426170(*unaff_r4,*puVar7);
        } while (iVar1 == 0);
        uVar6 = *puVar7;
        *puVar7 = unaff_r5[-1];
        unaff_r5[-1] = uVar6;
      }
      if (puVar5 == unaff_r8) {
        return;
      }
      while( true ) {
        do {
          puVar7 = puVar5;
          iVar1 = func_0x0c426170(*unaff_r4,*puVar7);
          puVar5 = puVar7 + 1;
        } while (iVar1 == 0);
        do {
          unaff_r8 = unaff_r8 + -1;
          iVar1 = func_0x0c426170(*unaff_r4,*unaff_r8);
        } while (iVar1 != 0);
        if (unaff_r8 <= puVar7) break;
        uVar6 = *puVar7;
        *puVar7 = *unaff_r8;
        *unaff_r8 = uVar6;
      }
    }
  } while( true );
LAB_0c34c5d4:
  do {
    puVar7 = puVar5;
    puVar5 = puVar7 + 1;
    if (unaff_r5 == puVar5) {
LAB_0c34c588:
      return;
    }
    iVar1 = func_0x0c426170(puVar7[1],*puVar7);
  } while (iVar1 == 0);
  uVar6 = *puVar5;
  puVar9 = puVar5;
  do {
    puVar8 = puVar7;
    *puVar9 = *puVar8;
    if (unaff_r4 == puVar8) break;
    iVar1 = func_0x0c426170(uVar6,puVar8[-1]);
    puVar7 = puVar8 + -1;
    puVar9 = puVar8;
  } while (iVar1 != 0);
  *puVar8 = uVar6;
  goto LAB_0c34c5d4;
}


