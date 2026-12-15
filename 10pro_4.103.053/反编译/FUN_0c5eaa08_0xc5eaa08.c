// FUN_0c5eaa08 @ 0xc5eaa08  (thumb)

void FUN_0c5eaa08(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  piVar1 = (int *)FUN_0c5eac70(uVar2);
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
    FUN_0c5f0124(piVar1);
    piVar1 = (int *)FUN_0c5eac70(uVar2);
  }
  return;
}


