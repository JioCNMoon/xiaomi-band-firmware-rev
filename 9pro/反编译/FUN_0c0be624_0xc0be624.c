// FUN_0c0be624 @ 0xc0be624  (thumb)

undefined4
FUN_0c0be624(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_4 == (undefined4 *)0x0) || (param_5 == (uint *)0x0)) {
    uVar1 = 6;
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      *param_5 = (uint)*(ushort *)(param_1 + 0x98);
    }
    else {
      if (*(ushort *)(param_1 + 0x98) <= param_2) {
        return 0x8e;
      }
      iVar2 = param_2 * 0x10;
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar2);
      *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar2 + 8);
      *param_5 = *(uint *)(*(int *)(param_1 + 0x9c) + iVar2 + 0xc);
    }
    uVar1 = 0;
  }
  return uVar1;
}


