// FUN_0c65205c @ 0xc65205c  (thumb)

undefined4 FUN_0c65205c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc55c54,0x2cc55998,0x2cdcaab8,1);
  if (iRam20106c20 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(iRam20106c20 + 4);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xc))(iVar1,1);
    }
    FUN_0c8a991c(0x5b0000);
    uVar2 = 0;
  }
  return uVar2;
}


