// FUN_0c1c0810 @ 0xc1c0810  (thumb)

void FUN_0c1c0810(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  if (param_3 <= param_2) {
    return;
  }
  uVar4 = param_3 - param_2;
  uStack_38 = param_4;
  uStack_34 = param_3;
  uStack_30 = param_2;
  while( true ) {
    FUN_0c19e504(param_1,1,uStack_30,0);
    FUN_0c19e504(param_1,1,uStack_34,0);
    iVar1 = FUN_0c19d6c0(param_1,2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c19daa0(param_1,0xffffffff,0xfffffffe,1);
    }
    else {
      FUN_0c19d650(param_1,2);
      FUN_0c19d650(param_1,0xfffffffe);
      FUN_0c19d650(param_1,0xfffffffc);
      FUN_0c19eef0(param_1,2,1,0,0);
      iVar1 = FUN_0c19dce0(param_1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    if (iVar1 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffd);
    }
    else {
      FUN_0c19eb14(param_1,1,uStack_30,0);
      FUN_0c19eb14(param_1,1,uStack_34,0);
    }
    if (uVar4 == 1) {
      return;
    }
    if ((uVar4 < 100) || (uStack_38 == 0)) {
      uVar2 = uStack_30 + uStack_34 >> 1;
    }
    else {
      uVar2 = (uVar4 >> 2) * 2;
      uVar2 = (uStack_38 - uVar2 * (uStack_38 / uVar2)) + (uVar4 >> 2) + uStack_30;
    }
    FUN_0c19e504(param_1,1,uVar2,0);
    FUN_0c19e504(param_1,1,uStack_30,0);
    iVar1 = FUN_0c19d6c0(param_1,2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c19daa0(param_1,0xfffffffe,0xffffffff,1);
    }
    else {
      FUN_0c19d650(param_1,2);
      FUN_0c19d650(param_1,0xfffffffd);
      FUN_0c19d650(param_1,0xfffffffd);
      FUN_0c19eef0(param_1,2,1,0,0);
      iVar1 = FUN_0c19dce0(param_1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    if (iVar1 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19e504(param_1,1,uStack_34,0);
      iVar1 = FUN_0c19d6c0(param_1,2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c19daa0(param_1,0xffffffff,0xfffffffe,1);
      }
      else {
        FUN_0c19d650(param_1,2);
        FUN_0c19d650(param_1,0xfffffffe);
        FUN_0c19d650(param_1,0xfffffffc);
        FUN_0c19eef0(param_1,2,1,0,0);
        iVar1 = FUN_0c19dce0(param_1,0xffffffff);
        FUN_0c19d3c4(param_1,0xfffffffe);
      }
      if (iVar1 == 0) {
        FUN_0c19d3c4(param_1,0xfffffffd);
      }
      else {
        FUN_0c19eb14(param_1,1,uVar2,0);
        FUN_0c19eb14(param_1,1,uStack_34,0);
      }
    }
    else {
      FUN_0c19eb14(param_1,1,uVar2,0);
      FUN_0c19eb14(param_1,1,uStack_30,0);
    }
    if (uVar4 == 2) break;
    FUN_0c19e504(param_1,1,uVar2,0);
    FUN_0c19d650(param_1,0xffffffff);
    uVar3 = uStack_34 - 1;
    FUN_0c19e504(param_1,1,uVar3,0);
    FUN_0c19eb14(param_1,1,uVar2,0);
    FUN_0c19eb14(param_1,1,uVar3,0);
    uVar4 = uVar3;
    uVar2 = uStack_30;
    while( true ) {
      while( true ) {
        uVar5 = uVar2 + 1;
        FUN_0c19e504(param_1,1,uVar5,0);
        iVar1 = FUN_0c19d6c0(param_1,2);
        if (iVar1 == 0) {
          iVar1 = FUN_0c19daa0(param_1,0xffffffff,0xfffffffe,1);
        }
        else {
          FUN_0c19d650(param_1,2);
          FUN_0c19d650(param_1,0xfffffffe);
          FUN_0c19d650(param_1,0xfffffffc);
          FUN_0c19eef0(param_1,2,1,0,0);
          iVar1 = FUN_0c19dce0(param_1,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
        }
        if (iVar1 == 0) break;
        if (uVar3 == uVar5) {
          FUN_0c19fbac(param_1,0x2cbbeca0);
        }
        FUN_0c19d3c4(param_1,0xfffffffe);
        uVar2 = uVar5;
      }
      while( true ) {
        uVar4 = uVar4 - 1;
        FUN_0c19e504(param_1,1,uVar4,0);
        iVar1 = FUN_0c19d6c0(param_1,2);
        if (iVar1 == 0) {
          iVar1 = FUN_0c19daa0(param_1,0xfffffffd,0xffffffff,1);
        }
        else {
          FUN_0c19d650(param_1,2);
          FUN_0c19d650(param_1,0xfffffffc);
          FUN_0c19d650(param_1,0xfffffffd);
          FUN_0c19eef0(param_1,2,1,0,0);
          iVar1 = FUN_0c19dce0(param_1,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
        }
        if (iVar1 == 0) break;
        if (uVar4 < uVar5) {
          FUN_0c19fbac(param_1,0x2cbbeca0);
        }
        FUN_0c19d3c4(param_1,0xfffffffe);
      }
      if (uVar4 < uVar5) break;
      FUN_0c19eb14(param_1,1,uVar5,0);
      FUN_0c19eb14(param_1,1,uVar4,0);
      uVar2 = uVar5;
    }
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19eb14(param_1,1,uVar3,0);
    FUN_0c19eb14(param_1,1,uVar5,0);
    uVar3 = uStack_34 - uVar5;
    if (uVar5 - uStack_30 < uVar3) {
      FUN_0c1c0810(param_1,uStack_30,uVar2,uStack_38);
      uVar3 = uVar5 - uStack_30;
      uStack_30 = uVar2 + 2;
    }
    else {
      FUN_0c1c0810(param_1,uVar2 + 2,uStack_34,uStack_38);
      uStack_34 = uVar2;
    }
    uVar4 = uStack_34 - uStack_30;
    if (uVar3 < uVar4 >> 7) {
      uVar6 = FUN_0ca61524();
      uVar7 = FUN_0ca4fa14(0);
      uStack_38 = (int)((ulonglong)uVar6 >> 0x20) + (int)uVar6 + (int)uVar7 +
                  (int)((ulonglong)uVar7 >> 0x20);
    }
    if (uStack_34 <= uStack_30) {
      return;
    }
  }
  return;
}


