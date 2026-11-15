// animationDirection @ 0xc34c788  (thumb)

void animationDirection(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  
code_r0x0c34c788:
  scrollRight(unaff_r6,param_2);
  unaff_r6 = unaff_r4;
  param_2 = unaff_r10;
LAB_0c34c55e:
  unaff_r4 = unaff_r6;
  iVar5 = (int)param_2 - (int)unaff_r4;
  uVar2 = iVar5 >> 2;
  switch(uVar2) {
  case 0:
  case 1:
    goto LAB_0c34c588;
  case 2:
    iVar5 = func_0x0c426170(param_2[-1],*unaff_r4);
    if (iVar5 != 0) {
      uVar7 = *unaff_r4;
      *unaff_r4 = param_2[-1];
      param_2[-1] = uVar7;
      return;
    }
    return;
  case 3:
    func_0x0c469cce(unaff_r4,unaff_r4 + 1,param_2 + -1);
    return;
  case 4:
    func_0x0c469d3a(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,param_2 + -1);
    return;
  case 5:
    func_0x0c469da0(unaff_r4,unaff_r4 + 1,unaff_r4 + 2,unaff_r4 + 3);
    return;
  default:
    if (0x78 < iVar5) {
      puVar4 = param_2 + -1;
      puVar6 = unaff_r4 + ((int)(uVar2 - (iVar5 >> 0x1f)) >> 1);
      if (iVar5 < 0xf9d) {
        iVar5 = func_0x0c469cce(unaff_r4,puVar6,puVar4);
      }
      else {
        if ((int)uVar2 < 0) {
          uVar2 = uVar2 + 3;
        }
        iVar5 = func_0x0c469da0(unaff_r4,(uVar2 & 0xfffffffc) + (int)unaff_r4,puVar6,
                                (int)puVar6 + (uVar2 & 0xfffffffc));
      }
      iVar1 = func_0x0c426170(*unaff_r4,*puVar6);
      puVar8 = puVar4;
      if (iVar1 == 0) break;
      goto FUN_0c34c704;
    }
    func_0x0c469cce(unaff_r4,unaff_r4 + 1,unaff_r4 + 2);
    puVar4 = unaff_r4 + 2;
    goto LAB_0c34c5d4;
  }
  puVar9 = param_2 + -2;
  while (puVar8 = puVar9, unaff_r4 != puVar8) {
    uVar3 = *puVar6;
    uVar7 = *puVar8;
    *(undefined4 **)(unaff_r7 + 4) = puVar8 + -1;
    iVar1 = func_0x0c426170(uVar7,uVar3);
    puVar9 = *(undefined4 **)(unaff_r7 + 4);
    if (iVar1 != 0) goto code_r0x0c34c6f2;
  }
  puVar6 = unaff_r4 + 1;
  iVar5 = func_0x0c426170(*unaff_r4,param_2[-1]);
  if (iVar5 == 0) {
    do {
      puVar8 = puVar6;
      if (puVar8 == puVar4) {
        return;
      }
      puVar6 = puVar8 + 1;
      iVar5 = func_0x0c426170(*unaff_r4,*puVar8);
    } while (iVar5 == 0);
    uVar7 = *puVar8;
    *puVar8 = param_2[-1];
    param_2[-1] = uVar7;
  }
  if (puVar6 == puVar4) {
    return;
  }
  while( true ) {
    do {
      unaff_r6 = puVar6;
      iVar5 = func_0x0c426170(*unaff_r4,*unaff_r6);
      puVar6 = unaff_r6 + 1;
    } while (iVar5 == 0);
    do {
      puVar4 = puVar4 + -1;
      iVar5 = func_0x0c426170(*unaff_r4,*puVar4);
    } while (iVar5 != 0);
    if (puVar4 <= unaff_r6) break;
    uVar7 = *unaff_r6;
    *unaff_r6 = *puVar4;
    *puVar4 = uVar7;
  }
  goto LAB_0c34c55e;
code_r0x0c34c6f2:
  uVar7 = *unaff_r4;
  iVar5 = iVar5 + 1;
  *unaff_r4 = *puVar8;
  *puVar8 = uVar7;
FUN_0c34c704:
  unaff_r10 = unaff_r4 + 1;
  if (unaff_r10 < puVar8) {
    do {
      uVar7 = *unaff_r10;
      uVar3 = *puVar6;
      *(undefined4 **)(unaff_r7 + 4) = unaff_r10;
      iVar1 = func_0x0c426170(uVar7,uVar3);
      puVar4 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar1 == 0) {
        do {
          uVar3 = *puVar6;
          puVar8 = puVar8 + -1;
          uVar7 = *puVar8;
          *(undefined4 **)(unaff_r7 + 4) = puVar4;
          iVar1 = func_0x0c426170(uVar7,uVar3);
          puVar4 = *(undefined4 **)(unaff_r7 + 4);
        } while (iVar1 == 0);
        if (puVar8 < puVar4) break;
        if (puVar6 == puVar4) {
          puVar6 = puVar8;
        }
        uVar7 = *puVar4;
        iVar5 = iVar5 + 1;
        *puVar4 = *puVar8;
        *puVar8 = uVar7;
      }
      unaff_r10 = puVar4 + 1;
    } while( true );
  }
  if ((puVar6 != unaff_r10) && (iVar1 = func_0x0c426170(*puVar6,*unaff_r10), iVar1 != 0)) {
    uVar7 = *unaff_r10;
    iVar5 = iVar5 + 1;
    *unaff_r10 = *puVar6;
    *puVar6 = uVar7;
  }
  unaff_r6 = unaff_r10 + 1;
  if (iVar5 == 0) {
    iVar5 = func_0x0c469e2c(unaff_r4,unaff_r10);
    iVar1 = func_0x0c469e2c(unaff_r6,param_2);
    if (iVar1 != 0) {
      unaff_r6 = unaff_r4;
      param_2 = unaff_r10;
      if (iVar5 != 0) {
        return;
      }
      goto LAB_0c34c55e;
    }
    if (iVar5 != 0) goto LAB_0c34c55e;
  }
  if ((int)unaff_r10 - (int)unaff_r4 < (int)param_2 - (int)unaff_r10) {
    scrollRight(unaff_r4,unaff_r10);
    goto LAB_0c34c55e;
  }
  goto code_r0x0c34c788;
LAB_0c34c5d4:
  do {
    puVar6 = puVar4;
    puVar4 = puVar6 + 1;
    if (param_2 == puVar4) {
LAB_0c34c588:
      return;
    }
    iVar5 = func_0x0c426170(puVar6[1],*puVar6);
  } while (iVar5 == 0);
  uVar7 = *puVar4;
  puVar8 = puVar4;
  do {
    puVar9 = puVar6;
    *puVar8 = *puVar9;
    if (unaff_r4 == puVar9) break;
    iVar5 = func_0x0c426170(uVar7,puVar9[-1]);
    puVar6 = puVar9 + -1;
    puVar8 = puVar9;
  } while (iVar5 != 0);
  *puVar9 = uVar7;
  goto LAB_0c34c5d4;
}


