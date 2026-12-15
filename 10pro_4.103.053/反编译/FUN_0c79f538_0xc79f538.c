// FUN_0c79f538 @ 0xc79f538  (thumb)

undefined4 * FUN_0c79f538(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    *param_1 = *(undefined4 *)(param_2 + 8);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
    uVar2 = *(undefined4 *)(param_2 + 0x20);
    uVar3 = *(undefined4 *)(param_2 + 0x24);
    param_1[4] = *(undefined4 *)(param_2 + 0x18);
    param_1[5] = uVar1;
    param_1[6] = uVar2;
    param_1[7] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
    param_1[8] = *(undefined4 *)(param_2 + 0x28);
    param_1[9] = uVar1;
    return param_1;
  }
  func_0x0c596e18(param_1,0,0x28,param_4,param_4);
  return param_1;
}


