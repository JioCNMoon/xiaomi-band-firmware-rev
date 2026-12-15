// FUN_0c32ac44 @ 0xc32ac44  (thumb)

uint FUN_0c32ac44(void)

{
  uint uVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0xc32ac55;
  uVar4 = FUN_0ca3dfe4(0x2cbf7ddc,0x4ef,0);
  pfVar2 = (float *)((ulonglong)uVar4 >> 0x20);
  switch((int)uVar4) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
    return (uint)(*pfVar2 == 0.0);
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    return (uint)(*pfVar2 == 0.0 && pfVar2[1] == 0.0);
  case 10:
    return (uint)(*pfVar2 == 0.0);
  case 0xb:
    uVar1 = FUN_0ca9d8dc(*pfVar2,pfVar2[1],0,0,&stack0xfffffff8,uVar3);
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    return uVar1;
  case 0xe:
    if ((char *)*pfVar2 != (char *)0x0) {
      return (uint)(*(char *)*pfVar2 == '\0');
    }
  }
  return 1;
}


