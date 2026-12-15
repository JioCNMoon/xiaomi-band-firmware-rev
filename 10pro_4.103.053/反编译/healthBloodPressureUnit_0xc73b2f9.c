// healthBloodPressureUnit @ 0xc73b2f9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthBloodPressureUnit(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(_LAB_0c73b30c + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(_LAB_0c73b30c + 0x10) + 4);
  }
  return uVar1;
}


