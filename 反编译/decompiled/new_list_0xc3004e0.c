/* new_list @ 0xc3004e0 */

void new_list(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c2ff2e8(4,param_6);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)(iVar2 + 10) = param_3;
  *(undefined2 *)(iVar2 + 8) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined2 *)(iVar2 + 0x10) = param_5;
  *(undefined2 *)(iVar2 + 0x12) = param_6;
  func_0x0c4c8e04(iVar2 + 0x14,param_4,param_6);
  func_0x0c2f2a54(uRam0c300530,iVar2);
  return;
}

