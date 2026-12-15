// FUN_0cb2573c @ 0xcb2573c  (thumb)

undefined4 FUN_0cb2573c(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     (uVar3 = FUN_0cb256fa(), uVar2 = (uint)((ulonglong)uVar3 >> 0x20), (uint)uVar3 < uVar2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *(uint *)(param_3 + 4) = *(int *)(param_3 + 4) + uVar2;
  }
  return uVar1;
}


