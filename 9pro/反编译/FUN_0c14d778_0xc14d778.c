// FUN_0c14d778 @ 0xc14d778  (thumb)

void FUN_0c14d778(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)
               (*(int *)(param_2 + 0x28) + (param_3 + (uint)*(ushort *)(param_2 + 0x30)) * 0x10);
    }
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + param_3 * 8 + 4);
  }
  FUN_0c14d748(param_1,uVar1);
  return;
}


