/* create_video_dir @ 0xc41e19c */

void create_video_dir(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  func_0x0c4c91dc();
  uVar1 = func_0x0c4c8f84();
  func_0x0c4c867c(uVar1,0x144,uRam0c41e1c0);
  uVar2 = func_0x0c3ff8d0(uRam0c41e1c8);
  func_0x0c4c8ecc(uVar1,uVar2,0);
  func_0x0c4c8884(uVar1,2,0);
  uVar2 = func_0x0c125c8c(uRam0c41e1cc);
  func_0x0c4c94e4(uVar1,uVar2);
  func_0x0c4c8f44(uVar1);
  uVar2 = func_0x0c4c8f84();
  func_0x0c4c867c(uVar2,0x144,uRam0c41e1c0);
  uVar3 = func_0x0c3ff8d0(uRam0c41e1c8);
  func_0x0c4c8ecc(uVar2,uVar3,0);
  func_0x0c4c8884(uVar2,2,0);
  uVar3 = func_0x0c125c8c(uRam0c41e1d0);
  func_0x0c4c94e4(uVar2,uVar3);
  func_0x0c4c8f44(uVar2,uVar1,0xe,0);
  uVar1 = func_0x0c9884c8();
  func_0x0c4c867c(uVar1,0x144,0x58);
  func_0x0c4c8554(uVar1,100,0);
  *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 6) = 0x27;
  func_0x0c4c8d0c(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  uVar3 = func_0x0c3ff8d0(uRam0c41e1d4);
  func_0x0c4c8ecc(uVar1,uVar3,0);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c4c8f44(uVar1,uVar2,0xe,0);
  uVar2 = func_0x0c125c8c(uRam0c41e1d8);
  func_0x0c9886dc(uVar1,uVar2);
  func_0x0c4c8444(uVar1,uRam0c41e1dc,7,0);
  iVar4 = func_0x0c404c50();
  if (iVar4 != 1) {
    func_0x0c405720(0x1d);
  }
  func_0x0c4c9414();
  func_0x0c130d74(4,uRam0c41e1e0,uRam0c41e198,uRam0c41e194);
  return;
}

