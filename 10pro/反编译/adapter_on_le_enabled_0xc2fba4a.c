// adapter_on_le_enabled @ 0xc2fba4a  (thumb)

undefined4 adapter_on_le_enabled(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c7574a0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb554ac,0x2ccff410,iVar1,in_r3);
  }
  return 1;
}


