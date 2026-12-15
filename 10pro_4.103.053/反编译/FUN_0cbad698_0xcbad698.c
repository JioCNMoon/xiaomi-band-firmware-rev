// FUN_0cbad698 @ 0xcbad698  (thumb)

void FUN_0cbad698(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [16];
  
  iVar2 = FUN_0cb5ffa4(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 0xd;
  iVar6 = param_2;
  if (*(char *)(param_2 + 0x60) == -0x7d) {
    iVar6 = param_2 + 0x4e;
  }
  iVar2 = iVar2 + 4 + (uint)uVar1;
  FUN_0cb9b8b8(param_1,auStack_28,0);
  if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
    iVar7 = 7;
  }
  else {
    iVar7 = 0;
  }
  FUN_0cb9b904(iVar2 + 1,auStack_28,param_2 + 0x1e,param_2 + 0x2e,iVar6,iVar7 + 0x11 + param_2,
               param_1 + 0x10,*(int *)(param_1 + 0xc) + 0x40);
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),uRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                       0x2cd74cd8,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar5 = 6;
  }
  else {
    uVar5 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  FUN_0cb79d5c(iVar2 + -0x14,uVar5 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20000;
  FUN_0cbad630(param_1,param_2);
  return;
}


