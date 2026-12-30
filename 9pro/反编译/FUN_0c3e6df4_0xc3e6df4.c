// FUN_0c3e6df4 @ 0xc3e6df4  (thumb)

undefined4 FUN_0c3e6df4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c417eb0();
  if (iVar1 == 0) {
    uVar2 = FUN_0c105334(param_1,1,0x2c759750);
  }
  else {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    uVar2 = 0;
  }
  return uVar2;
}


