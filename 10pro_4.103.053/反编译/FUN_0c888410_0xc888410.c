// FUN_0c888410 @ 0xc888410  (thumb)

ushort FUN_0c888410(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  iVar2 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (iVar2 < 1) {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0xe0);
  if (uVar1 != 0) {
    if (*(int *)(param_1 + 0xb4) != 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xdc);
    bVar6 = *(byte *)(iVar2 + 0x14) & 1;
    uVar1 = 0;
    if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
      uVar3 = func_0x0c597298(*(undefined4 *)(iVar2 + 0xc));
      iVar4 = func_0x0c596100(uVar3,bVar6,0x10);
      iVar5 = func_0x0c596100(*(undefined4 *)(iVar2 + 0xc),bVar6,9);
      iVar4 = iVar4 + iVar5;
      if (2 < *(ushort *)(iVar2 + 0x10)) {
        iVar2 = *(int *)(iVar2 + 8) * (uint)*(ushort *)(iVar2 + 0x10);
        iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
      }
      uVar1 = (ushort)((int)(uint)*(ushort *)(param_1 + 0xee) <= iVar4);
    }
  }
  return uVar1;
}


