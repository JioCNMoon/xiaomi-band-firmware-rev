// FUN_0c315040 @ 0xc315040  (FUN_0c3a2658)

void FUN_0c315040(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char acStack_198 [128];
  undefined1 auStack_118 [260];
  
  setMonth();
  uVar1 = func_0x0c313d18(param_1,auStack_118,0x100);
  if (0xff < uVar1) {
    func_0x0c130d20(3,0x2cb5c46c,0x2cd00e20,0x151);
    return;
  }
  if (*(char *)(param_1 + 0x168) == '\0') {
    iVar2 = func_0x0c1112e8(param_1,auStack_118);
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb5c518,0x2cd00e20,0x16a,param_1,auStack_118,iVar2);
    }
  }
  else {
    func_0x0c130a40(auStack_118,0x2cc1e758,0x100);
    iVar2 = func_0x0c3141b8(param_1,auStack_118);
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb5c4a0,0x2cd00e20,0x15b,param_1,iVar2);
    }
    else {
      iVar2 = func_0x0c12abe0(param_1);
      if (iVar2 < 0) {
        piVar3 = (int *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb5c4c8,0x2cd00e20,0x160,auStack_118,-*piVar3);
      }
      else {
        func_0x0c130d20(6,0x2cb5c4f4,0x2cd00e20,0x162,param_1,auStack_118);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x204);
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  uVar1 = func_0x0c313d18(param_1,param_1,0x100);
  if (uVar1 < 0x100) {
    iVar2 = func_0x0c31410c(param_1,0x417);
    if (-1 < iVar2) {
      uVar1 = mifind_gatt_disconnect(param_1);
      if (*(uint *)(param_1 + 0x170) < uVar1) {
        iVar2 = mifind_gatt_service_register(param_1,acStack_198);
        if (iVar2 < 0) {
          func_0x0c130d20(3,0x2cb5c5a4,0x2cd00e20,0x186);
        }
        else if (acStack_198[0] == '\0') {
          func_0x0c130d20(3,0x2cb5c5d0,0x2cd00e20,0x18b,*(undefined4 *)(param_1 + 0x164));
        }
        else {
          func_0x0c130d20(6,0x2cb5c5f8,0x2cd00e20,399,*(undefined4 *)(param_1 + 0x164),acStack_198);
          uVar1 = func_0x0c12a8bc(auStack_118,0x100,0x2cb5c644,*(undefined4 *)(param_1 + 0x164),
                                  acStack_198);
          if (uVar1 < 0x100) {
            func_0x0c112444(auStack_118);
          }
          else {
            func_0x0c130d20(3,0x2cb5c620,0x2cd00e20,0x195,*(undefined4 *)(param_1 + 0x164),
                            acStack_198);
          }
        }
      }
      return;
    }
    func_0x0c130d20(3,0x2cb5c57c,0x2cd00e20,0x17c,param_1);
    return;
  }
  func_0x0c130d20(3,0x2cb5c544,0x2cd00e20,0x176);
  return;
}


