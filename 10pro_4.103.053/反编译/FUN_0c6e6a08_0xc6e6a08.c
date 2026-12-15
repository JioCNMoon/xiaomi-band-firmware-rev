// FUN_0c6e6a08 @ 0xc6e6a08  (thumb)

void FUN_0c6e6a08(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_1c8 [432];
  
  if (param_1 != 0) {
    iVar1 = ps_record_2(1,0x104);
    if (iVar1 != 0) {
      FUN_0ca4ecfc(iVar1,param_1,0x80);
      if (param_3 == 0) {
        param_3 = 0x2ccef414;
      }
      *(undefined4 *)(iVar1 + 0x80) = param_2;
      FUN_0ca4ecfc(iVar1 + 0x84,param_3,0x80);
      func_0x0c596e18(auStack_1c8,0,0x1b0);
      FUN_0c8a99ac(auStack_1c8,0x2b0004);
      FUN_0c8a992c(auStack_1c8,iVar1);
      FUN_0c8a993c(auStack_1c8,2);
      FUN_0c8a91dc(auStack_1c8,0xc6e6519);
      FUN_0c8a91ec(auStack_1c8,0xc6e6441);
      FUN_0c8a9264(auStack_1c8,300);
      FUN_0c8a9274(auStack_1c8,300);
      FUN_0c8a91ac(auStack_1c8,1);
      FUN_0c8a92cc(auStack_1c8,1);
      FUN_0c8a9284(auStack_1c8,1);
      FUN_0c8a9314(auStack_1c8);
    }
    return;
  }
  return;
}


