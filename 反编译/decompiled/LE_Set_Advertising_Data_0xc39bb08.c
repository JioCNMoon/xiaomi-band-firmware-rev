/* LE_Set_Advertising_Data @ 0xc39bb08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Set_Advertising_Data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c4c89d4(param_3);
  iVar2 = _DAT_0c39bb54;
  *(undefined1 *)(unaff_r7 + 0xd0) = 0x1e;
  uVar1 = *(undefined2 *)(iVar2 + 4);
  uVar3 = *(undefined4 *)(unaff_r6 + 0xf0);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x501;
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  func_0x0c2297f4(uVar3,unaff_r7 + 0x10,uVar1);
  *(undefined4 *)(unaff_r6 + 0x150) = 0;
  func_0x0c39adfc();
  return;
}

