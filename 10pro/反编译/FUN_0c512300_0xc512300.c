// FUN_0c512300 @ 0xc512300  (thumb)

void FUN_0c512300(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint auStack_30 [3];
  
  iVar1 = func_0x0c4c8468(param_1,0x2cd2cb84);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0x0c4c86e0(param_1,0);
  }
  iStack_40 = 0;
  iStack_3c = 0;
  iVar3 = FUN_0c988364(uVar2,&iStack_40);
  iVar1 = iStack_40;
  uVar4 = func_0x0c4c9448(param_1,0,1);
  auStack_30[0] = uVar4;
  uVar5 = func_0x0c4c9448(param_1,0,0x14);
  auStack_30[0] = uVar5;
  iVar6 = func_0x0c4c8468(param_1,0x2cd2cb84);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = func_0x0c4c86e0(param_1,1);
  }
  iVar6 = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  func_0x0c4c8420(uVar7,0x200007d1);
  iVar8 = FUN_0c988364(uVar7,&uStack_38);
  uVar9 = uStack_38;
  auStack_30[0] = func_0x0c4c9448(param_1,0,10);
  uVar11 = auStack_30[0] & 0xff;
  if (((uVar4 != 0x200007d1) && (iVar1 = uVar9 + uVar5 + iVar1, iVar1 <= (int)uVar4)) &&
     (uVar11 != 1)) {
    iVar6 = (int)(uVar4 - iVar1) >> 1;
  }
  func_0x0c4c9188(uVar2,1,iVar6,0);
  iVar6 = iVar6 + iStack_40 + uVar5 + 5;
  func_0x0c4c9188(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
  iVar1 = func_0x0c4c86d8(param_1,0x2cd2cad0);
  if (iVar1 == 0) {
    iVar1 = 0x200007d1;
  }
  else {
    iVar1 = func_0x0c4c8468(param_1,0x2cd2cb84);
    if ((iVar1 == 0) || (uVar9 = func_0x0c4c81d8(param_1), uVar9 < 3)) {
      uVar10 = 0;
    }
    else {
      uVar10 = func_0x0c4c86e0(param_1,2);
    }
    auStack_30[0] = 0;
    auStack_30[1] = 0;
    FUN_0c988364(uVar10,auStack_30);
    if (uVar4 == 0x200007d1) {
      func_0x0c4c9188(uVar2,1,0,0);
      iVar6 = uVar5 + iStack_40 + 5;
      func_0x0c4c9188(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      iVar1 = 0x200007d1;
    }
    else {
      uVar9 = uStack_38;
      if ((int)uStack_38 < (int)auStack_30[0]) {
        uVar9 = auStack_30[0];
      }
      iVar1 = iStack_40 + uVar5 + uVar9;
      if (((int)uVar4 < iVar1) || (uVar11 == 1)) {
        iVar6 = 0;
      }
      else {
        iVar6 = (int)(uVar4 - iVar1) >> 1;
      }
      func_0x0c4c9188(uVar2,1,iVar6,0);
      iVar6 = uVar5 + iStack_40 + 5 + iVar6;
      func_0x0c4c9188(uVar7,1,iVar6,(iStack_3c - iVar3) - (iStack_34 - iVar8));
      iVar1 = uVar4 - iVar6;
    }
    iVar3 = func_0x0c4c8100(uVar10);
    if (iVar3 != iVar1) {
      func_0x0c4c9188(uVar10,1,iVar6,0x14);
      func_0x0c4c8420(uVar10,iVar1);
    }
    iVar3 = FUN_0c4ba2a4();
    if (iVar3 != 0) {
      FUN_0c9a66d8(uVar10);
    }
  }
  if (uVar4 != 0x200007d1) {
    iVar1 = uVar4 - iVar6;
  }
  func_0x0c4c8420(uVar7,iVar1);
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4c7e08(0);
  return;
}


