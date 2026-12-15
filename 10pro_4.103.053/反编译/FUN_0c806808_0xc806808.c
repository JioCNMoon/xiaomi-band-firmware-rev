// FUN_0c806808 @ 0xc806808  (thumb)

void FUN_0c806808(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if (iRam20114150 == 0) {
    return;
  }
  iVar4 = func_0x0c596428(**(undefined4 **)(iRam20114150 + 0x84));
  iVar1 = iRam20114150;
  if (iVar4 == 0) {
    iVar4 = iRam20114150;
    if (*(int *)(iRam20114150 + 0x88) != 0) {
      func_0x0c596d30();
      iVar4 = iRam20114150;
      *(undefined4 *)(iRam20114150 + 0x88) = 0;
    }
    uVar2 = (**(code **)(*(int *)(iVar1 + 0x80) + 0x50))(*(int *)(iVar1 + 0x80),0,0);
    *(undefined4 *)(iVar4 + 0x88) = uVar2;
    iVar4 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x88));
    if (*(char *)(iVar4 + 0x40) == '\0') {
LAB_0c8067ba:
      iVar4 = *(int *)(iVar1 + 0x30);
      if (iVar4 != 0) {
LAB_0c806742:
        func_0x0c596ac8(iVar4,*(undefined4 *)(iVar1 + 0x38),0xe,0,0x18);
        FUN_0c805960();
        func_0x0c596a48(*(undefined4 *)(iVar1 + 0x44),0xe,0);
      }
      iVar4 = *(int *)(iVar1 + 0x44);
      if (iVar4 != 0) {
        puVar5 = *(undefined4 **)(iVar1 + 0x88);
        if (puVar5 != (undefined4 *)0x0) {
          iVar3 = func_0x0c595db0(*puVar5);
          if (iVar3 == 0) {
            iVar4 = *(int *)(iVar1 + 0x44);
            puVar5 = (undefined4 *)0x0;
          }
          else {
            iVar4 = *(int *)(iVar1 + 0x44);
            if (*(char *)(iVar3 + 0x40) == '\0') {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5 = (undefined4 *)0x74;
            }
          }
        }
        func_0x0c595d88(iVar4,puVar5,0);
      }
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x30);
      if (iVar4 != 0) goto LAB_0c806742;
      iVar4 = func_0x0c597170(*(undefined4 *)(iVar1 + 0x44));
      *(int *)(iVar1 + 0x30) = iVar4;
      if (iVar4 != 0) {
        FUN_0c909364(iVar4,0x20119f68,0x99,0);
        uVar6 = *(undefined4 *)(iVar1 + 0x30);
        uVar2 = FUN_0ca41974(0x2ccaae90);
        func_0x0c595c20(uVar6,uVar2);
        goto LAB_0c8067ba;
      }
    }
    if (iRam20114150 == 0) {
      FUN_0ca4ef40(6,0,0x2ccaaedc,0x2ccaadec,0x2cdea9b8);
      return;
    }
    if (*(int *)(iRam20114150 + 0x40) != 0) {
      func_0x0c596cf0(*(int *)(iRam20114150 + 0x40),1);
    }
    func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),0x10);
    (*(code *)*puRam200eade4)(*(undefined4 *)(iRam20114150 + 0x4c),1);
    FUN_0c8abb98(1);
    iVar1 = *(int *)(iRam20114150 + 0x4c);
    if (iVar1 == 0) {
      return;
    }
    iVar4 = 0;
    goto LAB_0c86d620;
  }
  iVar4 = *(int *)(iRam20114150 + 0x40);
  if (iVar4 == 0) {
    uVar2 = FUN_0c89e6c8(*(undefined4 *)(iRam20114150 + 0x48));
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    FUN_0c807bec(uVar2,*(undefined4 *)(iVar1 + 0x80));
    func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x40),0x10);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x40),1);
    iVar4 = *(int *)(iRam20114150 + 0x40);
    if (iVar4 != 0) goto LAB_0c8065c4;
  }
  else {
LAB_0c8065c4:
    func_0x0c5964b8(iVar4,1);
  }
  func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),1);
  func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),0x10);
  iVar1 = *(int *)(iRam20114150 + 0x4c);
  if (iVar1 == 0) {
    return;
  }
  iVar4 = 1;
LAB_0c86d620:
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f | (ushort)((2U - iVar4 & 3) << 7)
    ;
  }
  return;
}


