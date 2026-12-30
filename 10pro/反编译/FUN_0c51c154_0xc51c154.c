// FUN_0c51c154 @ 0xc51c154  (thumb)

void FUN_0c51c154(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_40 [36];
  
  if (bRam20118268 != 0) {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x2011826c;
    do {
      func_0x0c4c8980(auStack_40,0,0x20);
      FUN_0c12a8bc(auStack_40,0x20,0x2cb75ab0,*puVar3);
      FUN_0c9fe9b4(0x2cbc53b0,auStack_40);
      uVar1 = (uint)bRam20118268;
      iVar2 = iVar2 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)uVar1);
  }
  func_0x0c4c9520(0x2011826c,0,400);
  FUN_0c9fe7ac(0x2cbc53b0,0x2cbc53ec,0x2011826c,400);
  bRam20118268 = 0;
  return;
}


