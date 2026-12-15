// FUN_0c86a628 @ 0xc86a628  (thumb)

undefined4 FUN_0c86a628(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x14) == param_1) goto LAB_0c86a64e;
    piVar1 = (int *)func_0x0c597628(0x2011689c);
  }
  piVar1 = (int *)func_0x0c597308(0x2011688c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = (int *)func_0x0c597628(0x2011688c);
  }
LAB_0c86a64e:
  puVar2 = (undefined4 *)func_0x0c5961e0(piVar1 + 3);
  return *puVar2;
}


