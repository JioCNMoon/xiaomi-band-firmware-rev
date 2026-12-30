// FUN_0c3eb7b8 @ 0xc3eb7b8  (thumb)

void FUN_0c3eb7b8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  piVar1 = (int *)FUN_0c3eba24(uVar2);
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
    FUN_0c3f0678(piVar1);
    piVar1 = (int *)FUN_0c3eba24(uVar2);
  }
  return;
}


