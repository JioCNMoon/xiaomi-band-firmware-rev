// FUN_0c03b2dc @ 0xc03b2dc  (thumb)

void FUN_0c03b2dc(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar2 = FUN_0c064b8a(0x2c5d8cb7,0x111,0);
  }
  for (piVar1 = *(int **)((int)uVar2 + 0x14);
      (piVar1 != (int *)0x0 && (piVar1[2] != (int)((ulonglong)uVar2 >> 0x20)));
      piVar1 = (int *)*piVar1) {
  }
  return;
}


