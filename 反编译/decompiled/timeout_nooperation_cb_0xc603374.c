/* timeout_nooperation_cb @ 0xc603374 */

void timeout_nooperation_cb(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  
  iVar1 = func_0x0c603884();
  iVar4 = *(int *)(unaff_r5 + 0xa4);
  iVar1 = *(int *)(iVar1 + 0x78);
  if (*(int *)(iVar4 + 0x178) == 0) {
    iVar2 = func_0x0c603884();
    iVar3 = *(int *)(iVar2 + 0x78);
    iVar2 = 1;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x180);
    iVar2 = func_0x0c603884();
    iVar3 = *(int *)(iVar2 + 0x78);
    iVar2 = (uint)(iVar5 == 100) << 1;
  }
  if (iVar1 == iVar3) {
    if (unaff_r4 != iVar2) {
      if (unaff_r4 == 0) {
        *(undefined4 *)(iVar4 + 0x180) = 0;
        *(undefined4 *)(iVar4 + 0x178) = 1;
      }
      else if (unaff_r4 == 1) {
        *(undefined4 *)(iVar4 + 0x178) = 0;
      }
      else {
        *(undefined4 *)(iVar4 + 0x178) = 1;
        *(undefined4 *)(iVar4 + 0x180) = 100;
      }
      func_0x0c130d74(6,uRam0c6033b8,uRam0c6033b4,uRam0c6033b0);
      if (*(code **)(iVar4 + 0x18) == (code *)0x0) {
        func_0x0c130d74(4,uRam0c6033c4,uRam0c6033b4,uRam0c6033b0);
      }
      else {
        iVar1 = (**(code **)(iVar4 + 0x18))();
        if (iVar1 != 0) {
          func_0x0c130d74(4,uRam0c6033c0,uRam0c6033b4,uRam0c6033b0);
          return;
        }
      }
    }
    return;
  }
  func_0x0c130d74(4,uRam0c6033bc,uRam0c6033b4,uRam0c6033b0);
  return;
}

