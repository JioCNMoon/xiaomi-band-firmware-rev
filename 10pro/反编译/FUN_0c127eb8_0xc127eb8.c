// FUN_0c127eb8 @ 0xc127eb8  (thumb)

undefined4 FUN_0c127eb8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 100) == 0) {
    if (*(int *)(param_1 + 0x60) == 0) {
      if (*(ushort *)(param_1 + 0x5c) == 0) {
        return 0xffffffea;
      }
      iVar3 = (uint)*(ushort *)(param_1 + 0x5c) * (uint)*(ushort *)(param_1 + 0x5a);
      if (*(int *)(param_1 + 0x1c) <
          (int)(uint)(*(uint *)(param_1 + 0x18) < (uint)(*(int *)(param_1 + 0x4c) + iVar3))) {
        return 0xffffffe3;
      }
      iVar1 = report_screen_on_count_power_event(iVar3);
      *(int *)(param_1 + 100) = iVar1;
      if (iVar1 != 0) {
        uVar2 = FUN_0c127fc8(param_1,iVar1,iVar3);
        if (*(ushort *)(param_1 + 0x58) == 0) {
          *(undefined4 *)(param_1 + 0x60) = 0;
          return uVar2;
        }
        iVar3 = (uint)*(ushort *)(param_1 + 0x58) * (uint)*(ushort *)(param_1 + 0x56);
        if (*(int *)(param_1 + 0x1c) <
            (int)(uint)(*(uint *)(param_1 + 0x18) < (uint)(*(int *)(param_1 + 0x48) + iVar3))) {
          return 0xffffffe3;
        }
        iVar1 = report_screen_on_count_power_event(iVar3);
        *(int *)(param_1 + 0x60) = iVar1;
        if (iVar1 != 0) {
          uVar2 = FUN_0c127fc8(param_1,iVar1,iVar3);
          return uVar2;
        }
      }
      return 0xfffffff4;
    }
  }
  else {
    FUN_0c124180(0x2cb29ab4,0x40,0);
  }
  FUN_0c124180(0x2cb29ab4,0x41);
  return 0xffffffe3;
}


