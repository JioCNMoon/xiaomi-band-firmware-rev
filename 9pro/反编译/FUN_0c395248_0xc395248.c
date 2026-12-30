// FUN_0c395248 @ 0xc395248  (thumb)

undefined4 FUN_0c395248(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x240);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  (**(code **)(*piVar2 + 0xb4))(piVar2,iVar1,**(undefined4 **)(param_1 + 0x14),piVar2,param_4);
  return 0;
}


