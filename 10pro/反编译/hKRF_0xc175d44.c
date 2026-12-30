// hKRF @ 0xc175d44  (thumb)

longlong hKRF(int param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong in_d0;
  undefined8 uVar3;
  
  uVar2 = (uint)(in_d0 >> 0x20);
  iVar1 = FUN_0c67e3b8();
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3a4();
    if (iVar1 == 0) {
      uVar3 = _fusion_center_update_device();
    }
    else {
      uVar3 = 0x8000000000000000;
    }
  }
  else {
    uVar3 = 0x7fffffffffffffff;
  }
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(int *)(param_1 + 0x20) = (int)in_d0;
  *(uint *)(param_1 + 0x24) = uVar2;
  return ((ulonglong)uVar2 << 0x20) + (in_d0 & 0xffffffff);
}


