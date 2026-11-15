/* removeCurrentNotification @ 0xc41a8dc */

void removeCurrentNotification(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  func_0x0c3ff8d0();
  func_0x0c4c8ecc();
  func_0x0c4c8884();
  func_0x0c4c8df4();
  func_0x0c125c8c(uRam0c41a8ec);
  func_0x0c4c8db4();
  func_0x0c4c8c4c();
  func_0x0c4c91dc();
  func_0x0c4c89d4(unaff_r7 + 0x10,0,0xff);
  func_0x0c3fb6a8(unaff_r7 + 0x10);
  uVar4 = uRam0c41a8f4;
  *(undefined1 *)(unaff_r7 + 0x10e) = 0;
  iVar3 = func_0x0c4c956c(unaff_r7 + 0x10,uVar4);
  if ((iVar3 == 0) || (iVar3 = func_0x0c4c956c(unaff_r7 + 0x10,uRam0c41a8f8), iVar3 == 0)) {
    func_0x0c4c91dc();
  }
  uVar4 = func_0x0c4c8f84();
  func_0x0c4c867c(uVar4,0x144,uRam0c41a8e4);
  func_0x0c4c8f44(uVar4);
  uVar5 = func_0x0c3ff8d0(uRam0c41a8fc);
  func_0x0c4c8ecc(uVar4,uVar5,0);
  func_0x0c4c8884(uVar4,2,0);
  func_0x0c4c8df4(uVar4,0xff,0);
  uVar5 = func_0x0c125c8c(uRam0c41a900);
  func_0x0c4c94e4(uVar4,uVar5);
  uVar5 = func_0x0c9884c8();
  func_0x0c4c867c(uVar5,0x144,0x58);
  func_0x0c4c8f44(uVar5,uVar4,0xe,0);
  func_0x0c4c8554(uVar5,100,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x47;
  *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
  func_0x0c4c8d0c(uVar5,*(undefined4 *)(unaff_r7 + 8),0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8ac4(uVar5,*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar4 = func_0x0c3ff8d0(uRam0c41a904);
  func_0x0c4c8ecc(uVar5,uVar4,0);
  func_0x0c4c8884(uVar5,2,0);
  func_0x0c4c8df4(uVar5,0xff,0);
  uVar4 = func_0x0c125c8c(uRam0c41a908);
  func_0x0c9886dc(uVar5,uVar4);
  func_0x0c4c8444(uVar5,uRam0c41a90c,0);
  func_0x0c4c9414();
  puVar1 = puRam0c41a910;
  func_0x0c6f1ad8();
  func_0x0c130d74(4,uRam0c41a914,uRam0c41a8b8,uRam0c41a8b4);
  func_0x0c416b30(0);
  func_0x0c130d74(4,uRam0c41a918,uRam0c41a8b8,uRam0c41a8b4);
  uVar2 = uRam0c41a91c;
  uVar5 = uRam0c41a8b8;
  uVar4 = uRam0c41a8b4;
  *puVar1 = 1;
  func_0x0c130d74(4,uVar2,uVar5,uVar4);
  uVar4 = uRam0c41a924;
  *puRam0c41a920 = 0;
  func_0x0c9815d8(uVar4,0,1);
  func_0x0c130d74(4,uRam0c41a928,uRam0c41a8b8,uRam0c41a8b4);
  return;
}

