// FUN_0c0fddce @ 0xc0fddce  (thumb)

void FUN_0c0fddce(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  uVar2 = (uint)*(ushort *)(iVar3 + 0x22);
  bVar4 = (int)(uVar2 << 0x1c) < 0;
  if (bVar4) {
    uVar2 = uVar2 & 0xfffffff7;
  }
  if (bVar4) {
    *(short *)(iVar3 + 0x22) = (short)uVar2;
    uVar2 = *(uint *)(iVar3 + 0x14);
  }
  if (bVar4) {
    *(uint *)(param_1 + 0x5c) = uVar2;
  }
  if (*(short *)(iVar3 + 0x20) < 0) {
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  uVar1 = (**(code **)(iVar3 + 0x10))(param_1,param_2,*(undefined4 *)(iVar3 + 0x18));
  FUN_0c0fdc9a(param_1,iVar3,uVar1);
  return;
}


