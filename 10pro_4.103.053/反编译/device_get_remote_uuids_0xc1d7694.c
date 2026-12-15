// device_get_remote_uuids @ 0xc1d7694  (thumb)

int device_get_remote_uuids(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  if ((iVar3 + uVar2 <= uVar4) && (uVar4 != 0xffffffff)) {
    iVar3 = (uVar4 + 1) - uVar2;
    *(int *)(param_1 + 0x10) = iVar3;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (uVar4 - iVar3 != -1) {
    iVar1 = iVar1 + (uVar4 - uVar2 * (uVar4 / uVar2)) * 0x20;
  }
  return iVar1;
}


