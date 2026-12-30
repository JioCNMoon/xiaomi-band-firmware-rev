// FUN_0c9afe08 @ 0xc9afe08  (thumb)

void FUN_0c9afe08(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2ccad440,0x2ccad3b4,0x2cdbbc10);
  func_0x0ca008a0();
  iVar2 = func_0x0ca00b18();
  iVar1 = iRam2013f8b8;
  if (iVar2 != 0) {
    func_0x0ca008a0();
    func_0x0ca00b18();
    func_0x0ca01028();
    iVar1 = iRam2013f8b8;
  }
  for (; iVar1 != 0x2013f8b4; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(iVar1 + 8))();
  }
  FUN_0c981584(0xd,0);
  return;
}


