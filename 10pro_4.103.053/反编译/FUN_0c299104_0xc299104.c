// FUN_0c299104 @ 0xc299104  (thumb)

undefined4 FUN_0c299104(int param_1,int *param_2)

{
  int iVar1;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_24 = *(int *)(param_1 + 0x81c);
  iStack_28 = *(int *)(param_1 + 0x818);
  if (iStack_24 == -1 && iStack_28 == -1) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x80);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) << 0x1a < 0)) goto LAB_0c29913c;
    iVar1 = *(int *)(param_1 + 0x78) + 0x90;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x80);
    iStack_20 = 0;
    if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1a)) {
      FUN_0c297898(param_1,*(int *)(param_1 + 0x7c) + 0x90,&iStack_28,0xc297d9d);
      goto joined_r0x0c29916a;
    }
LAB_0c29913c:
    iVar1 = iVar1 + 0x18;
  }
  iStack_20 = 0;
  FUN_0c297898(param_1,iVar1,&iStack_28,0xc297d9d);
joined_r0x0c29916a:
  if (iStack_20 == 0) {
    *(undefined4 *)(param_1 + 0x818) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x81c) = 0xffffffff;
    return 0xffffffff;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iStack_20;
  }
  return *(undefined4 *)(iStack_20 + 0x128);
}


