// FUN_0c5eaa00 @ 0xc5eaa00  (thumb)

void FUN_0c5eaa00(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x2cdbc2d4) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    piVar1 = (int *)FUN_0c5eac70(uVar2);
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
      FUN_0c5f0124(piVar1);
      piVar1 = (int *)FUN_0c5eac70(uVar2);
    }
    return;
  }
  return;
}


