// FUN_0c26fc8c @ 0xc26fc8c  (thumb)

void FUN_0c26fc8c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar1 = FUN_0c26c744(*(uint *)(param_2 + 2) & 0xff);
  uVar2 = FUN_0c26c780(*(uint *)(param_2 + 2) & 0xff);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6b8875,0x2c6bf31a,0x2c6b905e);
  }
  else {
    uVar5 = 0;
    while ((uVar4 = (uint)uVar5, uVar4 < *(uint *)(param_2 + 6) &&
           (uVar5 = uVar5 + 1, uVar4 < uVar2))) {
      iVar3 = uVar4 * 0x14 + iVar1;
      *(uint *)(*(int *)(param_2 + 10) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0xe);
      FUN_0c26f464(param_1,iVar3,uVar4 * 0xc + *(int *)(param_2 + 10),*(int *)(param_2 + 10),param_4
                  );
    }
  }
  return;
}


