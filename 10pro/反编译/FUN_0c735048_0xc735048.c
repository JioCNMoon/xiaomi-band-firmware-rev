// FUN_0c735048 @ 0xc735048  (thumb)

void FUN_0c735048(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar2 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar2 != 0) {
    bVar1 = *(byte *)(param_2 + 5);
    iVar10 = *(int *)(iVar2 + 4);
    bVar6 = bVar1;
    if (3 < bVar1) {
      bVar6 = 3;
    }
    if (3 < bVar1) {
      *(byte *)(param_2 + 5) = bVar6;
    }
    uVar5 = (uint)*(byte *)(param_2 + 4);
    uVar4 = *(undefined4 *)(param_2 + 10);
    iVar8 = uVar5 * 8 + 0x52;
    *(undefined4 *)(iVar10 + iVar8) = *(undefined4 *)(param_2 + 6);
    uVar9 = uVar5 + 1 & 0xff;
    *(undefined4 *)(iVar8 + iVar10 + 4) = uVar4;
    if (uVar5 < 2) {
      if (uVar5 == 1) {
        uVar7 = *(ushort *)(iVar10 + 0x50) | 2;
      }
      else {
        uVar7 = *(ushort *)(iVar10 + 0x50) | 1;
      }
      *(ushort *)(iVar10 + 0x50) = uVar7;
      if ((((uVar7 & 3) == 3) && ((int)((uint)*(byte *)(iVar10 + 0x56) << 0x19) < 0)) &&
         ((int)((uint)*(byte *)(iVar10 + 0x5a) << 0x1e) < 0)) {
        bVar1 = *(byte *)(iVar10 + 0x4e);
        FUN_0c735fb0(iVar10,iVar10 + 0x38,0x41);
        bVar6 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          FUN_0c735e94(5,iVar10,bVar6,bVar6,bVar6,bVar6);
        }
        uVar7 = *(ushort *)(iVar10 + 0x50);
      }
      if ((uVar7 & 2) != 0) {
        uVar9 = 2;
      }
    }
    if (uVar9 <= *(byte *)(param_2 + 5)) {
      puVar3 = (undefined2 *)ctrl_data_init(4);
      *puVar3 = *(undefined2 *)(param_2 + 2);
      *(char *)(puVar3 + 1) = (char)uVar9;
      uVar4 = FUN_0c72db64(puVar3,iVar2,0x9122c41c);
      FUN_0c72dba8(param_1,uVar4);
      return;
    }
  }
  return;
}


