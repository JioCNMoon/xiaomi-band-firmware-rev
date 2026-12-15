// FUN_0c570804 @ 0xc570804  (thumb)

int FUN_0c570804(void)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar3 = FUN_0ca4fa14(0);
  cVar1 = FUN_0c5667bc();
  func_0x0c596e18(auStack_44,0,0x2c);
  uVar2 = cVar1 * 900;
  iStack_50 = uVar2 + (uint)uVar3;
  iStack_4c = (int)((ulonglong)uVar3 >> 0x20) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,(uint)uVar3);
  FUN_0ca53124(&iStack_50,auStack_44);
  return (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
}


