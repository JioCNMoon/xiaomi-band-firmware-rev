// show_tasks @ 0xc002ac0  (thumb)

void show_tasks(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c0029fc();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x2007fa20);
  puVar1[1] = (param_3 & 0x1fff) << 0xc | puVar1[1] & 0xfe000fff | 1;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | (param_4 & 0x1fff) << 0xd | 0x100;
  return;
}


