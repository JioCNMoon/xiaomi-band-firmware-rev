// FUN_0c4b12a0 @ 0xc4b12a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b12a0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  piVar1 = _FUN_0c4b131c;
  iVar2 = *_FUN_0c4b131c;
  if ((*_FUN_0c4b131c != 0) && (iVar2 = iRam201134e4, iRam201134e4 != 0)) {
    if (iRam201134d4 != 0) {
      func_0x0c4c8de8();
      iRam201134d4 = FUN_0c9a7244(*piVar1);
    }
    func_0x0c4c8960(iRam201134e4,1);
    func_0x0c4c91b0(iRam201134d4,1);
    iVar2 = defineProperties(iRam201134d4,0x200d3f68);
  }
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c571159;
  puStack_2c = &UNK_0c571729;
  uVar3 = FUN_0c125c38(0x2cbaef84);
  FUN_0c40a130(iVar2,5,0,uVar3,0,&puStack_40,2);
  return;
}


