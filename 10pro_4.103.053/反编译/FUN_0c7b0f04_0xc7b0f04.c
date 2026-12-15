// FUN_0c7b0f04 @ 0xc7b0f04  (thumb)

void FUN_0c7b0f04(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  iVar2 = FUN_0c7b0cb0();
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) {
    (**(code **)(iVar2 + 0x1e4))(iVar2,1);
  }
  uVar3 = *puVar1;
  FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,8);
  FUN_0c8da45c(0x2cca1904,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 8;
  uStack_3e = 0xf;
  uStack_38 = uVar3;
  (*pcRam200eae94)(auStack_44);
  return;
}


