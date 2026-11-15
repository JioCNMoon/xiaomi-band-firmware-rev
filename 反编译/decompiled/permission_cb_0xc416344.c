/* permission_cb @ 0xc416344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void permission_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  
  func_0x0c4c89d4();
  iVar3 = iRam0c416390;
  uVar2 = _DAT_0c41638c;
  uVar1 = _DAT_0c416388;
  *(undefined2 *)(unaff_r7 + 10) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  (**(code **)(iVar3 + 4))(unaff_r7 + 4);
  func_0x0c130d74();
  return;
}

