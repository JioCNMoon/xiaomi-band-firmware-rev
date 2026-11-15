//  @ 0xc3daa24  (thumb)

void FUN_0c3daa24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x38);
  if (iVar1 != 0) {
    func_0x0c470848(*(undefined4 *)(param_2 + 0x3c),*(undefined2 *)(iVar1 + 8),param_2,iVar1,param_4
                   );
    func_0x0c46d9a0(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c));
  }
  return;
}


