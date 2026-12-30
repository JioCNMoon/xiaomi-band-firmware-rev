// FUN_0c63feb0 @ 0xc63feb0  (thumb)

undefined4 FUN_0c63feb0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_18;
  uint uStack_14;
  
  uVar4 = (uint)bRam20125881;
  if (uVar4 != 0) {
    return 0;
  }
  bRam20125881 = 1;
  FUN_0c5f79a0();
  FUN_0c130d20(4,0x2cc0fc3c);
  uVar2 = FUN_0c14add0();
  FUN_0c130d20(4,0x2cc0fc68,uVar2);
  uVar2 = FUN_0c14adbc();
  FUN_0c130d20(4,0x2cc0fc84,uVar2);
  FUN_0c130d20(4,0x2cc0fca0,0x2cb96a90);
  FUN_0c130d20(4,0x2cc0fcc8,0x2cb5b71c,0x2cc0fcbc);
  FUN_0c130d20(4,0x2cc0fcdc);
  FUN_0c130d20(4,0x2cc0fcfc);
  FUN_0c63fdf8();
  uStack_18 = uVar4;
  uStack_14 = uVar4;
  iVar3 = FUN_0c31adb0(0x2cb60c60,&uStack_18,0);
  if (iVar3 < 0) {
    FUN_0c130d20(4,0x2cc0fd9c,0);
  }
  else {
    cVar1 = FUN_0c12bcd8(&uStack_18);
    FUN_0c130d20(4,0x2cc0fd9c,cVar1);
    if (cVar1 != '\0') {
      very_easy(0);
      goto LAB_0c63ff4a;
    }
  }
  Accept(uRam200c8230);
  FUN_0c130ce0(0x1f);
  FUN_0c5ed258(0);
LAB_0c63ff4a:
  iVar3 = FUN_0c001fe8();
  if (iVar3 << 6 < 0) {
    uRam20125882 = 1;
  }
  iVar3 = FUN_0c31afe0(0x2cc0fdac,0);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0c31af80(0x2cc0fdac,0);
  return 0;
}


