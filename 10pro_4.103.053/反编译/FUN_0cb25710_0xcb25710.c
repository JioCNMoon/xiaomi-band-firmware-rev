// FUN_0cb25710 @ 0xcb25710  (thumb)

undefined4 FUN_0cb25710(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_2 == 0)) ||
      (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) || (uVar3 = FUN_0cb256fa(), (uint)uVar3 < 4)
     ) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)((ulonglong)uVar3 >> 0x20) = *(undefined4 *)(*piVar2 + *(int *)(param_3 + 4));
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 4;
  }
  return uVar1;
}


