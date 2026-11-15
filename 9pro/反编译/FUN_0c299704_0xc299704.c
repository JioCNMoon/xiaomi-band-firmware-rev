//  @ 0xc299704  (thumb)

void FUN_0c299704(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  
  func_0x0c2eee14();
  func_0x0c1b913a();
  func_0x0c1c308a();
  *(undefined4 *)(*unaff_r6 + 0x10) = unaff_r10;
  func_0x0c29357c();
  func_0x0c06b470(unaff_r7 + 8);
  uVar4 = *(int *)(unaff_r7 + 0x24) * 0x3c;
  uVar6 = *(uint *)(unaff_r7 + 8);
  *(uint *)(unaff_r7 + 8) = uVar6 + uVar4;
  *(uint *)(unaff_r7 + 0xc) =
       *(int *)(unaff_r7 + 0xc) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
  iVar1 = func_0x0c06e718(unaff_r7 + 8);
  *(undefined4 *)(*unaff_r6 + 0x48) = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = func_0x0c44f104();
  if (iVar1 == 0) goto LAB_0c2995bc;
  *(int *)(*unaff_r6 + 0x14) = iVar1;
  uVar4 = (uint)bRam200c9008;
  if (((uVar4 == 0) || (uVar4 == 0x24)) || (uVar4 - 0x1b < 3)) {
    func_0x0c3bfb10(iVar1,0x2c68b59f);
    uVar2 = func_0x0c0645e0(0x2c6c85c6);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    uVar2 = func_0x0c0645e0(0x2c6c85d6);
    func_0x0c3bfa3c(iVar1,*(undefined4 *)(unaff_r7 + 4),uVar2,0x2c6c85e6);
  }
  else {
    if (uVar4 == 9) {
      uVar2 = 0x2c6c85f0;
LAB_0c299816:
      func_0x0c3bfb10(iVar1,uVar2);
    }
    else if (uVar4 == 0x11) {
      func_0x0c1c30aa(iVar1,0);
      uVar2 = 0x2c68b59f;
      goto LAB_0c299816;
    }
    uVar2 = func_0x0c0645e0(0x2c6c85c6);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    uVar2 = func_0x0c0645e0(0x2c6c85d6);
    func_0x0c3bfa3c(iVar1,*(undefined4 *)(unaff_r7 + 4),uVar2,0x2c6c85f6);
    func_0x0c1b913a(iVar1,0x150);
    func_0x0c1c308a(iVar1,2,0);
  }
  func_0x0c1e44d8(iVar1,3);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*unaff_r6 + 0x2c);
  bVar5 = *(byte *)(iVar1 + 0x58) & 1;
  if ((*(byte *)(iVar1 + 0x58) & 1) == 0) {
    uVar2 = 0x200ceb68;
    bRam200cec9a = bVar5;
  }
  else {
    bVar5 = 0;
    uVar2 = 0x200cdb28;
    bRam200cec9a = 1;
  }
  func_0x0c2eee14(iVar1,uVar2,0xff,bVar5);
  func_0x0c3bfa80(iVar1,&UNK_0c319ab5);
  func_0x0c1c308a();
  func_0x0c1bafe2(iVar1,2,0,0xaa);
  iVar1 = func_0x0c1debbc();
  iVar3 = func_0x0c2e6c74();
  if (iVar3 != 0) {
    func_0x0c1c30aa(iVar1,0);
  }
  if (iVar1 != 0) {
    func_0x0c2eee14(iVar1,0x200c90a8,0x99,0);
    func_0x0c1b913a(iVar1,0x130);
    func_0x0c1c308a(iVar1,2,0);
    *(int *)(*unaff_r6 + 0x18) = iVar1;
    FUN_0c2993d8();
    iVar1 = func_0x0c2930fc();
    if (iVar1 != 0) {
      func_0x0c1c2f3a(iVar1,0xff222222,0);
      *(int *)(*unaff_r6 + 0x1c) = iVar1;
      iVar1 = func_0x0c2e6c74();
      if (iVar1 == 0) {
        return;
      }
      func_0x0c1bafe2();
      func_0x0c1bc8b8();
      return;
    }
  }
LAB_0c2995bc:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca262);
  return;
}


