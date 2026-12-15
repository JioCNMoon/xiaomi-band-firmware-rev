// FUN_0ca3f8f0 @ 0xca3f8f0  (thumb)

undefined4 FUN_0ca3f8f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_18 [3];
  
  iVar1 = FUN_0ca3f5b4(param_2,param_4,
                       *(undefined4 *)
                        (*(int *)(param_2 + 100) + *(int *)(param_3 + 0x18) * 0x28 + 0x10));
  if (-1 < iVar1) {
    auStack_18[0] = *(undefined4 *)(param_2 + 0x6c);
    iVar1 = FUN_0ca483e0(auStack_18,0x200ee6c0,uRam200ee6b0,8,0xca3f665);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return 0;
}


