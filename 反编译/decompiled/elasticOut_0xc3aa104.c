/* elasticOut @ 0xc3aa104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void elasticOut(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *unaff_r5;
  undefined1 unaff_r6;
  int in_r12;
  undefined1 in_lr;
  int iVar4;
  uint uStack00000004;
  
  param_2 = param_2 >> 0x12;
  *(undefined1 *)(in_r12 + 0x26) = in_lr;
  bVar1 = *unaff_r5;
  *(undefined1 *)(in_r12 + 0x24) = unaff_r6;
  *(ushort *)(in_r12 + 0x28) = (ushort)bVar1;
  iVar4 = *(int *)(param_2 + 0x10);
  *(undefined1 *)(in_r12 + 0x25) = *(undefined1 *)(iVar4 + 0xe);
  uVar2 = _DAT_0c3aa148;
  *(undefined4 *)(in_r12 + 0x2c) = *(undefined4 *)(iVar4 + 0x1c);
  uVar3 = uRam0c3aa154;
  *(char *)(param_2 + 0x20) = *(char *)(param_2 + 0x20) + '\x01';
  uStack00000004 = (uint)*(byte *)(iVar4 + 0xe);
  func_0x0c130d74(6,uVar3,uVar2);
  return;
}

