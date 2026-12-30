// FUN_0c0e9008 @ 0xc0e9008  (thumb)

undefined2 FUN_0c0e9008(void)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c0e8fc0();
  if (iVar2 == 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0x54);
  }
  return uVar1;
}


