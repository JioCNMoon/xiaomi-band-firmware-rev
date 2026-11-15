/* sport_eventbus_cb @ 0xc41f874 */

void sport_eventbus_cb(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c85b4(param_1,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c81ec();
  func_0x0c4c9204();
  func_0x0c4c8444();
  iVar1 = func_0x0c41f728();
  if (iVar1 == 0) {
    uVar2 = func_0x0c4c7f24(uRam0c41f8c4,6000);
    *unaff_r6 = uVar2;
  }
  return;
}

