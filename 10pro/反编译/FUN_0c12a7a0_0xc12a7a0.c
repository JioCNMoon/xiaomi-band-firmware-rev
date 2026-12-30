// FUN_0c12a7a0 @ 0xc12a7a0  (thumb)

undefined4 FUN_0c12a7a0(int param_1,uint *param_2)

{
  undefined8 uVar1;
  
  if (((param_1 != 0) && (param_2 != (uint *)0x0)) && (*param_2 < 0x100)) {
    *(char *)(param_1 + 1) = (char)*param_2;
    return 0;
  }
  uVar1 = FUN_0c124180(0x2cb29fb0,0x3a,0);
  if ((int)uVar1 != 0) {
    *(int *)((int)uVar1 + 0xc) = (int)((ulonglong)uVar1 >> 0x20);
    return 0;
  }
  FUN_0c124180(0x2cb29fe4,0x3a,0);
  return 0;
}


