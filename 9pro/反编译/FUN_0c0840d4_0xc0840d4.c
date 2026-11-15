//  @ 0xc0840d4  (thumb)

int FUN_0c0840d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -0x18;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(iRam20098130 + 0x10))();
  }
  if ((1 < uRam20098138) && (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -10;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  if (-1 < *(int *)(param_1 + 0x74) << 0x1f) {
    iVar2 = func_0x0c08d458(uVar1);
    if (iVar2 == 0) goto LAB_0c08412a;
    uVar1 = *(undefined4 *)(param_1 + 0x58);
  }
  iVar2 = func_0x0c45241c(uVar1);
LAB_0c08412a:
  puVar5 = *(undefined4 **)(param_1 + 0x58);
  func_0x0c08d6e4(puVar5);
  if ((puVar5[0x6c] == 0) && (-1 < (int)puVar5[0x69])) {
    func_0x0c477518(puVar5);
    func_0x0c477930(*puVar5,puVar5[6]);
  }
  if (puVar5[0x5a] != 0) {
    func_0x0c08a460();
    puVar5[0x5a] = 0;
  }
  iVar7 = *(int *)(param_1 + 0x6c);
  while (0 < *(int *)(param_1 + 0x70)) {
    iVar4 = *(int *)(iVar7 + 0x60);
    iVar6 = *(int *)(iVar7 + 0x5c);
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x458) != -0x2152d453)) {
      if (*(int *)(iVar6 + 0x44) != 0) {
        (**(code **)(iRam200b8b7c + 0x10))();
      }
      if ((uRam200b8b84 < 2) || (*(int *)(iVar6 + 0x458) != -0x2152d453)) {
        *(undefined4 *)(iVar6 + 0x458) = 0xdead2bad;
        iVar8 = *(int *)(iVar6 + 0x48);
        func_0x0c4776c8(iVar6);
        if (*(int *)(iVar6 + 0x44) != 0) {
          (**(code **)(iRam200b8b7c + 0x18))();
        }
        if ((*(int *)(iVar6 + 0x44) != 0) && (*(code **)(iRam200b8b7c + 0xc) != (code *)0x0)) {
          (**(code **)(iRam200b8b7c + 0xc))();
        }
        if (*(int *)(iVar8 + 100) != 0) {
          (**(code **)(iRam200b8b7c + 0x10))();
        }
        if ((uRam200b8b84 < 2) || (*(int *)(iVar8 + 0x78) == -0x78b4329)) {
          iVar3 = *(int *)(iVar8 + 0x68);
          bVar9 = iVar6 == iVar3;
          if (bVar9) {
            iVar3 = *(int *)(iVar6 + 0x450);
          }
          if (bVar9) {
            *(int *)(iVar8 + 0x68) = iVar3;
          }
          if (*(int *)(iVar6 + 0x454) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 0x454) + 0x450) = *(undefined4 *)(iVar6 + 0x450);
          }
          if (*(int *)(iVar6 + 0x450) != 0) {
            *(undefined4 *)(*(int *)(iVar6 + 0x450) + 0x454) = *(undefined4 *)(iVar6 + 0x454);
          }
          *(int *)(iVar8 + 0x6c) = *(int *)(iVar8 + 0x6c) + -1;
          func_0x0c477752(iVar8,iVar6);
          if (*(int *)(iVar8 + 100) != 0) {
            (**(code **)(iRam200b8b7c + 0x18))();
          }
        }
      }
    }
    func_0x0c4776c8(iVar7 + 4);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    iVar7 = iVar4;
  }
  iVar7 = *(int *)(param_1 + 0x5c);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x78) == -0x78b4329)) {
    if (*(int *)(iVar7 + 100) != 0) {
      (**(code **)(iRam200b8b7c + 0x10))();
    }
    if ((uRam200b8b84 < 2) || (*(int *)(iVar7 + 0x78) == -0x78b4329)) {
      iVar4 = *(int *)(iVar7 + 0x68);
      while (0 < *(int *)(iVar7 + 0x6c)) {
        *(undefined4 *)(iVar4 + 0x458) = 0xdead2bad;
        iVar4 = *(int *)(iVar4 + 0x450);
        func_0x0c4776c8();
        *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x6c) + -1;
      }
      *(undefined4 *)(iVar7 + 0x78) = 0x7635;
      func_0x0c4776c8(iVar7);
      if (*(int *)(iVar7 + 100) != 0) {
        (**(code **)(iRam200b8b7c + 0x18))();
      }
      if ((*(int *)(iVar7 + 100) != 0) && (*(code **)(iRam200b8b7c + 0xc) != (code *)0x0)) {
        (**(code **)(iRam200b8b7c + 0xc))();
      }
      if (iRam200b8b80 != 0) {
        (**(code **)(iRam200b8b7c + 0x10))();
      }
      if (iVar7 == iRam200b8b90) {
        iRam200b8b90 = *(int *)(iVar7 + 0x70);
      }
      if (*(int *)(iVar7 + 0x74) != 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x70) = *(undefined4 *)(iVar7 + 0x70);
      }
      if (*(int *)(iVar7 + 0x70) != 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x70) + 0x74) = *(undefined4 *)(iVar7 + 0x74);
      }
      iRam200b8b8c = iRam200b8b8c + -1;
      if (iRam200b8b80 != 0) {
        (**(code **)(iRam200b8b7c + 0x18))();
      }
      func_0x0c477752(0x200b8b38,iVar7);
    }
  }
  *(undefined4 *)(param_1 + 0x80) = 0x7250;
  func_0x0c4776c8(param_1);
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(iRam20098130 + 0x18))();
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(code **)(iRam20098130 + 0xc) != (code *)0x0)) {
    (**(code **)(iRam20098130 + 0xc))();
  }
  if (iRam20098134 != 0) {
    (**(code **)(iRam20098130 + 0x10))();
  }
  if (iRam20098164 == param_1) {
    iRam20098164 = *(int *)(param_1 + 0x78);
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  }
  iRam20098160 = iRam20098160 + -1;
  if (iRam20098134 != 0) {
    (**(code **)(iRam20098130 + 0x18))();
  }
  func_0x0c477752(0x200980ec,param_1);
  return iVar2;
}


