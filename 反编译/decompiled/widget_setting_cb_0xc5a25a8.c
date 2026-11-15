/* widget_setting_cb @ 0xc5a25a8 */

void widget_setting_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar6;
  
  func_0x0c98ac20();
  *unaff_r9 = *unaff_r9 + 1;
  uVar1 = func_0x0c98acd8();
  uVar2 = func_0x0c98ad1c();
  iVar3 = func_0x0c4c95cc();
  if ((iVar3 != 0) && (iVar4 = func_0x0c4c8734(iVar3,2), iVar4 != 0)) {
    uVar5 = func_0x0c4c8734(iVar3,1);
    func_0x0c4c8db4(uVar5,uRam0c5a25e8,uVar1);
    uVar1 = func_0x0c4c8734(iVar3,2);
    func_0x0c4c8db4(uVar1,uRam0c5a25e8,uVar2);
    uVar1 = func_0x0c4c8734(iVar3,1);
    func_0x0c4c9204(uVar1,1);
    uVar1 = func_0x0c4c8734(iVar3,2);
    func_0x0c4c9204(uVar1,1);
  }
  uVar6 = func_0x0c566a74();
  func_0x0c67e7ac(unaff_r5 - (uint)uVar6,
                  (unaff_r8 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(unaff_r5 < (uint)uVar6),
                  0xe10,0);
  func_0x0c98e2ec();
  func_0x0c130d74(6,uRam0c5a25f0,uRam0c5a25dc,uRam0c5a25ec);
  return;
}

