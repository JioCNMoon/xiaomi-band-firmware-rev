// FUN_0c87c702 @ 0xc87c702  (thumb)

void FUN_0c87c702(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c596100(param_1,param_3,0x5a);
  *param_2 = uVar2;
  uVar2 = func_0x0c596100(param_1,param_3,0x58);
  *(char *)((int)param_2 + 6) = (char)((uint)uVar2 >> 0x10);
  *(short *)(param_2 + 1) = (short)uVar2;
  uVar1 = func_0x0c596100(param_1,param_3,0x59);
  *(undefined1 *)((int)param_2 + 7) = uVar1;
  uVar1 = func_0x0c596100(param_1,param_3,0x5e);
  *(undefined1 *)(param_2 + 2) = uVar1;
  return;
}


