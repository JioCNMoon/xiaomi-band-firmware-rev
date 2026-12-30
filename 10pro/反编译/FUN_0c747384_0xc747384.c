// FUN_0c747384 @ 0xc747384  (thumb)

int * FUN_0c747384(uint param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*piRam2013c038 + 8);
  while ((piVar2 != (int *)0x0 &&
         (uVar1 = *(uint *)(*piVar2 + 5),
         param_1 !=
         (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18)
         ))) {
    piVar2 = (int *)piVar2[-1];
  }
  return piVar2;
}


