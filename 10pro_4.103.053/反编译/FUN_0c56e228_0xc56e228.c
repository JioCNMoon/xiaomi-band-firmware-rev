// FUN_0c56e228 @ 0xc56e228  (thumb)

void FUN_0c56e228(void)

{
  uint uVar1;
  undefined8 uVar2;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar2 = FUN_0ca4fa14(0);
  iStack_44 = (int)((ulonglong)uVar2 >> 0x20);
  uVar1 = (uint)uVar2;
  if (-iStack_44 < (int)(uint)(0x3f47f < uVar1)) {
    iStack_48 = uVar1 - 0x3f480;
    iStack_44 = iStack_44 - (uint)(uVar1 < 0x3f480);
    func_0x0c596e18(auStack_3c,0,0x2c);
    FUN_0c561948(&iStack_48,auStack_3c);
    iStack_4c = (iStack_28 + 0x76c) * 10000 + iStack_2c * 100 + 100 + iStack_30;
    FUN_0c561a7c(uRam2ce07fe4,0xc56d7b1,&iStack_4c,0);
  }
  return;
}


