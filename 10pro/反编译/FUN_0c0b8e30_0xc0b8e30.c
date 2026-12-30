// FUN_0c0b8e30 @ 0xc0b8e30  (thumb)

void FUN_0c0b8e30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c0c8048(param_2);
  if (iVar1 == 0x1b) {
    func_0x0c0c7db8(param_2);
    iVar1 = func_0x0c0c7db8(param_2);
    iVar7 = *(int *)(iVar1 + 0x34);
    iVar1 = func_0x0c0c7be0(param_2);
    piVar8 = (int *)(iVar1 + 0x18);
    iVar2 = FUN_0c0a7814(&iStack_40,piVar8,*(int *)(iVar7 + 0x34) + 0x1c);
    if (iVar2 != 0) {
      iStack_30 = *piVar8;
      iStack_2c = *(int *)(iVar1 + 0x1c);
      uStack_28 = *(undefined4 *)(iVar1 + 0x20);
      uStack_24 = *(undefined4 *)(iVar1 + 0x24);
      *piVar8 = iStack_40;
      *(undefined4 *)(iVar1 + 0x1c) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x20) = uStack_38;
      *(undefined4 *)(iVar1 + 0x24) = uStack_34;
      if ((int)((uint)*(byte *)(iVar7 + 0x54) << 0x1a) < 0) {
        iVar2 = *(int *)(iVar7 + 0x50);
        if (iVar2 == *(int *)(iVar7 + 0x48)) {
          FUN_0c0b8b68(iVar7,iVar1,iVar2,0x21);
          FUN_0c0b8c30(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x50),0x21);
        }
        else {
          FUN_0c0b8b68(iVar7,iVar1,iVar2,0x20);
          FUN_0c0b8c30(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x50),0x20);
          FUN_0c0b8b68(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x48),1);
          FUN_0c0b8c30(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x48),1);
        }
      }
      else {
        FUN_0c0b8b68(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x50),0x20);
        FUN_0c0b8c30(iVar7,iVar1,*(undefined4 *)(iVar7 + 0x50),0x20);
      }
      *piVar8 = iStack_30;
      *(int *)(iVar1 + 0x1c) = iStack_2c;
      *(undefined4 *)(iVar1 + 0x20) = uStack_28;
      *(undefined4 *)(iVar1 + 0x24) = uStack_24;
    }
    func_0x0c0c7a00(0x2cce6184,param_2);
    return;
  }
  iVar2 = func_0x0c0c7a00(0x2cce6184,param_2);
  if (iVar2 == 1) {
    iVar2 = func_0x0c0c7db8(param_2);
    iVar7 = *(int *)(iVar2 + 0x34);
    if (iVar1 == 8) {
      FUN_0c09db9c();
      iVar1 = FUN_0c09e0e4();
      if (iVar1 == 0) {
        iVar2 = *(int *)(iVar2 + 0x34);
        uVar4 = FUN_0c09db9c();
        iVar1 = FUN_0c09dc10();
        if (iVar1 == 4) {
          *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar2 + 0x48);
          uVar5 = FUN_0c07622c(iVar2);
          iVar1 = FUN_0c075188();
          if (iVar1 != 0) {
            FUN_0c0750d8(uVar5,0);
          }
        }
        iVar1 = FUN_0c09dc10(uVar4);
        if ((iVar1 == 1) || (iVar1 = FUN_0c09dc10(uVar4), iVar1 == 3)) {
          FUN_0c09e050(uVar4,&iStack_30);
          if ((*(int *)(iVar2 + 0x34) == 0) ||
             (iVar1 = FUN_0c07c548(*(int *)(iVar2 + 0x34),0), iVar1 == 0)) {
            uVar6 = 0;
          }
          else {
            iVar7 = *(int *)(iVar1 + 0x20);
            iStack_40 = func_0x0c0c7f18(iVar1,0,0x5a);
            iVar3 = *(int *)(iStack_40 + 0xc);
            iStack_40 = func_0x0c0c7f18(iVar1,0,0x5c);
            uVar6 = ((iStack_2c - iVar7) + iStack_40 / 2) / (iVar3 + iStack_40);
            if (*(uint *)(iVar2 + 0x44) <= uVar6) {
              uVar6 = *(uint *)(iVar2 + 0x44) - 1;
            }
          }
          *(uint *)(iVar2 + 0x48) = uVar6;
          *(uint *)(iVar2 + 0x4c) = uVar6;
        }
        FUN_0c076178(iVar2,1);
        *(undefined4 *)(iVar2 + 0x50) = 0xffff;
        FUN_0c076018(*(undefined4 *)(iVar2 + 0x34),1);
        func_0x0c0c7dd0(iVar2,0x22,0);
        if (*(int *)(iVar2 + 0x38) == 0) {
          FUN_0c078744(iVar2);
        }
        iStack_30 = *(int *)(iVar2 + 0x48);
        func_0x0c0c7dd0(iVar2,0x1e,&iStack_30);
      }
    }
    else {
      if (iVar1 == 9) {
        *(undefined4 *)(iVar7 + 0x50) = 0xffff;
        FUN_0c078744();
        return;
      }
      if (((iVar1 == 1) && (iVar1 = FUN_0c09db9c(), iVar1 != 0)) &&
         ((iVar3 = FUN_0c09dc10(), iVar3 == 1 || (iVar3 = FUN_0c09dc10(iVar1), iVar3 == 3)))) {
        FUN_0c09e050(iVar1,&iStack_30);
        if ((*(int *)(iVar7 + 0x34) == 0) ||
           (iVar1 = FUN_0c07c548(*(int *)(iVar7 + 0x34),0), iVar1 == 0)) {
          uVar6 = 0;
        }
        else {
          iVar3 = *(int *)(iVar1 + 0x20);
          iStack_40 = func_0x0c0c7f18(iVar1,0,0x5a);
          iVar9 = *(int *)(iStack_40 + 0xc);
          iStack_40 = func_0x0c0c7f18(iVar1,0,0x5c);
          uVar6 = ((iStack_2c - iVar3) + iStack_40 / 2) / (iVar9 + iStack_40);
          if (*(uint *)(iVar7 + 0x44) <= uVar6) {
            uVar6 = *(uint *)(iVar7 + 0x44) - 1;
          }
        }
        *(uint *)(iVar7 + 0x50) = uVar6;
        FUN_0c078744(iVar2);
      }
    }
  }
  return;
}


