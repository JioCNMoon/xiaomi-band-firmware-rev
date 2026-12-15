// FUN_0c19c518 @ 0xc19c518  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a59b0) */
/* WARNING: Removing unreachable block (ram,0x0c1a59c2) */
/* WARNING: Removing unreachable block (ram,0x0c1a59b2) */

void FUN_0c19c518(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0ca465ec(param_1,0);
  iVar2 = iRam200fde14;
  iVar3 = *(int *)(iRam200fde14 + 0x14);
  if ((*(ushort *)(iVar3 + 0x22) & 2) == 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iRam200fde14 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 0xc19c541;
    *(undefined4 *)(iVar2 + 0x18) = uVar4;
    *(undefined4 *)(iVar2 + 0x70) = 0xf;
  }
  else {
    *(undefined4 *)(iRam200fde14 + 0x58) = 0xc19c541;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    *(undefined4 *)(iVar2 + 0x70) = 0xf;
  }
  do {
    uVar1 = *(ushort *)(iVar3 + 0x22);
    while (-1 < (int)((uint)uVar1 << 0x1e)) {
      *(undefined4 *)(iVar3 + 0x14) = 1;
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 == 0) {
        return;
      }
      uVar1 = *(ushort *)(iVar3 + 0x22);
    }
    iVar3 = *(int *)(iVar3 + 8);
  } while (iVar3 != 0);
  return;
}


