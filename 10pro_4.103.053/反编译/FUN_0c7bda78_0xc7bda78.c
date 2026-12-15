// FUN_0c7bda78 @ 0xc7bda78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7bda78(void)

{
  undefined4 uVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam201120b4 != 0) {
    uVar1 = *(undefined4 *)(iRam201120b4 + 0x50);
    *(undefined1 *)(iRam201120b4 + 0x49) = 0;
    uStack_18 = 0x2cde59f0;
    uStack_14 = uVar1;
    FUN_0ca4ef40(6,0,_FUN_0c7bdac0,0x2cc9a24c);
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,4);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 4;
    uStack_3e = 0xf;
    uStack_38 = uVar1;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  return;
}


