// FUN_0c51b748 @ 0xc51b748  (thumb)

void FUN_0c51b748(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_70;
  undefined1 auStack_68 [36];
  undefined1 auStack_44 [40];
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    FUN_0c130d20(6,0x2cbc5144,0x2cbae980,0x2cd2d524,iVar5);
    func_0x0c4c8980(auStack_68,0,0x21);
    func_0x0c4c8980(auStack_44,0,0x21);
    iVar1 = FUN_0c51c334(iVar5,auStack_68,auStack_44);
    if (iVar1 == 0) {
      uStack_70 = FUN_0c131664();
      uVar3 = FUN_0c134990(&uStack_70);
      iVar1 = (**(code **)(iRam200eb658 + 0x40))(iVar5);
      if (iVar1 == 0) {
        iVar1 = FUN_0c3ff2fc();
        func_0x0c4c7f10(auStack_44,iVar1 + 0x60);
      }
      else {
        uVar4 = (**(code **)(iRam200eb658 + 0x40))(iVar5);
        FUN_0c130bd8(auStack_44,uVar4,0x20);
      }
      FUN_0c130f94(auStack_68,0x21,0x2cbc5160,uVar3);
      FUN_0c51c230(iVar5,auStack_68,auStack_44);
    }
    (**(code **)(iRam200eb658 + 0x3c))(iVar5,auStack_44);
    (**(code **)(iRam200eb658 + 0x44))(iVar5,auStack_68);
    iVar1 = func_0x0c4c9050(0x200d872c);
    while (iVar1 != 0) {
      iVar2 = func_0x0c4c9518(iVar5,iVar1);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar1);
        if (iVar2 != 0) {
          FUN_0c453b2c(*(undefined2 *)(iVar2 + 0x10));
          (*pcRam200eb668)(iVar2);
        }
      }
      iVar1 = func_0x0c4c8810(0x200d872c,iVar1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbc5124,0x2cbae980,0x2cd2d524);
  return;
}


