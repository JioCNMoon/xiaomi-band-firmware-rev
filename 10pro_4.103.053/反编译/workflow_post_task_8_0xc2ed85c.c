// workflow_post_task_8 @ 0xc2ed85c  (thumb)

undefined4 workflow_post_task_8(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x10) = param_2;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x28) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  return 0;
}


