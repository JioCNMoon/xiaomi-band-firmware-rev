// FUN_0c58c300 @ 0xc58c300  (thumb)

void FUN_0c58c300(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  
  if (*(int *)(iRam2011e718 + 0x1c) != 0) {
    func_0x0c4c88c8(*(int *)(iRam2011e718 + 0x1c),&UNK_0c64c06d);
    iVar1 = func_0x0c4c8000(*(undefined4 *)(iRam2011e718 + 0x1c));
    func_0x0c4c90a8(*(undefined4 *)(iRam2011e718 + 0x1c),iVar1,0);
    uVar2 = (100 - iVar1) * 300;
    FUN_0c130d20(6,0x2cbe1578,0x2cbe1568,0x2cd3bd9c,iVar1,uVar2);
    func_0x0c4c8930(&uStack_70);
    if (999 < uVar2) {
      uVar2 = 1000;
    }
    uStack_48 = 0x80000000;
    uStack_44 = 100;
    uStack_70 = *(undefined4 *)(iRam2011e718 + 0x1c);
    puStack_6c = &UNK_0c64c06d;
    puStack_60 = &UNK_0c64d181;
    iStack_4c = iVar1;
    uStack_40 = uVar2;
    func_0x0c4c7ce0(&uStack_70);
  }
  return;
}


