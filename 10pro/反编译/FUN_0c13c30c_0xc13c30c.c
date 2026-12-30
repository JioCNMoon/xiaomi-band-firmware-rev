// FUN_0c13c30c @ 0xc13c30c  (thumb)

uint FUN_0c13c30c(int param_1)

{
  uint uVar1;
  
  if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14) & 2;
    if ((uVar1 != 0) && (uVar1 = (**(code **)(param_1 + 0x4c))(), uVar1 == 0)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff9;
      FUN_0c139364(param_1,0x1000);
      return 0;
    }
  }
  return uVar1;
}


