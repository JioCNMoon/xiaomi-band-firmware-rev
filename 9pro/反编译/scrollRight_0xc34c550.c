// scrollRight @ 0xc34c550  (thumb)

void scrollRight(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
LAB_0c34c55e:
  while( true ) {
    puVar5 = param_1;
    iVar4 = (int)param_2 - (int)puVar5;
    uVar2 = iVar4 >> 2;
    switch(uVar2) {
    case 0:
    case 1:
      goto LAB_0c34c588;
    case 2:
      iVar4 = func_0x0c426170(param_2[-1],*puVar5);
      if (iVar4 == 0) {
        return;
      }
      uVar7 = *puVar5;
      *puVar5 = param_2[-1];
      param_2[-1] = uVar7;
      return;
    case 3:
      func_0x0c469cce(puVar5,puVar5 + 1,param_2 + -1);
      return;
    case 4:
      func_0x0c469d3a(puVar5,puVar5 + 1,puVar5 + 2,param_2 + -1);
      return;
    case 5:
      func_0x0c469da0(puVar5,puVar5 + 1,puVar5 + 2,puVar5 + 3,param_2 + -1);
      goto LAB_0c34c588;
    }
    if (iVar4 < 0x79) break;
    puVar3 = param_2 + -1;
    puVar6 = puVar5 + ((int)(uVar2 - (iVar4 >> 0x1f)) >> 1);
    if (iVar4 < 0xf9d) {
      iVar4 = func_0x0c469cce(puVar5,puVar6,puVar3);
    }
    else {
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 3;
      }
      iVar4 = func_0x0c469da0(puVar5,(uVar2 & 0xfffffffc) + (int)puVar5,puVar6,
                              (int)puVar6 + (uVar2 & 0xfffffffc),puVar3);
    }
    iVar1 = func_0x0c426170(*puVar5,*puVar6);
    puVar8 = puVar3;
    if (iVar1 != 0) goto LAB_0c34c704;
    puVar9 = param_2 + -2;
    while (puVar8 = puVar9, puVar5 != puVar8) {
      iVar1 = func_0x0c426170(*puVar8,*puVar6);
      puVar9 = puVar8 + -1;
      if (iVar1 != 0) goto code_r0x0c34c6f2;
    }
    puVar6 = puVar5 + 1;
    iVar4 = func_0x0c426170(*puVar5,param_2[-1]);
    if (iVar4 == 0) {
      do {
        puVar8 = puVar6;
        if (puVar8 == puVar3) {
          return;
        }
        puVar6 = puVar8 + 1;
        iVar4 = func_0x0c426170(*puVar5,*puVar8);
      } while (iVar4 == 0);
      uVar7 = *puVar8;
      *puVar8 = param_2[-1];
      param_2[-1] = uVar7;
    }
    if (puVar6 == puVar3) {
      return;
    }
    while( true ) {
      do {
        param_1 = puVar6;
        iVar4 = func_0x0c426170(*puVar5,*param_1);
        puVar6 = param_1 + 1;
      } while (iVar4 == 0);
      do {
        puVar3 = puVar3 + -1;
        iVar4 = func_0x0c426170(*puVar5,*puVar3);
      } while (iVar4 != 0);
      if (puVar3 <= param_1) break;
      uVar7 = *param_1;
      *param_1 = *puVar3;
      *puVar3 = uVar7;
    }
  }
  func_0x0c469cce(puVar5,puVar5 + 1,puVar5 + 2);
  puVar3 = puVar5 + 2;
  while (puVar6 = puVar3, puVar3 = puVar6 + 1, param_2 != puVar3) {
    iVar4 = func_0x0c426170(puVar6[1],*puVar6);
    if (iVar4 != 0) {
      uVar7 = *puVar3;
      puVar8 = puVar3;
      do {
        puVar9 = puVar6;
        *puVar8 = *puVar9;
        if (puVar5 == puVar9) break;
        iVar4 = func_0x0c426170(uVar7,puVar9[-1]);
        puVar6 = puVar9 + -1;
        puVar8 = puVar9;
      } while (iVar4 != 0);
      *puVar9 = uVar7;
    }
  }
LAB_0c34c588:
  return;
code_r0x0c34c6f2:
  uVar7 = *puVar5;
  iVar4 = iVar4 + 1;
  *puVar5 = *puVar8;
  *puVar8 = uVar7;
LAB_0c34c704:
  puVar3 = puVar5 + 1;
  if (puVar3 < puVar8) {
    do {
      iVar1 = func_0x0c426170(*puVar3,*puVar6);
      if (iVar1 == 0) {
        do {
          puVar8 = puVar8 + -1;
          iVar1 = func_0x0c426170(*puVar8,*puVar6);
        } while (iVar1 == 0);
        if (puVar8 < puVar3) break;
        if (puVar6 == puVar3) {
          puVar6 = puVar8;
        }
        uVar7 = *puVar3;
        iVar4 = iVar4 + 1;
        *puVar3 = *puVar8;
        *puVar8 = uVar7;
      }
      puVar3 = puVar3 + 1;
    } while( true );
  }
  if ((puVar6 != puVar3) && (iVar1 = func_0x0c426170(*puVar6,*puVar3), iVar1 != 0)) {
    uVar7 = *puVar3;
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar6;
    *puVar6 = uVar7;
  }
  param_1 = puVar3 + 1;
  if (iVar4 == 0) {
    iVar4 = func_0x0c469e2c(puVar5,puVar3);
    iVar1 = func_0x0c469e2c(param_1,param_2);
    if (iVar1 != 0) {
      param_1 = puVar5;
      param_2 = puVar3;
      if (iVar4 != 0) {
        return;
      }
      goto LAB_0c34c55e;
    }
    if (iVar4 != 0) goto LAB_0c34c55e;
  }
  if ((int)puVar3 - (int)puVar5 < (int)param_2 - (int)puVar3) {
    scrollRight(puVar5,puVar3,param_3);
  }
  else {
    scrollRight(param_1,param_2,param_3);
    param_1 = puVar5;
    param_2 = puVar3;
  }
  goto LAB_0c34c55e;
}


