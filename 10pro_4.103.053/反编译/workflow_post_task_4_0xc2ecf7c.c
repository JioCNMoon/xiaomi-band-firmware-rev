// workflow_post_task_4 @ 0xc2ecf7c  (thumb)

undefined4 workflow_post_task_4(int param_1,int param_2)

{
  ushort uVar1;
  
  *(int *)(param_1 + 0x10) = param_2;
  uVar1 = *(ushort *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x20) = (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) << 0x10) >> 0x11;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return 0;
}


