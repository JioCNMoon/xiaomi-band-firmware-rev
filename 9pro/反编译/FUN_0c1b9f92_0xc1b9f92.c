// FUN_0c1b9f92 @ 0xc1b9f92  (thumb)

void FUN_0c1b9f92(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(byte *)*param_1 & 0xfd;
    bVar2 = uVar1 == 1;
    if (bVar2) {
      uVar1 = *(ushort *)(param_1 + 5);
      *param_2 = uVar1;
    }
    if (bVar2) {
      uVar1 = *(ushort *)((int)param_1 + 0x16);
    }
    if (bVar2) {
      param_2[1] = uVar1;
    }
  }
  return;
}


