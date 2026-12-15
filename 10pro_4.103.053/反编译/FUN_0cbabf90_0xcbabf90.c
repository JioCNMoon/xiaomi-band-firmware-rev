// FUN_0cbabf90 @ 0xcbabf90  (thumb)

void FUN_0cbabf90(int param_1,undefined1 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_0cb5ffa4(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 4;
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = iVar2 + 4 + (uint)uVar1;
  uVar8 = *(undefined4 *)(iVar5 + 0x22);
  uVar4 = *(undefined4 *)(iVar5 + 0x26);
  uVar6 = *(undefined4 *)(iVar5 + 0x2a);
  *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar5 + 0x1e);
  *(undefined4 *)(iVar2 + 5) = uVar8;
  *(undefined4 *)(iVar2 + 9) = uVar4;
  *(undefined4 *)(iVar2 + 0xd) = uVar6;
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),uRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                       0x2cd74cd8,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  FUN_0cb79d5c(iVar2 + -0x14,uVar7 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  *(undefined1 *)(param_1 + 0x26) = param_2;
  return;
}


