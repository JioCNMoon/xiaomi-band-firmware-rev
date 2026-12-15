// FUN_0c29c77c @ 0xc29c77c  (thumb)

void FUN_0c29c77c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [7];
  undefined1 auStack_21 [9];
  
  uVar1 = func_0x0c5975d8();
  if (uVar1 < 0xe) {
    iVar2 = func_0x0c5975d8(param_1);
    iVar3 = 0xe - iVar2;
  }
  else {
    iVar3 = 0;
    iVar2 = 0xe;
  }
  FUN_0c2be4dc(auStack_28,param_1,iVar2);
  func_0x0c596e18(auStack_28 + iVar2,0,iVar3);
  FUN_0c29c6a0(0x2cd96b34,param_2,auStack_28);
  FUN_0c29c6a0(0x2cd96b34,param_2 + 8,auStack_21);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  return;
}


