// FUN_0c807b7c @ 0xc807b7c  (thumb)

void FUN_0c807b7c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = func_0x0c596998();
  if ((iVar4 != 7) || (iRam20114164 == 0)) {
    return;
  }
  uStack_18 = 0x2cbe1408;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  FUN_0c8fb0e8(&uStack_24);
  (**(code **)(*(int *)(iRam20114164 + 8) + 0x18))();
  if (iRam20114150 == 0) {
    return;
  }
  iVar3 = func_0x0c596428(**(undefined4 **)(iRam20114150 + 0x84));
  iVar4 = iRam20114150;
  if (iVar3 == 0) {
    iVar3 = iRam20114150;
    if (*(int *)(iRam20114150 + 0x88) != 0) {
      func_0x0c596d30();
      iVar3 = iRam20114150;
      *(undefined4 *)(iRam20114150 + 0x88) = 0;
    }
    uVar1 = (**(code **)(*(int *)(iVar4 + 0x80) + 0x50))(*(int *)(iVar4 + 0x80),0,0);
    *(undefined4 *)(iVar3 + 0x88) = uVar1;
    iVar3 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0x88));
    if (*(char *)(iVar3 + 0x40) == '\0') {
LAB_0c8067ba:
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) {
LAB_0c806742:
        uStack_20 = 0x18;
        func_0x0c596ac8(iVar3,*(undefined4 *)(iVar4 + 0x38),0xe,0);
        FUN_0c805960();
        func_0x0c596a48(*(undefined4 *)(iVar4 + 0x44),0xe,0);
      }
      iVar3 = *(int *)(iVar4 + 0x44);
      if (iVar3 != 0) {
        puVar5 = *(undefined4 **)(iVar4 + 0x88);
        if (puVar5 != (undefined4 *)0x0) {
          iVar2 = func_0x0c595db0(*puVar5);
          if (iVar2 == 0) {
            iVar3 = *(int *)(iVar4 + 0x44);
            puVar5 = (undefined4 *)0x0;
          }
          else {
            iVar3 = *(int *)(iVar4 + 0x44);
            if (*(char *)(iVar2 + 0x40) == '\0') {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5 = (undefined4 *)0x74;
            }
          }
        }
        func_0x0c595d88(iVar3,puVar5,0);
      }
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x30);
      if (iVar3 != 0) goto LAB_0c806742;
      iVar3 = func_0x0c597170(*(undefined4 *)(iVar4 + 0x44));
      *(int *)(iVar4 + 0x30) = iVar3;
      if (iVar3 != 0) {
        FUN_0c909364(iVar3,0x20119f68,0x99,0);
        uVar6 = *(undefined4 *)(iVar4 + 0x30);
        uVar1 = FUN_0ca41974(0x2ccaae90);
        func_0x0c595c20(uVar6,uVar1);
        goto LAB_0c8067ba;
      }
    }
    if (iRam20114150 == 0) {
      uStack_18 = 0x2cdea9b8;
      FUN_0ca4ef40(6,0,0x2ccaaedc,0x2ccaadec);
      return;
    }
    if (*(int *)(iRam20114150 + 0x40) != 0) {
      func_0x0c596cf0(*(int *)(iRam20114150 + 0x40),1);
    }
    func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),0x10);
    (*(code *)*puRam200eade4)(*(undefined4 *)(iRam20114150 + 0x4c),1);
    FUN_0c8abb98(1);
    iVar4 = *(int *)(iRam20114150 + 0x4c);
    if (iVar4 == 0) {
      return;
    }
    iVar3 = 0;
    goto LAB_0c86d620;
  }
  iVar3 = *(int *)(iRam20114150 + 0x40);
  if (iVar3 == 0) {
    uVar1 = FUN_0c89e6c8(*(undefined4 *)(iRam20114150 + 0x48));
    *(undefined4 *)(iVar4 + 0x40) = uVar1;
    FUN_0c807bec(uVar1,*(undefined4 *)(iVar4 + 0x80));
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x40),0x10);
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x40),1);
    iVar3 = *(int *)(iRam20114150 + 0x40);
    if (iVar3 != 0) goto LAB_0c8065c4;
  }
  else {
LAB_0c8065c4:
    func_0x0c5964b8(iVar3,1);
  }
  func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),1);
  func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),0x10);
  iVar4 = *(int *)(iRam20114150 + 0x4c);
  if (iVar4 == 0) {
    return;
  }
  iVar3 = 1;
LAB_0c86d620:
  if (iVar4 != 0) {
    *(ushort *)(iVar4 + 0x18) = *(ushort *)(iVar4 + 0x18) & 0xfe7f | (ushort)((2U - iVar3 & 3) << 7)
    ;
  }
  return;
}


