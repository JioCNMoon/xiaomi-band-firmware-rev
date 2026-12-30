// FUN_0c9a0878 @ 0xc9a0878  (thumb)

void FUN_0c9a0878(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar7 = *(byte *)(param_1 + 0x8d) & 1;
  if ((*(byte *)(param_1 + 0x8d) & 1) != 0) {
    func_0x0ca00ac0(2,0x2ccab34c,0x1ff,0x2cdba5b4,0x2ccab408);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x70);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x84) <= iVar4) {
    iVar4 = *(int *)(param_1 + 0x84);
  }
  *(int *)(param_1 + 0x78) = iVar4;
  uVar3 = uVar7;
  uVar2 = uVar7;
  if (iVar4 != 1) {
    do {
      uVar2 = func_0x0ca00710(0x2cdba720,param_1);
      func_0x0ca000b8(uVar2,0);
      puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar7 * 4);
      if (((puVar8 != (undefined4 *)0x0) && (uVar2 != 0)) && ((code *)*puVar8 != (code *)0x0)) {
        (*(code *)*puVar8)(uVar2,puVar8[9]);
        puVar8[10] = uVar2;
        *(undefined4 **)(uVar2 + 0x34) = puVar8;
      }
      uVar7 = uVar7 + 1;
      uVar5 = *(int *)(param_1 + 0x78) - 1;
      if (uVar3 != 0) {
        uVar2 = uVar3;
        if (uVar7 < uVar5) {
          do {
            iVar4 = func_0x0ca00710(0x2cdba720,param_1);
            func_0x0ca000b8(iVar4,0);
            puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar7 * 4);
            if (((puVar8 != (undefined4 *)0x0) && (iVar4 != 0)) && ((code *)*puVar8 != (code *)0x0))
            {
              (*(code *)*puVar8)(iVar4,puVar8[9]);
              puVar8[10] = iVar4;
              *(undefined4 **)(iVar4 + 0x34) = puVar8;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(int *)(param_1 + 0x78) - 1U);
        }
        break;
      }
      uVar3 = uVar2;
    } while (uVar7 < uVar5);
  }
  bVar1 = *(byte *)(param_1 + 0x75);
  if ((bVar1 & 1) == 0) {
    iVar4 = *(int *)(param_1 + 0x70);
    uVar3 = func_0x0ca00710(0x2cdba720,param_1);
    func_0x0ca000b8(uVar3,bVar1 & 1);
    piVar6 = *(int **)(param_1 + 0x68);
    puVar8 = (undefined4 *)piVar6[iVar4 + -1];
    if (puVar8 == (undefined4 *)0x0) {
      if (uVar2 == 0) goto joined_r0x0c9a0a7c;
    }
    else if (uVar3 == 0) {
      if (uVar2 == 0) goto LAB_0c9a099e;
    }
    else {
      if ((code *)*puVar8 != (code *)0x0) {
        (*(code *)*puVar8)(uVar3,puVar8[9]);
        puVar8[10] = uVar3;
        *(undefined4 **)(uVar3 + 0x34) = puVar8;
      }
      if (uVar2 == 0) goto LAB_0c9a0a7e;
    }
    FUN_0c99ff78(uVar3,uVar2);
  }
  else {
    uVar3 = func_0x0ca00710(0x2cdba720,param_1);
    func_0x0ca000b8(uVar3,0);
    piVar6 = *(int **)(param_1 + 0x68);
    puVar8 = (undefined4 *)piVar6[uVar7];
    if (puVar8 == (undefined4 *)0x0) {
      if (uVar2 == 0) {
joined_r0x0c9a0a7c:
        if (uVar3 == 0) goto LAB_0c9a099e;
LAB_0c9a0a7e:
        uVar2 = uVar3;
      }
    }
    else if (uVar3 == 0) {
      if (uVar2 == 0) goto LAB_0c9a099e;
    }
    else {
      if ((code *)*puVar8 != (code *)0x0) {
        (*(code *)*puVar8)(uVar3,puVar8[9]);
        puVar8[10] = uVar3;
        *(undefined4 **)(uVar3 + 0x34) = puVar8;
      }
      if (uVar2 == 0) goto LAB_0c9a0a7e;
    }
  }
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
  *(uint *)(param_1 + 0x60) = uVar2;
  func_0x0ca00510(uVar2,0);
  piVar6 = *(int **)(param_1 + 0x68);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
LAB_0c9a099e:
  *(undefined4 *)(param_1 + 100) = 0;
  iVar4 = *piVar6;
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) &&
     ((*(char *)(iVar4 + 0x2c) == '\0' && (*(code **)(iVar4 + 8) != (code *)0x0)))) {
    (**(code **)(iVar4 + 8))(*(int *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x24),1);
    *(undefined1 *)(iVar4 + 0x2c) = 1;
  }
  FUN_0c9a0268(param_1);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 1;
  if (*(char *)(param_1 + 0x74) == '\0') {
    iVar4 = func_0x0ca00438();
  }
  else {
    iVar4 = func_0x0ca009b8(param_1);
  }
  FUN_0c9a72ec(param_1,iVar4,iVar4 * *(int *)(param_1 + 0x70));
  FUN_0c9a03dc(param_1);
  return;
}


