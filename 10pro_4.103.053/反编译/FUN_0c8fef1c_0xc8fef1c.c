// FUN_0c8fef1c @ 0xc8fef1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

undefined4 FUN_0c8fef1c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = ps_record_2(1,0x40);
  iVar2 = iRam200fdf10;
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 4) = 7;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    *(int *)(iVar3 + 0x20) = iVar2;
    *(undefined4 *)(iVar3 + 0x24) = 0xc8fe4d5;
    *(undefined4 *)(iVar3 + 0x28) = 0xc8fe8d1;
    uVar1 = FUN_0c27bb18();
    FUN_0c279ac8(uVar1,&UNK_0c27e06d);
    *(int *)(iVar3 + 0x34) = iVar2;
    *(undefined **)(iVar3 + 0x2c) = &UNK_0c27de1d;
    *(undefined **)(iVar3 + 0x30) = &UNK_0c27e235;
    iVar2 = FUN_0c27bb18();
    FUN_0c2799f4(iVar2 + 0x38);
    iVar2 = FUN_0c27bb18();
    *(int *)(iVar3 + 0x38) = iVar2 + 0x70;
    piVar4 = *(int **)(iVar2 + 0x74);
    *(int **)(iVar3 + 0x3c) = piVar4;
    *piVar4 = iVar3 + 0x38;
    *(int *)(iVar2 + 0x74) = iVar3 + 0x38;
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x54) != 0) {
      iVar2 = FUN_0c27bb18();
      FUN_0c279bdc(iVar2 + 0x20);
    }
    iVar2 = FUN_0c27bb18();
    FUN_0c279a10(iVar2 + 0x38);
    return 0;
  }
  uVar1 = FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd64ec,0x2ce053a0);
  return uVar1;
}


