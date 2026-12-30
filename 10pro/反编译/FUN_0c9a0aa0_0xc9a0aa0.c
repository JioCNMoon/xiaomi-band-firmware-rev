// FUN_0c9a0aa0 @ 0xc9a0aa0  (thumb)

void FUN_0c9a0aa0(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = *(byte *)(param_1 + 0x8d) & 1;
  if ((*(byte *)(param_1 + 0x8d) & 1) != 0) {
    func_0x0ca00ac0(2,0x2ccab34c,0x24f,0x2cdba59c,0x2ccab408);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x70);
  if (iVar4 == 0) {
    return;
  }
  uVar9 = uVar3;
  if (-1 < (int)param_2) {
    if (iVar4 <= (int)param_2) {
      param_2 = iVar4 - 1;
    }
    uVar3 = param_2 << 2;
    uVar9 = param_2;
  }
  bVar1 = *(byte *)(param_1 + 0x75);
  iVar6 = *(int *)(param_1 + 0x84);
  if (iVar4 <= *(int *)(param_1 + 0x84)) {
    iVar6 = iVar4;
  }
  uVar7 = uVar9 - (iVar6 >> 1);
  *(int *)(param_1 + 0x78) = iVar6;
  iVar2 = iVar6 + uVar7;
  if ((bVar1 & 1) != 0) {
    if ((int)uVar7 < 0) {
      uVar7 = 0;
      iVar2 = iVar6;
    }
    else if (iVar4 < iVar2) {
      uVar7 = iVar4 - iVar6;
      iVar2 = iVar4;
    }
  }
  if ((int)uVar7 <= iVar2 + -1) {
    iVar4 = 0;
    do {
      uVar8 = uVar7;
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        iVar6 = *(int *)(param_1 + 0x70);
        if ((int)uVar7 < 0) {
          uVar8 = uVar7 + iVar6;
          if ((int)uVar8 < 0) goto LAB_0c9a0b72;
        }
        else if (iVar6 <= (int)uVar7) {
          uVar8 = uVar7 - iVar6;
          goto LAB_0c9a0b6e;
        }
LAB_0c9a0b22:
        iVar6 = func_0x0ca00710(0x2cdba720,param_1);
        func_0x0ca000b8(iVar6,0);
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x68) + uVar8 * 4);
        if (((puVar5 != (undefined4 *)0x0) && (iVar6 != 0)) && ((code *)*puVar5 != (code *)0x0)) {
          (*(code *)*puVar5)(iVar6,puVar5[9]);
          puVar5[10] = iVar6;
          *(undefined4 **)(iVar6 + 0x34) = puVar5;
        }
        if (uVar9 == uVar8) {
          iVar4 = iVar6;
        }
      }
      else {
        if (-1 < (int)uVar7) {
          iVar6 = *(int *)(param_1 + 0x70);
LAB_0c9a0b6e:
          if ((int)uVar8 < iVar6) goto LAB_0c9a0b22;
        }
LAB_0c9a0b72:
        func_0x0ca00ac0(2,0x2ccab34c,0x284,0x2cdba59c,0x2ccab428,uVar8);
      }
      if (uVar7 + 1 == iVar2) goto LAB_0c9a0b8c;
      uVar7 = uVar7 + 1;
      bVar1 = *(byte *)(param_1 + 0x75);
    } while( true );
  }
LAB_0c9a0bba:
  *(uint *)(param_1 + 100) = uVar9;
  iVar4 = *(int *)(*(int *)(param_1 + 0x68) + uVar3);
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
LAB_0c9a0b8c:
  if (iVar4 != 0) {
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
    *(int *)(param_1 + 0x60) = iVar4;
    func_0x0ca00510(iVar4,0);
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
  }
  goto LAB_0c9a0bba;
}


