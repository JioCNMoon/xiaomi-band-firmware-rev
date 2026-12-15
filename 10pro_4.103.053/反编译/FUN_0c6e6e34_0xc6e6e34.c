// FUN_0c6e6e34 @ 0xc6e6e34  (thumb)

void FUN_0c6e6e34(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_1c8 [436];
  
  if (param_1 != 0) {
    iVar1 = ps_record_2(1,0xe0);
    if (iVar1 != 0) {
      func_0x0c595e30(iVar1,param_1,0xd8);
      *(undefined4 *)(iVar1 + 0xd8) = param_2;
      func_0x0c596e18(auStack_1c8,0,0x1b0);
      FUN_0c8a99ac(auStack_1c8,0x2b0000);
      FUN_0c8a992c(auStack_1c8,iVar1);
      FUN_0c8a993c(auStack_1c8,3);
      FUN_0c8a91dc(auStack_1c8,0xc6e6ba5);
      FUN_0c8a91ec(auStack_1c8,0xc6e6b7d);
      FUN_0c8a9264(auStack_1c8,5);
      FUN_0c8a9274(auStack_1c8,5);
      FUN_0c8a9284(auStack_1c8,1);
      FUN_0c8a994c(auStack_1c8,3,0);
      FUN_0c8a9aa4(auStack_1c8,0x2cc73e90,0x2cd1bbc4,0);
      FUN_0c8a92cc(auStack_1c8,1);
      FUN_0c8a9314(auStack_1c8);
    }
    return;
  }
  return;
}


