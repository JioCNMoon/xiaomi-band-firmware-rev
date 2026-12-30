// FUN_0c4860cc @ 0xc4860cc  (thumb)

void FUN_0c4860cc(void)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  puVar2 = (uint *)FUN_0c485e10();
  if (puVar2 == (uint *)0x0) {
    uVar5 = 0x2cba5fd8;
  }
  else {
    iVar3 = FUN_0c9a7a18(*(undefined4 *)(iRam201117a8 + 0xc));
    if (iVar3 != 0) {
      LOG10E(0xd);
      uVar1 = FUN_0c12bcd8(iVar3);
      uVar4 = (uint)bRam201117a5;
      if (uVar4 == 1) {
        *(undefined1 *)*puVar2 = uVar1;
      }
      else {
        bVar6 = uVar4 == 2;
        if (bVar6) {
          uVar4 = *puVar2;
        }
        if (bVar6) {
          *(undefined1 *)(uVar4 + 1) = uVar1;
        }
      }
      iVar3 = FUN_0c483c8c(0x2cba6608,*puVar2,2);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cba60f0,0x2cba4d94,0x2cd23b68);
      }
      FUN_0c4835b8(1);
      return;
    }
    uVar5 = 0x2cb5e6d0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23b68,uVar5);
  return;
}


