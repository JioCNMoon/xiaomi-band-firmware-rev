// line_width @ 0xc7a1795  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void line_width(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [24];
  
  sVar1 = *(short *)(unaff_r7 + 0x10);
  sVar2 = *(short *)(unaff_r7 + 0x12);
  uVar3 = func_0x0ca41990(_DAT_0c7a194c,_DAT_0c7a1948,sVar1);
  func_0x0ca46938(auStack_18,0x20,uVar3,sVar1);
  uVar3 = func_0x0ca41990(*_DAT_0c7a1950,_DAT_0c7a1950[1],sVar2);
  func_0x0ca46938(auStack_38,0x20,uVar3,sVar2);
  uVar3 = *_DAT_0c7a1954;
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  if (sVar1 == 0) {
    func_0x0ca46938();
  }
  else if (sVar2 == 0) {
    func_0x0ca46938();
  }
  else {
    func_0x0ca41974(uVar3);
    func_0x0ca46938();
  }
  return;
}


