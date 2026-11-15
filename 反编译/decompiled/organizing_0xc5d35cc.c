/* organizing @ 0xc5d35cc */

void organizing(void)

{
  int iVar1;
  undefined4 *in_r3;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 uVar5;
  int unaff_r9;
  
  func_0x0c125c8c(*in_r3);
  iVar1 = func_0x0c40a12c();
  if (unaff_r9 != 8) {
    func_0x0c40a184(iVar1,1,uRam0c5d3528);
    uVar3 = *(undefined4 *)(iVar1 + 0x4c);
    uVar5 = *(undefined4 *)(iVar1 + 0x54);
    iVar2 = *(int *)(iVar1 + 0x58);
    func_0x0c4c91dc(uVar3,2,0,0x18);
    func_0x0c4c8474(uVar5,0x144);
    func_0x0c4c8f44(uVar5,uVar3,0xe,0);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c867c(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8d0c(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c867c(uVar3,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8d0c(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8f44(uVar4,uVar5,0xe,0);
    }
    else {
      func_0x0c4c8474(iVar2,0x144);
      *(undefined1 *)(unaff_r7 + 6) = 0xe5;
      *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
      func_0x0c4c8ac4(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
      uVar3 = func_0x0c3ff8d0(uRam0c5d352c);
      func_0x0c4c8ecc(iVar2,uVar3,0);
      func_0x0c4c8f44(iVar2,uVar5,0xe,0);
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c867c(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8d0c(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c867c(uVar3,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8d0c(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8f44(uVar4,iVar2,0xe,0);
    }
    func_0x0c4c8f44(uVar3,uVar4,0xe,0);
    return;
  }
  func_0x0c40a184(iVar1,1,uRam0c5d3528);
  uVar5 = *(undefined4 *)(iVar1 + 0x4c);
  uVar3 = *(undefined4 *)(iVar1 + 0x54);
  iVar2 = *(int *)(iVar1 + 0x58);
  func_0x0c4c91dc(uVar5,2,0,0x18);
  func_0x0c4c8474(uVar3,0x144);
  func_0x0c4c8f44(uVar3,uVar5,0xe,0);
  if (iVar2 != 0) {
    func_0x0c4c8474(iVar2,0x144);
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    func_0x0c4c8ac4(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
    uVar5 = func_0x0c3ff8d0(uRam0c5d352c);
    func_0x0c4c8ecc(iVar2,uVar5,0);
    func_0x0c4c8f44(iVar2,uVar3,0xe,0);
    uVar3 = *(undefined4 *)(iVar1 + 0x68);
    func_0x0c4c867c(uVar3,0x144,0x58);
    func_0x0c4c8f44(uVar3,iVar2,0xe,0);
    return;
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x68);
  func_0x0c4c867c(uVar5,0x144,0x58);
  func_0x0c4c8f44(uVar5,uVar3,0xe,0);
  return;
}

