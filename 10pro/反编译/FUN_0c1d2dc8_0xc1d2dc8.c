// FUN_0c1d2dc8 @ 0xc1d2dc8  (thumb)

undefined8 FUN_0c1d2dc8(int param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_2 + 0x20) == 0) {
    unaff_r4 = param_2;
    if (*(undefined1 **)(iVar2 + 0x78) <= &stack0xffffffe8) {
      uVar3 = FUN_0c1bf0a8(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,
                           *(undefined8 *)(param_2 + 0x10),0x300000000,
                           *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x48),4);
      goto LAB_0c1d2e08;
    }
  }
  else {
    param_1 = FUN_0c124180(0x2cb3a3ec,0x4b30,0);
  }
  uVar3 = FUN_0c1cfd50(param_1,0x2cb3a954);
LAB_0c1d2e08:
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar1 != 6) {
    if (iVar1 != 3) {
      return uVar3;
    }
    iVar1 = *(int *)(unaff_r4 + 100);
    uVar3 = *(undefined8 *)(iVar1 + -8);
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined4 *)(iVar1 + -4) = 3;
  }
  *(undefined4 *)(unaff_r4 + 0x20) = 1;
  FUN_0c1ba1ac(iVar2,unaff_r4 + 0x38);
  FUN_0c1b90e0(iVar2,unaff_r4);
  return uVar3;
}


