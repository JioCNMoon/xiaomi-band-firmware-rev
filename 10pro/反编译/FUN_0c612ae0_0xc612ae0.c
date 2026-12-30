// FUN_0c612ae0 @ 0xc612ae0  (thumb)

void FUN_0c612ae0(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x14);
    uVar2 = *param_2;
    if ((int)((uint)*(ushort *)(iVar3 + 0x22) << 0x1c) < 0) {
      *(ushort *)(iVar3 + 0x22) = *(ushort *)(iVar3 + 0x22) & 0xfff7;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x14);
    }
    if (*(short *)(iVar3 + 0x20) < 0) {
      if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
        *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
      }
    }
    uVar2 = (**(code **)(iVar3 + 0x10))(param_1,uVar2,*(undefined4 *)(iVar3 + 0x18));
    FUN_0c612970(param_1,iVar3,uVar2);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  do {
    if (param_1 + 0x34 == iVar3) {
      return;
    }
    while( true ) {
      uVar1 = *(ushort *)(iVar3 + 0x22);
      if ((int)((uint)uVar1 << 0x1e) < 0) break;
      FUN_0c620c30(param_1);
      FUN_0c620d10(param_1,iVar3);
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 == param_1 + 0x34) {
        return;
      }
    }
    if ((int)((uint)uVar1 << 0x1c) < 0) {
      *(ushort *)(iVar3 + 0x22) = uVar1 & 0xfff7;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x14);
    }
    if (*(short *)(iVar3 + 0x20) < 0) {
      if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
        *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
      }
    }
    uVar2 = (**(code **)(iVar3 + 0x10))(param_1,1,*(undefined4 *)(iVar3 + 0x18));
    FUN_0c612970(param_1,iVar3,uVar2);
    iVar3 = *(int *)(param_1 + 0x14);
  } while( true );
}


