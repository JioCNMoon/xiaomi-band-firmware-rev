// FUN_0c6346d0 @ 0xc6346d0  (thumb)

void FUN_0c6346d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_1d0 [432];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8624);
  iVar1 = func_0x0c596660(0x84);
  if (iVar1 != 0) {
    FUN_0ca4ecfc(iVar1,param_1,0x80);
    *(undefined4 *)(iVar1 + 0x80) = param_2;
    func_0x0c596e18(auStack_1d0,0,0x1b0);
    FUN_0c8a99ac(auStack_1d0,param_3 + 0x530002);
    FUN_0c8a993c(auStack_1d0,param_3 + 1U & 0xff);
    FUN_0c8a924c(auStack_1d0,1);
    FUN_0c8a9284(auStack_1d0,1);
    FUN_0c8a929c(auStack_1d0,1);
    FUN_0c8a92b4(auStack_1d0,1);
    FUN_0c8a92cc(auStack_1d0,0);
    FUN_0c8a9264(auStack_1d0,5);
    FUN_0c8a9274(auStack_1d0,5);
    if (param_4 != 0) {
      FUN_0c8a9968(auStack_1d0,0x2cc50480,0);
    }
    FUN_0c8a91dc(auStack_1d0,&UNK_0c634851);
    FUN_0c8a91ec(auStack_1d0,&UNK_0c6347e1);
    FUN_0c8a9194(auStack_1d0,0);
    FUN_0c8a99cc(auStack_1d0);
    FUN_0c8a992c(auStack_1d0,iVar1);
    FUN_0c8a9314(auStack_1d0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc501b0,0x2cc4e0d8,0x2cdc8624);
  return;
}


