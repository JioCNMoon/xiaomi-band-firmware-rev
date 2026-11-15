/* istream @ 0xc4ae2b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void istream(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *unaff_r5;
  undefined4 *unaff_r7;
  
  uVar3 = func_0x0c3ff8d0();
  func_0x0c4c7b8c(_DAT_0c4ae300,uVar3);
  *unaff_r5 = 1;
  func_0x0c125c8c(uRam0c4ae2ec);
  uVar3 = func_0x0c40a718();
  iVar1 = iRam0c4ae2f0;
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  uVar4 = *unaff_r7;
  *(undefined4 *)(iVar1 + 8) = uVar3;
  func_0x0c40a9f8(uVar3,uVar4);
  iVar2 = func_0x0c3fb888();
  if (iVar2 != 0) {
    func_0x0c4c867c(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x38),uRam0c4ae308,0x3c);
  }
  func_0x0c4c91dc(*(undefined4 *)(iVar1 + 8),1,0);
  uVar3 = func_0x0c9a7298();
  func_0x0c4c8a14(uVar3,0);
  func_0x0c4c7cb4(uVar3,0);
  func_0x0c4c80f4(uVar3,0);
  func_0x0c4c9414(uVar3,0);
  func_0x0c4c844c(uVar3,0);
  func_0x0c4c87c4(uVar3,0);
  func_0x0c4c867c(uVar3,0x150,0x1a8);
  func_0x0c4c9414(uVar3,0x20,0);
  func_0x0c4c91dc(uVar3,2,0,0x38);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  func_0x0c4ade10(uVar3);
  return;
}

