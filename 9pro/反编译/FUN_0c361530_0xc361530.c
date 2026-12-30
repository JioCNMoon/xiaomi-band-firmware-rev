// FUN_0c361530 @ 0xc361530  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3614de) */
/* WARNING: Removing unreachable block (ram,0x0c3614f0) */
/* WARNING: Removing unreachable block (ram,0x0c36153a) */
/* WARNING: Removing unreachable block (ram,0x0c361546) */
/* WARNING: Removing unreachable block (ram,0x0c361570) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c361530(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  int iVar3;
  int *unaff_r7;
  
  do {
    iVar1 = *unaff_r7;
    iVar3 = unaff_r7[1];
    unaff_r7 = unaff_r7 + 4;
    if (iVar3 == 0x70) {
      return;
    }
  } while (iVar3 == 0x70);
  *(undefined4 *)(*(int *)(iVar1 + 0x238) + 0xf0) = in_r3;
  uVar2 = *(uint *)(iVar1 + 0x260);
  *(int *)(iVar1 + 0x264) = iVar3;
  if ((-1 < (int)(uVar2 << 0x1d)) &&
     (*(uint *)(iVar1 + 0x260) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
    *(int *)(*(int *)(iVar1 + 0x238) + 4) = *(int *)(*(int *)(iVar1 + 0x238) + 4) + 1;
  }
  return;
}


