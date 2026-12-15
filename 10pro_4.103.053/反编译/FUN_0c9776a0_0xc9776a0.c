// FUN_0c9776a0 @ 0xc9776a0  (thumb)

undefined4 FUN_0c9776a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  iVar2 = FUN_0c977614(iRam2011c1d0);
  if (iVar2 == 0) {
    piVar3 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
    (**(code **)(*piVar3 + 0x1c))(piVar3,param_1,param_1,param_2);
    puVar1 = *(undefined4 **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
    (**(code **)*puVar1)(puVar1,0);
    return 0;
  }
  FUN_0ca4ef40(0x2903,0,0x2ccee8d0,0x2ce0eda4);
  puVar1 = *(undefined4 **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 1;
}


