/* Set_External_Frame_Configuration @ 0xc393fd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Set_External_Frame_Configuration(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  
  uVar2 = _DAT_0c394024;
  uVar1 = _DAT_0c394020;
  *(undefined4 *)(unaff_r4 + 0xd4) = unaff_r6;
  func_0x0c130d74(3,uVar2,uVar1);
  *(undefined1 *)(unaff_r4 + 0xd) = unaff_r5;
  func_0x0c601918(unaff_r4 + 4);
  return 0;
}

