// FUN_0c633880 @ 0xc633880  (thumb)

void FUN_0c633880(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5
                 )

{
  int iVar1;
  undefined1 auStack_1d8 [436];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc83c4);
  iVar1 = func_0x0c596660(0x88);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(3,0,0x2cc501b0,&stack0xffffffdc);
    }
    return;
  }
  FUN_0ca4ecfc(iVar1,param_1,0x80);
  *(undefined4 *)(iVar1 + 0x80) = param_2;
  *(undefined4 *)(iVar1 + 0x84) = param_3;
  func_0x0c596e18(auStack_1d8,0,0x1b0);
  FUN_0c8a99ac(auStack_1d8,0x530008);
  FUN_0c8a993c(auStack_1d8,param_4 + '\x01');
  FUN_0c8a924c(auStack_1d8,1);
  FUN_0c8a9284(auStack_1d8,1);
  FUN_0c8a929c(auStack_1d8,1);
  FUN_0c8a92b4(auStack_1d8,1);
  FUN_0c8a92cc(auStack_1d8,0);
  FUN_0c8a9264(auStack_1d8,param_3);
  FUN_0c8a9274(auStack_1d8,param_3);
  if (param_5 != '\0') {
    FUN_0c8a9968(auStack_1d8,0x2cc501d0);
  }
  FUN_0c8a91dc(auStack_1d8,&UNK_0c633a1d);
  FUN_0c8a91ec(auStack_1d8,&UNK_0c6339ad);
  FUN_0c8a915c(auStack_1d8,0xc633855);
  FUN_0c8a9194(auStack_1d8,0);
  FUN_0c8a99cc(auStack_1d8);
  FUN_0c8a992c(auStack_1d8,iVar1);
  FUN_0c8a9314(auStack_1d8);
  return;
}


