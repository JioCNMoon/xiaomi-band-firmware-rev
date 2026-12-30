// FUN_0c1238b8 @ 0xc1238b8  (thumb)

uint FUN_0c1238b8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_4 + 0xc18) - *(int *)(param_4 + 0xc10);
  if ((uint)(param_2 * param_3) <= uVar1) {
    uVar1 = param_2 * param_3;
  }
  if (uVar1 != 0) {
    func_0x0c4349f0(param_1,*(int *)(param_4 + 0xc14) + *(int *)(param_4 + 0xc10),uVar1);
    *(uint *)(param_4 + 0xc10) = *(int *)(param_4 + 0xc10) + uVar1;
  }
  return uVar1;
}


