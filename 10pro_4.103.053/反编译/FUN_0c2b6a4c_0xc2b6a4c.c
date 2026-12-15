// FUN_0c2b6a4c @ 0xc2b6a4c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2685a) */
/* WARNING: Removing unreachable block (ram,0x0ca269a2) */
/* WARNING: Removing unreachable block (ram,0x0ca26866) */
/* WARNING: Removing unreachable block (ram,0x0ca268ca) */
/* WARNING: Removing unreachable block (ram,0x0ca26868) */
/* WARNING: Removing unreachable block (ram,0x0ca268e4) */
/* WARNING: Removing unreachable block (ram,0x0ca268b6) */
/* WARNING: Removing unreachable block (ram,0x0ca268c6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c2b6a4c(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puStack_28;
  uint uStack_24;
  
  uVar2 = FUN_0ca26840(param_1,2,0);
  if (param_2 == 0) {
    uVar2 = uVar2 & 0xffffffbf;
  }
  else {
    uVar2 = uVar2 | 0x40;
  }
  iVar3 = FUN_0ca0f2e0(param_1,&puStack_28,0);
  puVar1 = puStack_28;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  else if (puStack_28[4] == 0) {
    FUN_0ca0f3b8(puStack_28);
    iVar3 = 9;
  }
  else {
    uStack_24 = (uVar2 << 0x19) >> 0x1f;
    iVar3 = FUN_0ca279bc(puStack_28,0x30a,&uStack_24);
    if (iVar3 == 0) {
      *puVar1 = *puVar1 & 0xffffff6f | uVar2 & 0x90;
      if ((uVar2 & 0x10) == 0) {
        FUN_0ca0f3b8(puStack_28);
        return 0;
      }
      iVar3 = FUN_0ca27e34(puVar1,2,0,0,2);
    }
    FUN_0ca0f3b8(puStack_28);
    if (-1 < iVar3) {
      return iVar3;
    }
    iVar3 = -iVar3;
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return -1;
}


