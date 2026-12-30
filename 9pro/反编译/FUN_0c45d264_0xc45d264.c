// FUN_0c45d264 @ 0xc45d264  (thumb)

void FUN_0c45d264(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 8;
    if (((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) && ((*(uint *)(iVar1 + 4) & 0xffffff) == 0))
    goto LAB_0c45d28c;
  }
  if (uVar2 != uVar3) {
LAB_0c45d28c:
    co_mod(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar2 * 8));
  }
  return;
}


