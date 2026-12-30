// FUN_0c3d5d14 @ 0xc3d5d14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3d5cb0) */
/* WARNING: Removing unreachable block (ram,0x0c3d5cc4) */
/* WARNING: Removing unreachable block (ram,0x0c3d5b84) */

int FUN_0c3d5d14(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(*(int *)(param_2 + 0x80) + 0x10);
  bVar1 = *(byte *)(param_2 + 0x86);
  iVar4 = param_2 + 0x74;
  FUN_0c3d24a4(iVar4);
  iVar2 = FUN_0c3dbf78(*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x88),
                       (bVar1 & 0xf) << 0x13 | uVar3,10,iVar4);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c752232,0x2c69dc67,0x2c753bf9);
    iVar4 = 0;
  }
  return iVar4;
}


