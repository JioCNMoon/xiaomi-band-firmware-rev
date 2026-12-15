// FUN_0c19c4d8 @ 0xc19c4d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a59b0) */
/* WARNING: Removing unreachable block (ram,0x0c1a59c2) */
/* WARNING: Removing unreachable block (ram,0x0c1a59b2) */

int FUN_0c19c4d8(undefined4 param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 uVar6;
  
  FUN_0ca4ef40(0,0,0x2cbbc8a0,param_1);
  iVar5 = 0x200b8060;
  if (iRam200b8060 != 0) {
    iVar5 = (int)*(short *)(iRam200b8060 + 0x50);
    if (iVar5 < 0x7f) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      return 0;
    }
  }
  uVar4 = 0;
  puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2cbbc43c,0x4e3);
  uVar6 = *puVar2;
  *(short *)((int)unaff_r4 + 2) = (short)puVar2 + 8;
  *unaff_r4 = uVar4;
  unaff_r4[1] = iVar5;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = uVar6;
  FUN_0ca465ec(0xb,0);
  iVar3 = iRam200fde14;
  iVar5 = *(int *)(iRam200fde14 + 0x14);
  if ((*(ushort *)(iVar5 + 0x22) & 2) == 0) {
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iRam200fde14 + 0x68) = 1;
    *(undefined4 *)(iVar3 + 0x6c) = 1;
    *(undefined **)(iVar3 + 0x58) = &UNK_0c19c541;
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
    *(undefined4 *)(iVar3 + 0x70) = 0xf;
  }
  else {
    *(undefined **)(iRam200fde14 + 0x58) = &UNK_0c19c541;
    *(undefined4 *)(iVar3 + 0x68) = 1;
    *(undefined4 *)(iVar3 + 0x6c) = 1;
    *(undefined4 *)(iVar3 + 0x70) = 0xf;
  }
  do {
    uVar1 = *(ushort *)(iVar5 + 0x22);
    while (-1 < (int)((uint)uVar1 << 0x1e)) {
      *(undefined4 *)(iVar5 + 0x14) = 1;
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 == 0) {
        return iVar3;
      }
      uVar1 = *(ushort *)(iVar5 + 0x22);
    }
    iVar5 = *(int *)(iVar5 + 8);
  } while (iVar5 != 0);
  return iVar3;
}


