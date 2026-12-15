// FUN_0c86a0dc @ 0xc86a0dc  (thumb)

uint FUN_0c86a0dc(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = (int *)func_0x0c597628(0x2011689c);
  }
  puVar2 = (uint *)func_0x0c5961e0(piVar1 + 3);
  uVar3 = *puVar2;
  if (uVar3 != 0) {
    uVar3 = (uint)((*(ushort *)(uVar3 + 0x18) & 0x180) == 0x80);
  }
  return uVar3;
}


