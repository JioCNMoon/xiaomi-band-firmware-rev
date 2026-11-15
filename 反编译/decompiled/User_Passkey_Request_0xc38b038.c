/* User_Passkey_Request @ 0xc38b038 */

void User_Passkey_Request(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  func_0x0c130d74();
  iVar1 = func_0x0c367470(unaff_r4 + 8,unaff_r4 + 0x75f,3);
  if (iVar1 != 3) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38b088,uRam0c38b080,uVar2);
  }
  *(int *)(unaff_r4 + 0x752) = *(int *)(unaff_r4 + 0x752) + 1;
  return;
}

