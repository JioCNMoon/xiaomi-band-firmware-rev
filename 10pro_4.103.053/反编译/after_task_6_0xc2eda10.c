// after_task_6 @ 0xc2eda10  (thumb)

undefined4 after_task_6(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  param_2[1] = 0xc;
  uVar2 = *(uint *)(iVar1 + 8);
  *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  return 0;
}


