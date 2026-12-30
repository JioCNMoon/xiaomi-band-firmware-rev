// FUN_0c63fdf8 @ 0xc63fdf8  (thumb)

void FUN_0c63fdf8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [8];
  uint uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar1 = FUN_0c112250(0x2cb5ad7c,auStack_58);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cc0fd44,0x2cb5ad7c,
                 (uint)((ulonglong)uStack_48 * (ulonglong)uStack_50) >> 10 |
                 (uStack_50 * iStack_44 + (int)((ulonglong)uStack_48 * (ulonglong)uStack_50 >> 0x20)
                 ) * 0x400000,
                 (uint)((ulonglong)uStack_40 * (ulonglong)uStack_50) >> 10 |
                 (uStack_50 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_50 >> 0x20)
                 ) * 0x400000);
    iVar1 = FUN_0c124528(0x2cc0fd78);
  }
  else {
    FUN_0c130d20(4,0x2cc0fd28,iVar1);
    iVar1 = FUN_0c124528(0x2cc0fd78);
  }
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = FUN_0c124590(iVar1);
      if (iVar2 == 0) {
        uVar3 = 0;
        goto LAB_0c63fe62;
      }
      iVar2 = FUN_0c130c48(iVar2 + 1,0x2cb5ba7c,5);
    } while (iVar2 != 0);
    uVar3 = 1;
LAB_0c63fe62:
    FUN_0c124564(iVar1);
  }
  FUN_0c130d20(4,0x2cc0fd8c,uVar3);
  return;
}


