/* send_countdown_timer_cb @ 0xc5aac50 */

void send_countdown_timer_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  func_0x0c130d74();
  uVar2 = uRam0c5aac7c;
  uVar1 = uRam0c5aac78;
  uVar4 = uRam0c5aac74;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  uVar4 = uRam0c5aac80;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  func_0x0c130d74(6,uVar4,uVar2,uVar1);
  func_0x0c5aa274(unaff_r7 + 4);
  func_0x0c4c8144(*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c4c8314(*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c4c90fc(*(undefined4 *)(unaff_r4 + 0x24),0,0);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x24);
  func_0x0c4c8984(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x14) = uRam0c5aac84;
  *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x3c) = 100;
  *(undefined4 *)(unaff_r7 + 0x40) = 5000;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  func_0x0c4c7d34(unaff_r7 + 0x10);
  if (*(int *)(unaff_r4 + 0x4c) == 5) {
    func_0x0c4c9204();
    iVar3 = *(int *)(unaff_r4 + 0x4c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x44);
  }
  else {
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x40),1);
    iVar3 = *(int *)(unaff_r4 + 0x4c);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x44);
  }
  if (iVar3 == 6) {
    func_0x0c4c9204();
    return;
  }
  func_0x0c4c89b4(uVar4,1);
  return;
}

