// set_disorder_2 @ 0xc3fcc78  (thumb)

undefined4 set_disorder_2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc4))
            (*(int **)(param_1 + 4),iVar1,*(undefined4 *)(param_1 + 0x14),param_1,param_4);
  return 0;
}


