/* Otildesmall @ 0xc7f4be8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Otildesmall(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar2 = _DAT_0c7f4c34;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  *(int *)(unaff_r7 + 0xc) = unaff_r7 + 4;
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  *(undefined1 *)(unaff_r7 + 8) = 0;
  iVar1 = (**(code **)(*param_1 + 0xac))(param_1,uRam0c7f4c38,unaff_r7 + 8);
  if (iVar1 != 0) {
    uVar2 = func_0x0c7d6b7c();
    return uVar2;
  }
  uVar2 = func_0x0c7d6b7c();
  return uVar2;
}

