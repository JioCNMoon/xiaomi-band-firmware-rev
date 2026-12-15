// FUN_0c15a8dc @ 0xc15a8dc  (thumb)

undefined4 FUN_0c15a8dc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  iVar1 = FUN_0c164c80(*(undefined1 *)(*(int *)(*(int *)(param_2 + 0x70) + 0x10) + 0x14));
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = (uint)*(byte *)(param_2 + 4);
  if (0xc < uVar2) {
    return 0;
  }
  if ((1 << uVar2 & 0x16dfU) == 0) {
    if (uVar2 == 5) {
      iVar1 = FUN_0c164cb8(*(undefined1 *)(*(int *)(param_2 + 0x70) + 0x21));
    }
    else {
      if (uVar2 != 8) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(param_2 + 0x70) + 0x38);
      if (iVar1 == 0) goto LAB_0c15a92c;
      iVar1 = FUN_0c14b360(iVar1,&uStack_1c);
      if (iVar1 != 1) {
        return 0;
      }
      iVar1 = FUN_0c164cb8(uStack_1b);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_0c15a92c:
  *(undefined2 *)(param_2 + 0x75) = 0x5002;
  return 1;
}


