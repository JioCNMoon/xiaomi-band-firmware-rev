/* event_get @ 0xc5545ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void event_get(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c130d74();
  puVar1 = _DAT_0c554640;
  func_0x0c9a97d4(unaff_r7 + 8,*unaff_r8,_DAT_0c554684,0x50);
  func_0x0c12b5a0(*(undefined4 *)(unaff_r7 + 8),1,*(undefined4 *)(unaff_r7 + 0xc),*puVar1);
  uVar2 = *unaff_r8;
  *unaff_r5 = unaff_r6;
  func_0x0c9a961c(uVar2);
  uVar2 = *puVar1;
  *unaff_r8 = 0;
  func_0x0c12aef4(uVar2);
  *puVar1 = 0;
  return;
}

