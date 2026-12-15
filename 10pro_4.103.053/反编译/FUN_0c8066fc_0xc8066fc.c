// FUN_0c8066fc @ 0xc8066fc  (thumb)

void FUN_0c8066fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = iRam20114150;
  iVar3 = iRam20114150;
  if (*(int *)(iRam20114150 + 0x88) != 0) {
    func_0x0c596d30();
    iVar3 = iRam20114150;
    *(undefined4 *)(iRam20114150 + 0x88) = 0;
  }
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x80) + 0x50))(*(int *)(iVar1 + 0x80),0,0);
  *(undefined4 *)(iVar3 + 0x88) = uVar2;
  iVar3 = func_0x0c595db0(**(undefined4 **)(iVar1 + 0x88));
  if (*(char *)(iVar3 + 0x40) == '\0') {
LAB_0c8067ba:
    iVar3 = *(int *)(iVar1 + 0x30);
    if (iVar3 != 0) goto LAB_0c806742;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x30);
    if (iVar3 == 0) {
      iVar3 = func_0x0c597170(*(undefined4 *)(iVar1 + 0x44));
      *(int *)(iVar1 + 0x30) = iVar3;
      if (iVar3 == 0) goto FUN_0c806680;
      FUN_0c909364(iVar3,0x20119f68,0x99,0);
      uVar6 = *(undefined4 *)(iVar1 + 0x30);
      uVar2 = FUN_0ca41974(0x2ccaae90);
      func_0x0c595c20(uVar6,uVar2);
      goto LAB_0c8067ba;
    }
LAB_0c806742:
    func_0x0c596ac8(iVar3,*(undefined4 *)(iVar1 + 0x38),0xe,0,0x18);
    FUN_0c805960();
    func_0x0c596a48(*(undefined4 *)(iVar1 + 0x44),0xe,0);
  }
  iVar3 = *(int *)(iVar1 + 0x44);
  if (iVar3 != 0) {
    puVar5 = *(undefined4 **)(iVar1 + 0x88);
    if (puVar5 != (undefined4 *)0x0) {
      iVar4 = func_0x0c595db0(*puVar5);
      if (iVar4 == 0) {
        iVar3 = *(int *)(iVar1 + 0x44);
        puVar5 = (undefined4 *)0x0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x44);
        if (*(char *)(iVar4 + 0x40) == '\0') {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)0x74;
        }
      }
    }
    func_0x0c595d88(iVar3,puVar5,0);
  }
FUN_0c806680:
  if (iRam20114150 == 0) {
    FUN_0ca4ef40(6,0,0x2ccaaedc,0x2ccaadec,0x2cdea9b8);
  }
  else {
    if (*(int *)(iRam20114150 + 0x40) != 0) {
      func_0x0c596cf0(*(int *)(iRam20114150 + 0x40),1);
    }
    func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),0x10);
    (*(code *)*puRam200eade4)(*(undefined4 *)(iRam20114150 + 0x4c),1);
    FUN_0c8abb98(1);
    iVar1 = *(int *)(iRam20114150 + 0x4c);
    if (iVar1 != 0) {
      if (iVar1 != 0) {
        *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f | 0x100;
      }
      return;
    }
  }
  return;
}


