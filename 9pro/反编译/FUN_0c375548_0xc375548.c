// FUN_0c375548 @ 0xc375548  (thumb)

undefined4 FUN_0c375548(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar2 = *(int **)(param_2 + 0x10);
  uVar1 = param_1;
  uStack_18 = param_4;
  uStack_14 = param_3;
  if (piVar2 == (int *)0x0) {
    uVar3 = FUN_0c064b80();
    piVar2 = (int *)((ulonglong)uVar3 >> 0x20);
    uVar1 = (undefined4)uVar3;
  }
  (**(code **)(*piVar2 + 0x18))(uVar1,piVar2,&uStack_14,&uStack_18,&stack0x00000000);
  return param_1;
}


