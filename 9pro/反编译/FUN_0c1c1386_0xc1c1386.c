// FUN_0c1c1386 @ 0xc1c1386  (thumb)

undefined4 FUN_0c1c1386(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = interconnect_control_cmd();
  if (iVar1 == 0) {
    uVar2 = 0xff607d8b;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}


