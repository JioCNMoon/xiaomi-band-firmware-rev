// textOffset @ 0xc34c6b4  (thumb)

void textOffset(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r11;
  
  do {
    if (param_1 == 0) {
      if (unaff_r8 <= unaff_r6) {
LAB_0c34c7b8:
        unaff_r4 = unaff_r6;
        iVar2 = (int)unaff_r5 - (int)unaff_r4;
        uVar3 = iVar2 >> 2;
        switch(uVar3) {
        case 0:
        case 1:
          return;
        case 2:
          iVar2 = func_0x0c426170(unaff_r5[-1],*unaff_r4);
          if (iVar2 == 0) {
            return;
          }
          uVar7 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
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
        }
        if (0x78 < iVar2) {
          unaff_r8 = unaff_r5 + -1;
          puVar8 = unaff_r4 + ((int)(uVar3 - (iVar2 >> 0x1f)) >> 1);
          if (iVar2 < 0xf9d) {
            iVar2 = func_0x0c469cce(unaff_r4,puVar8,unaff_r8);
          }
          else {
            if ((int)uVar3 < 0) {
              uVar3 = uVar3 + 3;
            }
            iVar2 = func_0x0c469da0(unaff_r4,(uVar3 & 0xfffffffc) + (int)unaff_r4,puVar8,
                                    (int)puVar8 + (uVar3 & 0xfffffffc));
          }
          iVar1 = func_0x0c426170(*unaff_r4,*puVar8);
          puVar9 = unaff_r8;
          if (iVar1 == 0) {
            puVar5 = unaff_r5 + -2;
LAB_0c34c65a:
            puVar9 = puVar5;
            if (unaff_r4 != puVar9) goto LAB_0c34c6de;
            unaff_r11 = unaff_r4 + 1;
            iVar2 = func_0x0c426170(*unaff_r4,unaff_r5[-1]);
            if (iVar2 == 0) {
              do {
                puVar8 = unaff_r11;
                if (puVar8 == unaff_r8) {
                  return;
                }
                unaff_r11 = puVar8 + 1;
                iVar2 = func_0x0c426170(*unaff_r4,*puVar8);
              } while (iVar2 == 0);
              uVar7 = *puVar8;
              *puVar8 = unaff_r5[-1];
              unaff_r5[-1] = uVar7;
            }
            if (unaff_r11 == unaff_r8) {
              return;
            }
            goto LAB_0c34c698;
          }
          goto LAB_0c34c704;
        }
        func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
        puVar8 = unaff_r4 + 2;
        break;
      }
      uVar7 = unaff_r11[-1];
      unaff_r11[-1] = *unaff_r8;
      *unaff_r8 = uVar7;
LAB_0c34c698:
      do {
        unaff_r6 = unaff_r11;
        unaff_r11 = unaff_r6 + 1;
        iVar2 = func_0x0c426170(*unaff_r4,*unaff_r6);
      } while (iVar2 == 0);
    }
    unaff_r8 = unaff_r8 + -1;
    param_1 = func_0x0c426170(*unaff_r4,*unaff_r8);
  } while( true );
LAB_0c34c5d4:
  do {
    puVar9 = puVar8;
    puVar8 = puVar9 + 1;
    if (unaff_r5 == puVar8) {
      return;
    }
    iVar2 = func_0x0c426170(puVar9[1],*puVar9);
  } while (iVar2 == 0);
  uVar7 = *puVar8;
  puVar5 = puVar8;
  do {
    puVar6 = puVar9;
    *puVar5 = *puVar6;
    if (unaff_r4 == puVar6) break;
    iVar2 = func_0x0c426170(uVar7,puVar6[-1]);
    puVar9 = puVar6 + -1;
    puVar5 = puVar6;
  } while (iVar2 != 0);
  *puVar6 = uVar7;
  goto LAB_0c34c5d4;
LAB_0c34c6de:
  uVar4 = *puVar8;
  uVar7 = *puVar9;
  *(undefined4 **)(unaff_r7 + 4) = puVar9 + -1;
  iVar1 = func_0x0c426170(uVar7,uVar4);
  puVar5 = *(undefined4 **)(unaff_r7 + 4);
  if (iVar1 != 0) goto code_r0x0c34c6f2;
  goto LAB_0c34c65a;
code_r0x0c34c6f2:
  uVar7 = *unaff_r4;
  iVar2 = iVar2 + 1;
  *unaff_r4 = *puVar9;
  *puVar9 = uVar7;
LAB_0c34c704:
  puVar5 = unaff_r4 + 1;
  if (puVar5 < puVar9) {
    do {
      uVar7 = *puVar5;
      uVar4 = *puVar8;
      *(undefined4 **)(unaff_r7 + 4) = puVar5;
      iVar1 = func_0x0c426170(uVar7,uVar4);
      puVar6 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar1 == 0) {
        do {
          uVar4 = *puVar8;
          puVar9 = puVar9 + -1;
          uVar7 = *puVar9;
          *(undefined4 **)(unaff_r7 + 4) = puVar6;
          iVar1 = func_0x0c426170(uVar7,uVar4);
          puVar6 = *(undefined4 **)(unaff_r7 + 4);
        } while (iVar1 == 0);
        if (puVar9 < puVar6) break;
        if (puVar8 == puVar6) {
          puVar8 = puVar9;
        }
        uVar7 = *puVar6;
        iVar2 = iVar2 + 1;
        *puVar6 = *puVar9;
        *puVar9 = uVar7;
      }
      puVar5 = puVar6 + 1;
    } while( true );
  }
  if ((puVar8 != puVar5) && (iVar1 = func_0x0c426170(*puVar8,*puVar5), iVar1 != 0)) {
    uVar7 = *puVar5;
    iVar2 = iVar2 + 1;
    *puVar5 = *puVar8;
    *puVar8 = uVar7;
  }
  unaff_r6 = puVar5 + 1;
  if (iVar2 == 0) {
    iVar2 = func_0x0c469e2c(unaff_r4,puVar5);
    iVar1 = func_0x0c469e2c(unaff_r6,unaff_r5);
    if (iVar1 != 0) {
      unaff_r5 = puVar5;
      unaff_r6 = unaff_r4;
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
    scrollRight(unaff_r6,unaff_r5);
    unaff_r5 = puVar5;
    unaff_r6 = unaff_r4;
  }
  goto LAB_0c34c7b8;
}


