/* slot_list @ 0xc30043c */

void slot_list(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  
  *(undefined4 **)(unaff_r6 + 0x6c) = param_1;
  iVar3 = func_0x0c2ff2e8(2,0);
  uVar2 = uRam0c300468;
  *(undefined4 *)(iVar3 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(iVar3 + 0xc) = param_2;
  *(undefined2 *)(iVar3 + 8) = uVar1;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  func_0x0c2f2a54(uVar2);
  return;
}

