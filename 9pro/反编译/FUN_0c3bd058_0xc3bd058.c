//  @ 0xc3bd058  (thumb)

void FUN_0c3bd058(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = func_0x0c486638();
  iVar1 = UnsignedSaturate((int)sVar2,8);
  UnsignedDoesSaturate((int)sVar2,8);
  iVar3 = func_0x0c1ba758();
  if (iVar1 != iVar3) {
    func_0x0c1c2fca();
  }
  return;
}


