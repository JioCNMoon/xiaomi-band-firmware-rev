// workflow_post_task_7 @ 0xc2ed7ac  (thumb)

uint workflow_post_task_7(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(iVar3 + 0xc);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if (uVar4 <= param_2) {
    uVar2 = *(uint *)(iVar3 + 0x10);
    param_2 = param_2 - uVar4;
    if (param_2 < (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18)) {
      uVar1 = *(ushort *)(iVar3 + param_2 * 2 + 0x14);
      return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    }
  }
  return 0;
}


