// FUN_0c239f14 @ 0xc239f14  (thumb)

undefined4 FUN_0c239f14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x140);
  if ((piVar2 != (int *)0x0) && (-1 < (int)((uint)*(byte *)(piVar2[3] + 0x1c0) << 0x19))) {
    uVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,param_1,param_3,*(code **)(*piVar2 + 0x30),param_4)
    ;
    return uVar1;
  }
  return 0;
}


