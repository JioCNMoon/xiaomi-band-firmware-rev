// FUN_0c8a1dac @ 0xc8a1dac  (thumb)

void FUN_0c8a1dac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2f28,0x2ccc2e70,0x2cdfb164);
    return;
  }
  iVar1 = func_0x0c597308();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc2f3c,0x2ccc2e70,0x2cdfb164);
    return;
  }
  iVar2 = func_0x0c597308(0x200eb140);
  do {
    if (iVar2 == 0) {
      iVar2 = 0;
LAB_0c8a1e16:
      (*(code *)0x1c061921)(0x200eb140,param_1,iVar2);
      return;
    }
    iVar3 = func_0x0c597308(iVar2);
    if (((iVar3 != 0) && (*(char *)(iVar3 + 0x67) == '\0')) &&
       (*(uint *)(iVar3 + 0x34) <= *(uint *)(iVar1 + 0x34) &&
        (uint)(*(uint *)(iVar1 + 0x30) <= *(uint *)(iVar3 + 0x30)) <=
        *(uint *)(iVar3 + 0x34) - *(uint *)(iVar1 + 0x34))) {
      FUN_0ca4ef40(6,0,0x2ccc2f60,0x2ccc2e70,0x2cdfb164);
      goto LAB_0c8a1e16;
    }
    iVar2 = func_0x0c597628(0x200eb140,iVar2);
  } while( true );
}


