// FUN_0c88872c @ 0xc88872c  (thumb)

bool FUN_0c88872c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  iVar1 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
  if (((0 < iVar1) && (*(ushort *)(param_1 + 0xe0) != 0)) &&
     (*(int *)(param_1 + 0xb8) == iVar1 + -1)) {
    iVar1 = *(int *)(param_1 + 0xdc) + (uint)*(ushort *)(param_1 + 0xe0) * 0x18 + -0x18;
    bVar5 = *(byte *)(iVar1 + 0x14) & 1;
    if ((*(byte *)(iVar1 + 0x14) & 1) == 0) {
      uVar2 = func_0x0c597298(*(undefined4 *)(iVar1 + 0xc));
      iVar3 = func_0x0c596100(uVar2,bVar5,0x10);
      iVar4 = func_0x0c596100(*(undefined4 *)(iVar1 + 0xc),bVar5,9);
      iVar3 = iVar3 + iVar4;
      if (2 < *(ushort *)(iVar1 + 0x10)) {
        iVar1 = *(int *)(iVar1 + 8) * (uint)*(ushort *)(iVar1 + 0x10);
        iVar3 = iVar3 + ((iVar1 >> 8) - (iVar1 >> 0x1f) >> 1);
      }
      return iVar3 <= (int)(uint)*(ushort *)(param_1 + 0xf0);
    }
  }
  return false;
}


