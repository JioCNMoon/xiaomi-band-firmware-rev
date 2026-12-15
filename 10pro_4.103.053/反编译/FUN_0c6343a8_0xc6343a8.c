// FUN_0c6343a8 @ 0xc6343a8  (thumb)

void FUN_0c6343a8(undefined4 param_1,undefined4 param_2,int param_3,char param_4,char param_5,
                 char param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1d8 [436];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc85b0);
  iVar1 = func_0x0c596660(0x88);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(3,0,0x2cc501b0,&stack0xffffffdc);
    }
    return;
  }
  FUN_0ca4ecfc(iVar1,param_1,0x80);
  if (param_3 < 10) {
    param_3 = 10;
  }
  *(int *)(iVar1 + 0x84) = param_3;
  *(undefined4 *)(iVar1 + 0x80) = param_2;
  func_0x0c596e18(auStack_1d8,0,0x1b0);
  FUN_0c8a99ac(auStack_1d8,0x53000f);
  FUN_0c8a993c(auStack_1d8,param_4 + '\x01');
  FUN_0c8a924c(auStack_1d8,0);
  FUN_0c8a9284(auStack_1d8,1);
  FUN_0c8a929c(auStack_1d8,1);
  FUN_0c8a92b4(auStack_1d8,1);
  FUN_0c8a92cc(auStack_1d8,0);
  FUN_0c8a9264(auStack_1d8,*(undefined4 *)(iVar1 + 0x84));
  FUN_0c8a9274(auStack_1d8,*(undefined4 *)(iVar1 + 0x84));
  if (param_5 != '\0') {
    uVar2 = 0x2cc50414;
    if (param_6 == '\v') {
      uVar2 = 0x2cc50404;
    }
    FUN_0c8a9968(auStack_1d8,uVar2);
  }
  FUN_0c8a91dc(auStack_1d8,&UNK_0c634579);
  FUN_0c8a91ec(auStack_1d8,&UNK_0c634519);
  FUN_0c8a915c(auStack_1d8,0xc63437d);
  FUN_0c8a9194(auStack_1d8,0);
  FUN_0c8a99cc(auStack_1d8);
  FUN_0c8a992c(auStack_1d8,iVar1);
  FUN_0c8a9314(auStack_1d8);
  return;
}


