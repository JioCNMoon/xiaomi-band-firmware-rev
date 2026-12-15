// FUN_0c9e77f4 @ 0xc9e77f4  (thumb)

int FUN_0c9e77f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 != 0) {
    uVar1 = param_2 + 7U & 0xfffffff8;
    if (*(uint *)(param_1 + 0x70) <= uVar1) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x78);
    func_0x0cbbb510(iVar2,0,uVar1,*(uint *)(param_1 + 0x70),param_4);
    *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + uVar1;
    *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) - uVar1;
  }
  return iVar2;
}


