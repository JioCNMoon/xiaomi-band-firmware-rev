// FUN_0c735338 @ 0xc735338  (thumb)

void FUN_0c735338(undefined4 param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  
  iVar3 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 4);
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar2 = *(ushort *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x52) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar3 + 0x56) = uVar4;
    *(ushort *)(iVar3 + 0x50) = uVar2 | 1;
    if ((((uVar2 & 3 | 1) == 3) && ((int)((uint)*(byte *)(iVar3 + 0x56) << 0x19) < 0)) &&
       ((int)((uint)*(byte *)(iVar3 + 0x5a) << 0x1e) < 0)) {
      bVar1 = *(byte *)(iVar3 + 0x4e);
      FUN_0c735fb0(iVar3,iVar3 + 0x38,0x41);
      bVar5 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        FUN_0c735e94(5,iVar3,bVar5,bVar5,bVar5,bVar5);
      }
    }
  }
  return;
}


