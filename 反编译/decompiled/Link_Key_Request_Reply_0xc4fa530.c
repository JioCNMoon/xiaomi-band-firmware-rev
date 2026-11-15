/* Link_Key_Request_Reply @ 0xc4fa530 */

void Link_Key_Request_Reply(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  
  uVar7 = (uint)((ulonglong)uRam0c4fa0a4 * (ulonglong)(unaff_r5 - in_r3 * unaff_r9) >> 0x2b);
  iVar3 = func_0x0c99fdb8();
  piVar1 = piRam0c4fa0a8;
  *piRam0c4fa0a8 = iVar3;
  func_0x0c4c91dc(iVar3,2,0,0x5a);
  uVar4 = uRam0c4fa37c;
  if (uRam0c4fa0ac < unaff_r5) {
    *(undefined4 *)(*piVar1 + 0x18) = 1;
    iVar3 = func_0x0c3fb8ac();
    if (((iVar3 == 0x25) || (iVar3 = func_0x0c3fb8ac(), iVar3 == 0x1e)) ||
       (iVar3 = func_0x0c3fb8ac(), iVar3 == 0)) {
      iVar3 = *piVar1;
      uVar4 = uRam0c4fa0b0;
    }
    else {
      iVar3 = func_0x0c3fb8ac();
      if ((iVar3 == 0xb) || (iVar3 = func_0x0c3fb8ac(), iVar3 == 0xc)) {
        iVar3 = *piVar1;
        uVar4 = uRam0c4fa3a0;
      }
      else {
        iVar3 = *piVar1;
        uVar4 = uRam0c4fa39c;
      }
    }
    uVar4 = func_0x0c3ff8d0(uVar4);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa0b4);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x47;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x88ff;
    func_0x0c99fe20(*piVar1,0,*(undefined4 *)(unaff_r7 + 0x30));
    iVar3 = *piVar1;
    uVar4 = func_0x0c3ff8d0(uRam0c4fa0b8);
    uVar5 = func_0x0c125c8c(uRam0c4fa0bc);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa0c0,uVar5);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
    func_0x0c99fe20(*piVar1,1,*(undefined4 *)(unaff_r7 + 0x2c));
    iVar3 = func_0x0c3fb8ac();
    uVar4 = uRam0c4fa0b0;
    if (((iVar3 != 0x25) && (iVar3 = func_0x0c3fb8ac(), uVar4 = uRam0c4fa0b0, iVar3 != 0x1e)) &&
       ((iVar3 = func_0x0c3fb8ac(), uVar4 = uRam0c4fa0b0, iVar3 != 0 &&
        ((iVar3 = func_0x0c3fb8ac(), uVar4 = uRam0c4fa3a0, iVar3 != 0xb &&
         (iVar3 = func_0x0c3fb8ac(), uVar4 = uRam0c4fa3a0, iVar3 != 0xc)))))) {
      uVar4 = uRam0c4fa39c;
    }
    iVar3 = *piVar1;
    uVar4 = func_0x0c3ff8d0(uVar4);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa0c4,uVar7);
    *(undefined1 *)(unaff_r7 + 0x2a) = 0x27;
    *(undefined2 *)(unaff_r7 + 0x28) = 0x7af7;
    func_0x0c99fe20(*piVar1,2,*(undefined4 *)(unaff_r7 + 0x28));
    iVar3 = *piVar1;
    uVar4 = func_0x0c3ff8d0(uRam0c4fa0b8);
    uVar5 = func_0x0c125c8c(uRam0c4fa0c8);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa0c0,uVar5);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    func_0x0c99fe20(*piVar1,3,*(undefined4 *)(unaff_r7 + 0x24));
  }
  else {
    iVar3 = *piVar1;
    *(undefined4 *)(iVar3 + 0x18) = 2;
    uVar4 = func_0x0c3ff8d0(uVar4);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa380,uVar7);
    *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
    *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
    func_0x0c99fe20(*piVar1,0,*(undefined4 *)(unaff_r7 + 0x20));
    iVar3 = *piVar1;
    uVar4 = func_0x0c3ff8d0(uRam0c4fa384);
    uVar5 = func_0x0c125c8c(uRam0c4fa388);
    func_0x0c99fe4c(iVar3,uVar4,uRam0c4fa38c,uVar5);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
    func_0x0c99fe20(*piVar1,1,*(undefined4 *)(unaff_r7 + 0x1c));
  }
  uVar4 = func_0x0c4c8f84();
  puVar2 = puRam0c4fa350;
  *puRam0c4fa350 = uVar4;
  iVar3 = func_0x0c3fb8ac();
  uVar4 = uRam0c4fa354;
  if ((iVar3 != 2) && (iVar3 = func_0x0c3fb8ac(), uVar4 = uRam0c4fa354, iVar3 != 0xd)) {
    uVar4 = uRam0c4fa378;
  }
  uVar5 = *puVar2;
  uVar4 = func_0x0c3ff8d0(uVar4);
  func_0x0c4c8ecc(uVar5,uVar4,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  func_0x0c4c8ac4(*puVar2,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8884(*puVar2,2,0);
  func_0x0c4c867c(*puVar2,0x144,uRam0c4fa348);
  uVar4 = uRam0c4fa374;
  if (unaff_r8 != 0) {
    uVar4 = uRam0c4fa358;
  }
  uVar5 = *puVar2;
  uVar4 = func_0x0c125c8c(uVar4);
  func_0x0c4c94e4(uVar5,uVar4);
  func_0x0c4c91dc(*puVar2,2,0,0xd5);
  uVar4 = func_0x0c4c8dac();
  func_0x0c4c7ff4(uVar4,uRam0c4fa35c);
  func_0x0c4c89b4(uVar4,2);
  func_0x0c4c8444(uVar4,uRam0c4fa360,7,0);
  func_0x0c4c8f44(uVar4,*puVar2,0xe,0);
  uVar5 = func_0x0c511ee0();
  func_0x0c4c867c(uVar5,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  func_0x0c4c8d0c(uVar5,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c844c(uVar5,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8ac4(uVar5,*(undefined4 *)(unaff_r7 + 0x10),0);
  uVar6 = func_0x0c125c8c(uRam0c4fa364);
  func_0x0c9886dc(uVar5,uRam0c4fa368,uVar6);
  func_0x0c4c8444(uVar5,uRam0c4fa36c,4,0);
  func_0x0c4c8f44(uVar5,uVar4,0xe,0);
  return;
}

