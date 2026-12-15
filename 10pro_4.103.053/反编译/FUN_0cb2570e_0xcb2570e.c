// FUN_0cb2570e @ 0xcb2570e  (thumb)

undefined4 FUN_0cb2570e(undefined4 *param_1,int param_2)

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
    *(undefined4 *)((ulonglong)uVar3 >> 0x20) = *(undefined4 *)(*piVar2 + param_1[1]);
    param_1[1] = param_1[1] + 4;
  }
  return uVar1;
}


