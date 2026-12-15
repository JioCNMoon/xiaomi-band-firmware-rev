// FUN_0c661338 @ 0xc661338  (thumb)

void FUN_0c661338(void)

{
  int iVar1;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if ((iRam20106e6c != 0) && (iVar1 = *(int *)(iRam20106e6c + 4), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x38))(iVar1,*(undefined4 *)(iRam20106e6c + 0x10));
    (**(code **)(*(int *)(iRam20106e6c + 4) + 0x28))();
    (**(code **)(*(int *)(iRam20106e6c + 4) + 0x18))(*(int *)(iRam20106e6c + 4),0);
    iVar1 = iRam20106e6c;
    *(undefined4 *)(iRam20106e6c + 0x38) = 0;
    func_0x0c596e18(auStack_70,0,0x2c);
    uStack_64 = *(undefined4 *)(iVar1 + 0xc);
    uStack_5c = 0xc871e21;
    uStack_6c = 0x40005;
    uStack_50 = 0xc871e51;
    (*pcRam200eae94)(auStack_70);
    func_0x0c596e18(auStack_44,0);
    uStack_40 = 0x40002;
    (*pcRam200eae90)(auStack_44);
  }
  return;
}


