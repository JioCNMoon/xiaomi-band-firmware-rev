/* permissions_test_wrap_bar2 @ 0xc4fb806 */

int permissions_test_wrap_bar2(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  
  func_0x0c130d74(6,uRam0c4fb6dc,uRam0c4fb6d8,uRam0c4fb6d4);
  if (unaff_r6 == 0) {
    unaff_r6 = func_0x0c408568(*(undefined4 *)(unaff_r7 + 8));
    func_0x0c4085b4();
    func_0x0c48c0ac(unaff_r6,0x130,uRam0c4fb828);
    func_0x0c48c1e8(unaff_r6,0x130);
    func_0x0c408cc4(unaff_r6,*(undefined4 *)(unaff_r7 + 4));
    if (unaff_r6 == 0) {
      func_0x0c4ffe7c(0,3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4fb580);
      uRam00000018 = unaff_r10;
      (*pcVar1)();
    }
  }
  else {
    func_0x0c408958();
    func_0x0c408cb4();
    func_0x0c4c95c4();
  }
  uVar3 = func_0x0c4c949c(unaff_r6,0,0x27);
  *(uint *)(unaff_r7 + 0x18) = uVar3;
  if (((uVar3 & 0xff) == 1) && (*(int *)(unaff_r6 + 0x50) != 0)) {
    func_0x0c4c9304(*(int *)(unaff_r6 + 0x50),0xec);
  }
  func_0x0c4ffe7c(unaff_r6,3);
  *(undefined4 *)(unaff_r6 + 0x18) = unaff_r10;
  func_0x0c409288(unaff_r6);
  iVar4 = func_0x0c408cb4(unaff_r6);
  if (iVar4 == 0) {
    iVar4 = unaff_r6;
  }
  iVar4 = func_0x0c4c8a9c(iVar4);
  if ((unaff_r11 != 0) && (iVar4 == 0)) {
    iVar4 = func_0x0c408cb4(unaff_r6);
    if (iVar4 != 0) {
      func_0x0c4c89b4(iVar4,0x4000);
      func_0x0c4c9204(iVar4,2);
      func_0x0c4c8444(iVar4);
      func_0x0c4ff870(unaff_r6);
      goto joined_r0x0c4fb5dc;
    }
    func_0x0c4c8444(unaff_r6);
  }
  func_0x0c4ff870(unaff_r6);
joined_r0x0c4fb5dc:
  if (unaff_r4 == 0x39) {
    iVar4 = unaff_r7 + 0x18;
    func_0x0c4c89d4(iVar4,0,0x20);
    func_0x0c31ae04(uRam0c4fb6e8,iVar4,0);
    func_0x0c130d74(6,uRam0c4fb6ec,uRam0c4fb6d8,uRam0c4fb6f0);
    iVar4 = func_0x0c130c9c(iVar4,uRam0c4fb6f4,7);
    if (iVar4 == 0) {
      uVar3 = func_0x0c4f9ce8(uRam0c4fb82c,1);
    }
    else {
      uVar3 = func_0x0c4f9ce8(uRam0c4fb6f8,0);
    }
    cVar2 = func_0x0c4c822c(unaff_r6);
    if (cVar2 == '\x03') {
      uVar5 = func_0x0c4c8734(unaff_r6,0xffffffff);
    }
    else {
      uVar5 = func_0x0c4c8234(unaff_r6,0);
    }
    func_0x0c4c867c(uVar5,0x14);
    func_0x0c4c8554(uVar5,100,0);
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xfa;
    *(undefined2 *)(unaff_r7 + 0x18) = 0x4238;
    func_0x0c4c8d0c(uVar5,*(undefined4 *)(unaff_r7 + 0x18),0);
    func_0x0c4c91dc(uVar5,7,0x128,0);
    func_0x0c4c89b4(uVar5,1);
    if (uVar3 <= uRam0c4fb6fc) {
      func_0x0c4c9204(uVar5,1);
    }
  }
  return unaff_r6;
}

