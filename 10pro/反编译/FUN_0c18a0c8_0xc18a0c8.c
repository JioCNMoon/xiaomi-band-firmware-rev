// FUN_0c18a0c8 @ 0xc18a0c8  (thumb)

int FUN_0c18a0c8(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xe0);
  if (iVar2 == 0) {
    return -0x54;
  }
  if (iVar2 == 1) {
    uStack_28 = *(uint *)(param_1 + 0xd0);
    uStack_24 = *(undefined4 *)(param_1 + 0xd4);
    uVar1 = uStack_28 & 0xf;
    if (uVar1 == 0) {
      uStack_20 = *(uint *)(param_1 + 0xd8);
      uVar3 = *(undefined4 *)(param_1 + 0xdc);
      goto LAB_0c18a0f2;
    }
  }
  else {
    uStack_20 = *(uint *)(param_1 + 0xd8);
    uVar3 = *(undefined4 *)(param_1 + 0xdc);
    if ((iVar2 != 2) || (uVar1 = uStack_20 & 0xf, uVar1 == 0)) {
      uStack_28 = *(uint *)(param_1 + 0xd0);
      uStack_24 = *(undefined4 *)(param_1 + 0xd4);
      goto LAB_0c18a0f2;
    }
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = uStack_1c & 0xff000000;
  iVar2 = FUN_0c199924(param_1 + 0x84,&uStack_28,0x10 - uVar1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uStack_28 = *(uint *)(param_1 + 0xd0);
  uStack_24 = *(undefined4 *)(param_1 + 0xd4);
  uStack_20 = *(uint *)(param_1 + 0xd8);
  uVar3 = *(undefined4 *)(param_1 + 0xdc);
LAB_0c18a0f2:
  *(undefined4 *)(param_1 + 0xe0) = 3;
  uStack_1c = uVar3;
  iVar2 = FUN_0c199924(param_1 + 0x84,&uStack_28,0x10);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c199b8c(param_1 + 0x84,param_2);
  return iVar2;
}


