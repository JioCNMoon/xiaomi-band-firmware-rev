// foo_cb @ 0xc2fd6de  (FUN_0c3a2658)

undefined4 foo_cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c75c3f4();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55cd4,0x2ccffab8,iVar1,in_r3);
  }
  return 1;
}


