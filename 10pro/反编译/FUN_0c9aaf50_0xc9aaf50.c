// FUN_0c9aaf50 @ 0xc9aaf50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aaf50(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r11;
  
  iVar1 = *unaff_r11;
  *(uint *)(unaff_r7 + 4) = in_r3;
  func_0x0ca00228(iVar1,in_r3 & 0xff,0);
  (**(code **)(unaff_r4 + 0x4c))();
  iVar1 = func_0x0ca002b8(*(undefined4 *)(unaff_r5 + 0x30));
  if (*unaff_r11 == iVar1) {
    uVar2 = FUN_0c9b6d8c();
    func_0x0ca00ea0(uVar2,0);
    func_0x0ca00748(*(undefined4 *)(unaff_r5 + 0x30),uVar2);
  }
  *(undefined1 *)(unaff_r5 + 0x28) = 5;
  if (*(int *)(unaff_r5 + 0x30) == 0) {
    FUN_0c130d20(3,0x2ccac1cc,_FUN_0c9ab01c,0x2cdbb418);
  }
  return;
}


