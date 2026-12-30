// FUN_0c7120bc @ 0xc7120bc  (thumb)

void FUN_0c7120bc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (uVar1 < 5) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0c7120ce;
LAB_0c7120ec:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (4 < uVar1) {
      FUN_0c6427f4(0x2cb2df40,uVar3);
    }
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (uVar1 < 5) goto LAB_0c7120ce;
    FUN_0c6427d0(0x2cc211f4);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    FUN_0c6427d0(0x2cc211dc,*(undefined1 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0c7120ec;
LAB_0c7120ce:
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (4 < uVar1) {
      FUN_0c6427f4(0x2cb48578,uVar3);
      uVar1 = FUN_0c714708(0x2cc210fc);
      goto joined_r0x0c71212c;
    }
  }
  uVar1 = FUN_0c714708(0x2cc210fc);
joined_r0x0c71212c:
  if (uVar1 < 5) {
    return;
  }
  FUN_0c130cf8(6,0x2cc21204);
  return;
}


