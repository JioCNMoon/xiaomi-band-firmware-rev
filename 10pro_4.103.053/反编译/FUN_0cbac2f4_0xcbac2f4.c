// FUN_0cbac2f4 @ 0xcbac2f4  (thumb)

void FUN_0cbac2f4(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_0cb5ffa4(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = iVar2 + 4 + (uint)uVar1;
  uVar9 = *(undefined4 *)(iVar5 + 0x42);
  uVar4 = *(undefined4 *)(iVar5 + 0x46);
  uVar6 = *(undefined4 *)(iVar5 + 0x4a);
  *(undefined4 *)(iVar2 + 1) = *(undefined4 *)(iVar5 + 0x3e);
  *(undefined4 *)(iVar2 + 5) = uVar9;
  *(undefined4 *)(iVar2 + 9) = uVar4;
  *(undefined4 *)(iVar2 + 0xd) = uVar6;
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),uRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                       0x2cd74cd8,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar8 = 6;
  }
  else {
    uVar8 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  FUN_0cb79d5c(iVar2 + -0x14,uVar8 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
    uVar7 = 4;
  }
  else {
    uVar7 = 3;
  }
  *(undefined1 *)(param_1 + 0x26) = uVar7;
  return;
}


