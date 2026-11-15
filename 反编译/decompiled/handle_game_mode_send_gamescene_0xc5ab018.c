/* handle_game_mode_send_gamescene @ 0xc5ab018 */

void handle_game_mode_send_gamescene(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar3;
  undefined4 unaff_r10;
  
  func_0x0c4c8db4();
  func_0x0c4c91dc();
  *(undefined4 *)(unaff_r8 + 0x40) = unaff_r10;
  iVar3 = *(int *)(unaff_r5 + 0x3c);
  if (*(int *)(iVar3 + 0x44) == 0) {
    uVar1 = func_0x0c4c8f84();
    uVar2 = func_0x0c3ff8d0(uRam0c5ab040);
    func_0x0c4c8ecc(uVar1,uVar2,0);
    func_0x0c4c8884(uVar1,2,0);
    uVar2 = func_0x0c125c8c(uRam0c5ab044);
    func_0x0c4c8db4(uVar1,uRam0c5ab048,uVar2);
    func_0x0c4c91dc(uVar1,9,0,0);
    *(undefined4 *)(iVar3 + 0x44) = uVar1;
  }
  *(undefined4 *)(unaff_r6 + 0x4c) = 1;
  func_0x0c5aab28();
  func_0x0c5ac06c();
  func_0x0c5ac0f4();
  iVar3 = func_0x0c1357d8(uRam0c5ab03c,0);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c11063c(uRam0c5ab03c,0x1b6);
  return;
}

