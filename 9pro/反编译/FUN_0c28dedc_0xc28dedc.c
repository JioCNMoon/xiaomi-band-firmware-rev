//  @ 0xc28dedc  (thumb)

void FUN_0c28dedc(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined4 uVar8;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    uVar8 = 0x2c65c231;
    uVar5 = 0x2c6c5b73;
  }
  else {
    cVar1 = **(char **)(param_1 + 8);
    if (cVar1 == '\x06') {
      iVar3 = *(int *)(*(char **)(param_1 + 8) + 4);
      if (iVar3 == 0) {
        return;
      }
      if (iRam200cea14 == 0) {
        return;
      }
      sVar7 = 0;
      sVar2 = *(short *)(iRam200cea14 + 0x58);
      while( true ) {
        iVar6 = (int)sVar7;
        if (sVar2 <= iVar6) {
          return;
        }
        iVar4 = func_0x0c3bebdc(iRam200cea14,iVar6);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x14) != 0)) &&
           (iVar4 = func_0x0c434c78(*(int *)(iVar4 + 0x14) + 8,iVar3), iVar4 == 0)) break;
        sVar7 = sVar7 + 1;
      }
      func_0x0c429a70(iRam200cea14,iVar6);
      func_0x0c3d2f40(iVar3);
      FUN_0c28b8bc(0);
      iVar3 = func_0x0c3bea48(iRam200cea14);
      if (iVar3 == 0) {
        return;
      }
LAB_0c28df52:
      func_0x0c3bedd4(iRam200cea14);
      return;
    }
    if (cVar1 == '\n') {
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x20005;
      func_0x0c3cd6a8(auStack_4c);
      uStack_48._0_2_ = 4;
      func_0x0c3cd6a8(auStack_4c);
      uStack_48._0_2_ = 2;
      func_0x0c3cd6a8(auStack_4c);
      uStack_48 = CONCAT22(uStack_48._2_2_,1);
      func_0x0c3cd6a8(auStack_4c);
      return;
    }
    if (cVar1 != '\x02') {
      return;
    }
    iVar6 = *(int *)(iRam200cea14 + 0x4c);
    iVar3 = func_0x0c3bea48();
    if (iVar6 == 0) {
      uVar8 = 0x2c6c4c72;
    }
    else if (iVar3 == 0) {
      uVar8 = 0x2c6c4c7b;
    }
    else {
      if (*(int *)(iVar3 + 0x14) != 0) {
        FUN_0c28da98(iVar6);
        func_0x0c1c2cf2(iVar6);
        FUN_0c28dc28(iVar6,*(undefined4 *)(iVar3 + 0x14));
        FUN_0c28db44(iVar6,*(undefined4 *)(iVar3 + 0x14),1);
        goto LAB_0c28df52;
      }
      uVar8 = 0x2c6c4c84;
    }
    uVar5 = 0x2c6c5b14;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,uVar5,uVar8);
  return;
}


