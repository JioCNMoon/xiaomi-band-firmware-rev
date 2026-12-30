// FUN_0c3390f4 @ 0xc3390f4  (thumb)

undefined4 FUN_0c3390f4(void)

{
  undefined4 uVar1;
  
  if (iRam200d55a0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(iRam200d55a0 + 8))();
  }
  return uVar1;
}


