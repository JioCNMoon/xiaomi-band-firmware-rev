// FUN_0c0c1684 @ 0xc0c1684  (FUN_0c3a2658)

void FUN_0c0c1684(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  
  bVar4 = *(byte *)(param_1 + 0x50) & 3;
  if (bVar4 == 1) {
    lvx_notification_remove_message_list(param_1,0x200007d1);
    FUN_0c0777a8(param_1,0x200007d1);
  }
  else if (bVar4 == 2) {
    iVar1 = func_0x0c0c7f18(param_1,0,1);
    if (iVar1 == 0x200007d1) {
      lvx_notification_remove_message_list(param_1,100);
    }
    FUN_0c0777a8(param_1,0x200007d1);
  }
  else if ((*(byte *)(param_1 + 0x50) & 3) == 0) {
    iVar1 = func_0x0c0c7f18(param_1,bVar4,1);
    if (iVar1 == 0x200007d1) {
      lvx_notification_remove_message_list(param_1,100);
    }
    iVar1 = func_0x0c0c7f18(param_1,0,2);
    if (iVar1 == 0x200007d1) {
      uVar2 = func_0x0c0c7f18(param_1,0,1);
      if (((uVar2 & 0x60000000) == 0x20000000) && ((int)(uVar2 & 0x9fffffff) < 0x7d1)) {
        uVar2 = 100;
      }
      uVar3 = func_0x0c0c12c8(param_1,uVar2);
      func_0x0c0777e0(param_1,uVar3);
    }
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
  func_0x0c078744(param_1);
  func_0x0c077df8(param_1);
  return;
}


