// FUN_0c5f3fc4 @ 0xc5f3fc4  (thumb)

undefined4 FUN_0c5f3fc4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (*param_1 == 0) {
    iVar2 = param_1[1];
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c5975d8();
    iVar1 = iVar1 + 1;
    iVar2 = param_1[1];
  }
  if (iVar2 == 0) {
    iVar2 = param_1[2];
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar2 = param_1[2];
    iVar1 = iVar1 + iVar3 + 1;
  }
  if (iVar2 == 0) {
    iVar2 = param_1[3];
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar2 = param_1[3];
    iVar1 = iVar3 + 1 + iVar1;
  }
  if (iVar2 == 0) {
    iVar2 = param_1[4];
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar2 = param_1[4];
    iVar1 = iVar3 + 1 + iVar1;
  }
  if (iVar2 == 0) {
    iVar2 = param_1[5];
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = func_0x0c5975d8();
    iVar2 = param_1[5];
    iVar1 = iVar3 + 1 + iVar1;
  }
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = func_0x0c5975d8();
    iVar2 = iVar2 + 1;
  }
  uVar7 = iVar2 + iVar1;
  puVar4 = (undefined1 *)func_0x0c596660(uVar7);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc44288,0x2cc441a0,0x2cdc40e0);
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0c595e00(puVar4,0,uVar7);
    iVar1 = *param_1;
    if (iVar1 == 0) {
      uVar6 = 1;
      *puVar4 = 0;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      uVar6 = iVar2 + 1;
      if (uVar7 < uVar6) {
        uVar6 = 0;
      }
      else {
        func_0x0c595e30(puVar4,iVar1,uVar6);
      }
    }
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      puVar4[uVar6] = 0;
      uVar6 = uVar6 + 1;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      uVar8 = uVar6 + iVar2 + 1;
      if (uVar8 <= uVar7) {
        func_0x0c595e30(puVar4 + uVar6,iVar1);
        uVar6 = uVar8;
      }
    }
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      puVar4[uVar6] = 0;
      uVar6 = uVar6 + 1;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      uVar8 = uVar6 + iVar2 + 1;
      if (uVar8 <= uVar7) {
        func_0x0c595e30(puVar4 + uVar6,iVar1);
        uVar6 = uVar8;
      }
    }
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      puVar4[uVar6] = 0;
      uVar6 = uVar6 + 1;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      uVar8 = uVar6 + iVar2 + 1;
      if (uVar8 <= uVar7) {
        func_0x0c595e30(puVar4 + uVar6,iVar1);
        uVar6 = uVar8;
      }
    }
    iVar1 = param_1[4];
    if (iVar1 == 0) {
      puVar4[uVar6] = 0;
      uVar6 = uVar6 + 1;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      uVar8 = uVar6 + iVar2 + 1;
      if (uVar8 <= uVar7) {
        func_0x0c595e30(puVar4 + uVar6,iVar1);
        uVar6 = uVar8;
      }
    }
    iVar1 = param_1[5];
    if (iVar1 == 0) {
      puVar4[uVar6] = 0;
    }
    else {
      iVar2 = func_0x0c5975d8(iVar1);
      if (uVar6 + iVar2 + 1 <= uVar7) {
        func_0x0c595e30(puVar4 + uVar6,iVar1);
      }
    }
    uVar5 = FUN_0c65f394(0x2cc442a0,0xc5f3da5,puVar4,uVar7);
    func_0x0c596b38(puVar4);
  }
  return uVar5;
}


