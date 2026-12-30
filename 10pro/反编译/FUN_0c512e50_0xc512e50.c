// FUN_0c512e50 @ 0xc512e50  (thumb)

void FUN_0c512e50(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_70;
  undefined *puStack_6c;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  FUN_0c130d20(6,0x2cbc35e8,0x2cb7aa24,0x2cd2cbe4);
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cbc3608,0x2cb7aa24,0x2cd2cbe4);
  }
  else {
    do {
      iVar2 = func_0x0c4c86e0(iVar4,iVar3);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbc3620,0x2cb7aa24,0x2cd2cbe4,iVar3);
      }
      else {
        func_0x0c4c8518(iVar2,0xf000);
        func_0x0c4c9288(iVar2,0x2000);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    FUN_0c4c97d4(0x4d);
    bVar1 = *(byte *)(iVar4 + 0x35);
    if (bVar1 == 0) {
      func_0x0c4c8930(&iStack_70);
      uStack_48 = 0x80000000;
      uStack_2c = 0xffff;
      uStack_44 = 0xe;
      uStack_40 = 0x6d6;
      puStack_6c = &UNK_0c5d2cc9;
      uStack_30 = 500;
      iStack_70 = iVar4;
      uStack_4c = (uint)bVar1;
      func_0x0c4c7ce0(&iStack_70);
      *(undefined1 *)(iVar4 + 0x35) = 1;
      FUN_0c981584(0xf0018,0);
      FUN_0c130d20(6,0x2cbc363c,0x2cb7aa24,0x2cd2cbcc);
    }
    if (iRam20117920 != 0) {
      func_0x0c4c7ba8();
    }
  }
  return;
}


