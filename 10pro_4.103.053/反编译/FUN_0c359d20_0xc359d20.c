// FUN_0c359d20 @ 0xc359d20  (thumb)

void FUN_0c359d20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_2 = *(undefined4 *)(param_1 + 0x82);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x86);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(param_1 + 0x88);
  func_0x0c595e30(param_2 + 2,param_1 + 200,0x50);
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(param_1 + 0x91);
  uVar1 = *(undefined4 *)(param_1 + 0x11c);
  uVar2 = *(undefined4 *)(param_1 + 0x120);
  uVar3 = *(undefined4 *)(param_1 + 0x124);
  param_2[0x16] = *(undefined4 *)(param_1 + 0x118);
  param_2[0x17] = uVar1;
  param_2[0x18] = uVar2;
  param_2[0x19] = uVar3;
  return;
}


