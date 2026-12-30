// FUN_0c26c568 @ 0xc26c568  (thumb)

undefined4 FUN_0c26c568(void)

{
  undefined4 uVar1;
  
  if (cRam20103670 == '\0') {
    cRam20103670 = 1;
    uVar1 = (**(code **)(iRam200c9c74 + 0x10))();
    return uVar1;
  }
  return 1;
}


