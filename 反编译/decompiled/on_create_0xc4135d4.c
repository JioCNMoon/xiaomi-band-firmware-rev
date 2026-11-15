/* on_create @ 0xc4135d4 */

void on_create(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint in_r3;
  int unaff_r7;
  
  uVar4 = uRam0c413624;
  if (in_r3 - 1 < 0xc) {
    if (in_r3 != 0xc) goto code_r0x0c4135ea;
  }
  else {
    if (10 < in_r3 - 0xd) {
      in_r3 = 0xc;
      goto code_r0x0c4135ea;
    }
    in_r3 = in_r3 - 0xc & 0xff;
  }
  uVar4 = uRam0c413620;
code_r0x0c4135ea:
  uVar4 = func_0x0c125c8c(uVar4);
  func_0x0c12a910(unaff_r7 + 0x20,0x3f,uVar4,in_r3);
  func_0x0c4c94e4();
  func_0x0c4c8f44();
  func_0x0c4c80e4();
  uVar4 = func_0x0c9884c8();
  func_0x0c4c867c(uVar4,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0x12) = 0x47;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x88ff;
  func_0x0c4c8d0c(uVar4,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c844c(uVar4,0xff,0);
  func_0x0c4c8f44(uVar4);
  uVar1 = func_0x0c4c8f84(uVar4);
  func_0x0c3ff8ec(uVar1,uRam0c4135ac,0xff,0);
  func_0x0c4c8474(uVar1,0x130);
  func_0x0c4c8c4c(uVar1,3);
  func_0x0c4c91dc(uVar1,9,0);
  func_0x0c4c8884(uVar1,2,0);
  iVar2 = func_0x0c3fb8ac();
  puVar5 = puRam0c4135b0;
  if (((iVar2 != 0) && (iVar2 = func_0x0c3fb8ac(), puVar5 = puRam0c4135b0, iVar2 != 0x25)) &&
     (iVar2 = func_0x0c3fb8ac(), puVar5 = puRam0c4135b0, iVar2 != 0x1e)) {
    puVar5 = puRam0c4135c0;
  }
  uVar3 = func_0x0c125c8c(*puVar5);
  func_0x0c4c94e4(uVar1,uVar3);
  func_0x0c4c8444(uVar4,uRam0c4135b4,7,0);
  func_0x0c4c8f44(uVar4);
  uVar1 = func_0x0c9884c8();
  func_0x0c4c867c(uVar1,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0x22) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x2222;
  func_0x0c4c8d0c(uVar1,*(undefined4 *)(unaff_r7 + 0x20),0);
  func_0x0c4c844c(uVar1,0xff,0);
  func_0x0c4c8f44(uVar1,uVar4,0xe,0);
  uVar4 = func_0x0c4c8f84(uVar1);
  func_0x0c3ff8ec(uVar4,uRam0c4135ac,0xff,0);
  func_0x0c4c8474(uVar4,0x130);
  func_0x0c4c8c4c(uVar4,3);
  func_0x0c4c91dc(uVar4,9,0);
  func_0x0c4c8884(uVar4,2,0);
  uVar3 = func_0x0c125c8c(*puRam0c4135b8);
  func_0x0c4c94e4(uVar4,uVar3);
  func_0x0c4c8444(uVar1,uRam0c4135b4,7,1);
  return;
}

