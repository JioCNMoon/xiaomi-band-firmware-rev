// FUN_0c484d08 @ 0xc484d08  (thumb)

void FUN_0c484d08(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (iRam20111700 == 0) {
    uVar2 = 0x2cba5fa4;
LAB_0c484d32:
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd239f4,uVar2);
    return;
  }
  FUN_0c130d20(6,0x2cba63f4,0x2cba4d94,0x2cd239f4);
  if (*(char *)(iRam20111700 + 0x38) == '\x04') {
    piVar1 = (int *)FUN_0c485e10();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0x2cba5fd8;
      goto LAB_0c484d32;
    }
    if (*(char *)(iRam20111700 + 0x39) == '\x01') {
      FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),(uint)*(byte *)*piVar1 * 0x3c);
    }
    else if (*(char *)(iRam20111700 + 0x39) == '\x02') {
      FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),(uint)*(byte *)(*piVar1 + 1) * 0x3c);
    }
  }
  return;
}


