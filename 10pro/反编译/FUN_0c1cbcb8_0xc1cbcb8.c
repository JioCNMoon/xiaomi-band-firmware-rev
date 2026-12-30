// FUN_0c1cbcb8 @ 0xc1cbcb8  (thumb)

undefined8 FUN_0c1cbcb8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_4 != -1) {
    uVar2 = 0x2cb3b050;
    if (param_5 == 0) {
      uVar2 = 0x2cb3b32c;
    }
LAB_0c1cbce2:
    ActResBP(param_1,0x2cb3b044,uVar2);
    return 0x600000000;
  }
  if (param_5 == 0) {
    if (8 < *(ushort *)(param_3 + 6) - 0x15) {
      uVar2 = 0x2cb3b32c;
      goto LAB_0c1cbce2;
    }
  }
  else if (*(ushort *)(param_3 + 6) != 0x1e) {
    uVar2 = 0x2cb3b050;
    goto LAB_0c1cbce2;
  }
  piVar1 = *(int **)(*(int *)(param_3 + 0x20) + 0xc);
  *piVar1 = *piVar1 + 1;
  return CONCAT44(0xffffffff,piVar1);
}


