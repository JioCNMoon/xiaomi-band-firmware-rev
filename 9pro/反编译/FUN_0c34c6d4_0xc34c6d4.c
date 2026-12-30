// FUN_0c34c6d4 @ 0xc34c6d4  (thumb)

void FUN_0c34c6d4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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
  undefined4 *puVar8;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  
code_r0x0c34c6d4:
  iVar2 = FUN_0c469cce(param_1,param_2,param_3);
  param_1 = unaff_r4;
  param_2 = unaff_r6;
  param_3 = unaff_r8;
LAB_0c34c648:
  iVar1 = close_blockdriver(*param_1,*param_2);
  puVar8 = param_3;
  if (iVar1 == 0) {
    puVar6 = unaff_r5 + -2;
LAB_0c34c65a:
    puVar8 = puVar6;
    if (param_1 != puVar8) goto LAB_0c34c6de;
    puVar8 = param_1 + 1;
    iVar2 = close_blockdriver(*param_1,unaff_r5[-1]);
    if (iVar2 == 0) {
      do {
        puVar6 = puVar8;
        if (puVar6 == param_3) {
          return;
        }
        puVar8 = puVar6 + 1;
        iVar2 = close_blockdriver(*param_1,*puVar6);
      } while (iVar2 == 0);
      uVar7 = *puVar6;
      *puVar6 = unaff_r5[-1];
      unaff_r5[-1] = uVar7;
    }
    if (puVar8 == param_3) {
      return;
    }
    while( true ) {
      do {
        puVar6 = puVar8;
        iVar2 = close_blockdriver(*param_1,*puVar6);
        puVar8 = puVar6 + 1;
      } while (iVar2 == 0);
      do {
        param_3 = param_3 + -1;
        iVar2 = close_blockdriver(*param_1,*param_3);
      } while (iVar2 != 0);
      if (param_3 <= puVar6) break;
      uVar7 = *puVar6;
      *puVar6 = *param_3;
      *param_3 = uVar7;
    }
    goto LAB_0c34c7b8;
  }
  goto FUN_0c34c704;
LAB_0c34c6de:
  uVar4 = *param_2;
  uVar7 = *puVar8;
  *(undefined4 **)(unaff_r7 + 4) = puVar8 + -1;
  iVar1 = close_blockdriver(uVar7,uVar4);
  puVar6 = *(undefined4 **)(unaff_r7 + 4);
  if (iVar1 != 0) goto code_r0x0c34c6f2;
  goto LAB_0c34c65a;
code_r0x0c34c6f2:
  uVar7 = *param_1;
  iVar2 = iVar2 + 1;
  *param_1 = *puVar8;
  *puVar8 = uVar7;
FUN_0c34c704:
  puVar5 = param_1 + 1;
  if (puVar5 < puVar8) {
    do {
      uVar7 = *puVar5;
      uVar4 = *param_2;
      *(undefined4 **)(unaff_r7 + 4) = puVar5;
      iVar1 = close_blockdriver(uVar7,uVar4);
      puVar6 = *(undefined4 **)(unaff_r7 + 4);
      if (iVar1 == 0) {
        do {
          uVar4 = *param_2;
          puVar8 = puVar8 + -1;
          uVar7 = *puVar8;
          *(undefined4 **)(unaff_r7 + 4) = puVar6;
          iVar1 = close_blockdriver(uVar7,uVar4);
          puVar6 = *(undefined4 **)(unaff_r7 + 4);
        } while (iVar1 == 0);
        if (puVar8 < puVar6) break;
        if (param_2 == puVar6) {
          param_2 = puVar8;
        }
        uVar7 = *puVar6;
        iVar2 = iVar2 + 1;
        *puVar6 = *puVar8;
        *puVar8 = uVar7;
      }
      puVar5 = puVar6 + 1;
    } while( true );
  }
  if ((param_2 != puVar5) && (iVar1 = close_blockdriver(*param_2,*puVar5), iVar1 != 0)) {
    uVar7 = *puVar5;
    iVar2 = iVar2 + 1;
    *puVar5 = *param_2;
    *param_2 = uVar7;
  }
  puVar6 = puVar5 + 1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c469e2c(param_1,puVar5);
    iVar1 = FUN_0c469e2c(puVar6,unaff_r5);
    if (iVar1 != 0) {
      unaff_r5 = puVar5;
      puVar6 = param_1;
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0c34c7b8;
    }
    if (iVar2 != 0) goto LAB_0c34c7b8;
  }
  if ((int)puVar5 - (int)param_1 < (int)unaff_r5 - (int)puVar5) {
    scrollRight(param_1,puVar5);
  }
  else {
    scrollRight(puVar6,unaff_r5);
    unaff_r5 = puVar5;
    puVar6 = param_1;
  }
LAB_0c34c7b8:
  param_1 = puVar6;
  iVar2 = (int)unaff_r5 - (int)param_1;
  uVar3 = iVar2 >> 2;
  switch(uVar3) {
  case 0:
  case 1:
    goto LAB_0c34c588;
  case 2:
    iVar2 = close_blockdriver(unaff_r5[-1],*param_1);
    if (iVar2 == 0) {
      return;
    }
    uVar7 = *param_1;
    *param_1 = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    return;
  case 3:
    FUN_0c469cce(param_1,param_1 + 1,unaff_r5 + -1);
    return;
  case 4:
    FUN_0c469d3a(param_1,param_1 + 1,param_1 + 2,unaff_r5 + -1);
    return;
  case 5:
    FUN_0c469da0(param_1,param_1 + 1,param_1 + 2,param_1 + 3);
    goto LAB_0c34c588;
  }
  if (iVar2 < 0x79) {
    FUN_0c469cce(param_1,param_1 + 1,param_1 + 2);
    puVar8 = param_1 + 2;
    goto LAB_0c34c5d4;
  }
  param_3 = unaff_r5 + -1;
  param_2 = param_1 + ((int)(uVar3 - (iVar2 >> 0x1f)) >> 1);
  unaff_r4 = param_1;
  unaff_r6 = param_2;
  unaff_r8 = param_3;
  if (iVar2 < 0xf9d) goto code_r0x0c34c6d4;
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 + 3;
  }
  iVar2 = FUN_0c469da0(param_1,(uVar3 & 0xfffffffc) + (int)param_1,param_2,
                       (int)param_2 + (uVar3 & 0xfffffffc));
  goto LAB_0c34c648;
LAB_0c34c5d4:
  do {
    puVar6 = puVar8;
    puVar8 = puVar6 + 1;
    if (unaff_r5 == puVar8) {
LAB_0c34c588:
      return;
    }
    iVar2 = close_blockdriver(puVar6[1],*puVar6);
  } while (iVar2 == 0);
  uVar7 = *puVar8;
  puVar5 = puVar8;
  do {
    puVar9 = puVar6;
    *puVar5 = *puVar9;
    if (param_1 == puVar9) break;
    iVar2 = close_blockdriver(uVar7,puVar9[-1]);
    puVar6 = puVar9 + -1;
    puVar5 = puVar9;
  } while (iVar2 != 0);
  *puVar9 = uVar7;
  goto LAB_0c34c5d4;
}


