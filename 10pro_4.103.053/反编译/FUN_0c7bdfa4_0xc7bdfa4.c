// FUN_0c7bdfa4 @ 0xc7bdfa4  (thumb)

void FUN_0c7bdfa4(void)

{
  undefined4 uVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_18;
  
  if ((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x58) != 0)) {
    (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0x20))();
    uVar1 = *(undefined4 *)(iRam201120b4 + 0x50);
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,8);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 8;
    uStack_3e = 0xf;
    uStack_38 = uVar1;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  uStack_18 = 0x2cde59c4;
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c);
  return;
}


