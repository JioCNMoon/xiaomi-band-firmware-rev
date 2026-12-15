// FUN_0c8546e8 @ 0xc8546e8  (thumb)

void FUN_0c8546e8(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    return;
  }
  uVar1 = (**(code **)(param_1 + 0x50))(param_1,*(undefined4 *)(param_1 + 0x58));
  if (0 < (int)uVar1) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      func_0x0c596768(*(int *)(param_1 + 0xb8),0xc853985,param_1);
      func_0x0c595f40(*(undefined4 *)(param_1 + 0xb8),0x20);
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    if (((cRam201165f2 == '\0') && (cRam201165f1 == '\0')) && (4 < (int)uVar1)) {
      uVar1 = 5;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x38);
LAB_0c854738:
    uVar2 = func_0x0c596478(uVar7);
    if (uVar2 != uVar1) {
      while (iVar3 = func_0x0c596478(uVar7), iVar3 <= (int)uVar1) {
        if ((int)uVar1 <= iVar3) goto LAB_0c854738;
        uVar4 = func_0x0c595bb0(uVar7);
        func_0x0c597400();
        func_0x0c596f60(uVar4,0);
        func_0x0c597288(uVar4,0);
        if (*(char *)(param_1 + 0x8c) == '\0') {
LAB_0c85477a:
          uVar6 = 0xc;
        }
        else {
          func_0x0c5964b8(uVar4,0x40);
          uVar6 = 0xe;
          if (*(char *)(param_1 + 0x8c) == '\0') goto LAB_0c85477a;
        }
        func_0x0c596078(uVar4,uVar6);
        func_0x0c595e50(uVar4,0xc8540b1,0,param_1);
        uVar2 = func_0x0c596478(uVar7);
        if (uVar2 == uVar1) goto LAB_0c854798;
      }
      iVar3 = func_0x0c597210(uVar7,0xffffffff);
      if (iVar3 != 0) {
        func_0x0c597748();
      }
      goto LAB_0c854738;
    }
LAB_0c854798:
    uVar2 = 0;
    do {
      uVar5 = (**(code **)(param_1 + 0x40))(param_1,uVar2,*(undefined4 *)(param_1 + 0x58));
      uVar4 = func_0x0c597210(uVar7,uVar2);
      if (*(char *)(param_1 + 0x8c) == '\0') {
        uVar6 = 0xc;
      }
      else {
        uVar6 = 0xe;
      }
      func_0x0c596078(uVar4,uVar6);
      func_0x0c5974a0(uVar4,0);
      if (uVar5 < 3) {
        if ((uVar2 == 0) && (*(char *)(param_1 + 0xb0) != '\0')) {
          func_0x0c596cf0(uVar4,1);
          func_0x0c596248(uVar4,*(undefined4 *)(param_1 + 0x5c),0);
        }
        else {
          func_0x0c5964b8();
          func_0x0c596248(uVar4,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x68));
        }
        if (*(char *)(param_1 + 0x80) != '\0') goto LAB_0c8547bc;
        func_0x0c5964b8(uVar4,0x1000);
      }
      else {
        func_0x0c5964b8();
        func_0x0c596248(uVar4,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
LAB_0c8547bc:
        func_0x0c596cf0(uVar4,0x1000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar1 != uVar2);
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    while (uVar2 = func_0x0c596478(uVar7), uVar1 < uVar2) {
      uVar4 = func_0x0c597210(uVar7,0xffffffff);
      func_0x0c5963f0(uVar4,*(undefined4 *)(param_1 + 0x3c));
    }
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    for (uVar1 = 0; uVar2 = func_0x0c596478(uVar7), uVar1 < uVar2; uVar1 = uVar1 + 1) {
      iVar3 = func_0x0c597210(uVar7,uVar1);
      *(undefined1 *)(iVar3 + 0x45) = 1;
    }
  }
  return;
}


