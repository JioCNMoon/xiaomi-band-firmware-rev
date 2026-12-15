// FUN_0c359d6c @ 0xc359d6c  (thumb)

void FUN_0c359d6c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_2 = param_4;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x86);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x12e);
  uVar1 = *(undefined4 *)(param_1 + 0x132);
  uVar2 = *(undefined4 *)(param_1 + 0x136);
  *(undefined4 *)((int)param_2 + 7) = *(undefined4 *)(param_1 + 0x12a);
  *(undefined4 *)((int)param_2 + 0xb) = uVar3;
  *(undefined4 *)((int)param_2 + 0xf) = uVar1;
  *(undefined4 *)((int)param_2 + 0x13) = uVar2;
  return;
}


