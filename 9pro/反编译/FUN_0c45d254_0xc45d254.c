//  @ 0xc45d254  (thumb)

void FUN_0c45d254(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *unaff_r5;
  undefined8 uVar6;
  
  uVar6 = (*unaff_r5)();
  uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  uVar5 = ((uint)*(ushort *)(iVar1 + 0x22) << 0x17) >> 0x1a;
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(iVar1 + 0xc) + uVar4 * 8;
    if (((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) && ((*(uint *)(iVar3 + 4) & 0xffffff) == 0))
    goto LAB_0c45d28c;
  }
  if (uVar4 != uVar5) {
LAB_0c45d28c:
    func_0x0c4743cc(*(undefined4 *)(*(int *)(iVar1 + 0xc) + uVar4 * 8),uVar2 >> (uVar2 & 0xff));
  }
  return;
}


