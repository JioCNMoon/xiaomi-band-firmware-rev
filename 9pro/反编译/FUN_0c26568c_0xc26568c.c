// FUN_0c26568c @ 0xc26568c  (thumb)

void FUN_0c26568c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_30 [2];
  undefined1 uStack_28;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_0c265590(*(undefined4 *)(*(int *)(iVar3 + 0x18) + 8),0);
  func_0x0c4349c0(auStack_30,0,0x20);
  iVar3 = *(int *)(iVar3 + 0x18);
  auStack_30[0] = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 8);
  uStack_28 = uVar1;
  FUN_0c06b0e8(6,0x2c6b5b93,0x2c6bf31a,0x2c6b700c,uVar2);
  if (cRam200c932e == '\0') {
    FUN_0c06b0e8(3,0x2c68a2e8,0x2c6bf31a,0x2c6b700c,uVar2);
  }
  else {
    FUN_0c25b500(0xf,auStack_30);
  }
  return;
}


