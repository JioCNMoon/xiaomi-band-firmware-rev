/* data_manager_create @ 0xc41ee08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void data_manager_create(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 4,0);
  uVar1 = uRam0c41ee2c;
  pcVar2 = *(code **)(iRam0c41ee30 + 4);
  *(undefined4 *)(unaff_r7 + 8) = _DAT_0c41ee28;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  (*pcVar2)(unaff_r7 + 4);
  return;
}

