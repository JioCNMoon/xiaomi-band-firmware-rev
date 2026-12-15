// FUN_0ca45df0 @ 0xca45df0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca45e80) */

undefined4 FUN_0ca45df0(int param_1,uint *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint *extraout_r1;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  
  iVar5 = *(int *)(iRam200b8060 + 0x74);
  if (param_2 != (uint *)0x0) {
    uVar4 = *(byte *)(iVar5 + 0x35) & 1;
    if ((*(byte *)(iVar5 + 0x35) & 1) != 0) {
      uVar4 = 1;
    }
    *param_2 = uVar4;
  }
  if (param_1 == 0) {
    bVar1 = *(byte *)(iVar5 + 0x35);
    *(byte *)(iVar5 + 0x35) = bVar1 & 0xfe;
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(byte *)(iVar5 + 0x35) = bVar1 & 0xfa;
      uVar2 = FUN_0ca454a4(0xffffffff);
      *(undefined2 *)(unaff_r4 + 2) = uVar2;
      if (extraout_r1 != (uint *)0x0) {
        bVar1 = *(byte *)(*(int *)(iRam200b8060 + 0x74) + 0x35);
        uVar4 = bVar1 & 2;
        if ((bVar1 & 2) != 0) {
          uVar4 = 1;
        }
        *extraout_r1 = uVar4;
      }
      return 0x16;
    }
  }
  else {
    if (param_1 != 1) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = 0x16;
      return 0xffffffff;
    }
    *(byte *)(iVar5 + 0x35) = *(byte *)(iVar5 + 0x35) | 1;
  }
  return 0;
}


