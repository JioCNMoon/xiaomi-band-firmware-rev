// FUN_0c462214 @ 0xc462214  (thumb)

void FUN_0c462214(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam20110ce4 != 0) {
    func_0x0c4c7aa8();
  }
  iRam20110ce4 = 0;
  FUN_0c223d1c(0x20110df8);
  iVar1 = func_0x0c4c9050(0x200d1074);
  iVar2 = iVar1;
  FUN_0c130d20(6,0x2cb9c510,0x2cb9d7e0,0x2cd214cc,iVar1);
  if (iVar1 != 0) {
    func_0x0c4c7e88(0x200d1074,iVar1);
    func_0x0c4c7aa8(iVar1);
  }
  iVar1 = func_0x0c4c9050(0x200d1074);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb9c52c,0x2cb9d7e0,0x2cd214cc,iVar1);
    FUN_0c46209c(iVar1);
    return;
  }
  FUN_0c2239dc(0x20110df8);
  FUN_0c130d20(6,0x2cb9c550,0x2cb9d7e0,0x2cd214cc,iVar2);
  return;
}


