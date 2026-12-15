// FUN_0c7a44d0 @ 0xc7a44d0  (thumb)

void FUN_0c7a44d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x19c) == 0) {
    iVar1 = ps_record_2(1,0x7c);
    *(int *)(param_1 + 0x19c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x78) = param_1 + 0x178;
      uVar2 = FUN_0c9012d4();
      FUN_0c283c3c(uVar2,*(undefined4 *)(param_1 + 0x19c),0x2ce0a7f0,0xc7a3e8d);
      if (*(int *)(*(int *)(param_1 + 0x19c) + 0x6c) < 0) {
        FUN_0ca4ef40(3,0,0x2cc9958c,0x2cc966e4,0x2cde32f8);
      }
      else {
        FUN_0c283d90(*(int *)(param_1 + 0x19c),1);
        FUN_0ca4ef40(6,0,0x2cc99564,0x2cc966e4,0x2cde32f8,
                     *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x6c));
      }
    }
  }
  (*(code *)0x1c0655f5)(param_1 + 0x2d0,param_2,param_3,param_4);
  return;
}


