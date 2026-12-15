// FUN_0c7b4f28 @ 0xc7b4f28  (thumb)

undefined4 FUN_0c7b4f28(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x10), iVar1 != 0)) {
    uVar2 = *(uint *)(iVar1 + 0x48);
    func_0x0c5973b8(param_1,0x2cc903b0,uVar2 / 0xe10,(uVar2 % 0xe10) / 0x3c,uVar2 % 0x3c);
    return 0;
  }
  return 0xffffffff;
}


