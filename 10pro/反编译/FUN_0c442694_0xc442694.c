// FUN_0c442694 @ 0xc442694  (thumb)

void FUN_0c442694(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ushort uStack_2c;
  
  bVar1 = bRam2010fe0c;
  if (param_2 == 0) {
    bRam2010fe0c = 0;
    do {
      iVar2 = func_0x0c4c88c8(param_1,&UNK_0c502715);
    } while (iVar2 != 0);
    FUN_0c443c78(param_1,0x2cb962e4);
    return;
  }
  uVar3 = (uint)bRam2010fe0c;
  if (uVar3 != 0) {
    return;
  }
  bRam2010fe0c = 1;
  func_0x0c4c8930(&uStack_70);
  uStack_40 = 0x5dc;
  uStack_3c = 0xffffffce;
  uStack_48 = 0x80000000;
  uStack_44 = 0x3e;
  uStack_2c = (ushort)bVar1;
  puStack_6c = &UNK_0c502715;
  puStack_60 = &UNK_0c502679;
  uStack_70 = param_1;
  uStack_4c = uVar3;
  func_0x0c4c7ce0(&uStack_70);
  return;
}


