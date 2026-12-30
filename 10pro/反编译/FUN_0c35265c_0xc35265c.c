// FUN_0c35265c @ 0xc35265c  (thumb)

undefined4 FUN_0c35265c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(iRam201070f0 + 0x140) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  iVar2 = FUN_0c3525f4(iRam201070f0);
  if (iVar2 == 0) {
    piVar3 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0xc);
    (**(code **)(*piVar3 + 0x1c))(piVar3,param_1,param_1,param_2);
    puVar1 = *(undefined4 **)(*(int *)(iRam201070f0 + 0x140) + 0xc);
    (**(code **)*puVar1)(puVar1,0);
    return 1;
  }
  FUN_0c130d20(3,0x2cb6f0c8,0x2cd0bbbc);
  puVar1 = *(undefined4 **)(*(int *)(iRam201070f0 + 0x140) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return 0;
}


