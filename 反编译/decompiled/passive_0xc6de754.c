/* passive @ 0xc6de754 */

void passive(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  uint uVar4;
  code *in_lr;
  undefined8 uVar5;
  
  uVar5 = (*in_lr)();
  piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
  puVar1 = (uint *)uVar5;
  if (in_r3 != 0) {
    iVar2 = func_0x0c6dd0d0(*puVar1 * 0x28);
    *piVar3 = iVar2;
    for (uVar4 = 0; uVar4 < *puVar1; uVar4 = uVar4 + 1) {
      iVar2 = uVar4 * 0x28 + *piVar3;
      *(char *)(iVar2 + 0x24) = (char)puVar1[0xd];
      *(undefined1 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      func_0x0c6dcc20(iVar2 + 0x14,0,0xf,1);
    }
  }
  return;
}

