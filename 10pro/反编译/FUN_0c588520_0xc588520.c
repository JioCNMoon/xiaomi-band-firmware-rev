// FUN_0c588520 @ 0xc588520  (FUN_0c3a2658)

void FUN_0c588520(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 auStack_158 [2];
  undefined2 uStack_150;
  undefined1 uStack_148;
  char cStack_147;
  undefined2 uStack_146;
  undefined1 uStack_144;
  char cStack_142;
  ushort uStack_140;
  
  func_0x0c4c8980(auStack_158,0,0x150);
  uStack_150 = 7;
  auStack_158[0] = 0xa0808;
  pcVar1 = (char *)func_0x0c5880f4();
  uStack_148 = 1;
  uStack_146 = 1;
  uStack_144 = 1;
  cStack_147 = (*pcVar1 == '\x01') << 1;
  cStack_142 = pcVar1[1];
  if (cStack_142 == '\x01') {
    uStack_140 = (ushort)(byte)pcVar1[2];
    iVar2 = func_0x0c9e5204(auStack_158,0);
  }
  else {
    cStack_142 = '\0';
    iVar2 = func_0x0c9e5204(auStack_158,0);
  }
  if (-1 < iVar2) {
    return;
  }
  func_0x0c130d20(3,0x2cbe0bdc,0x2cbe1664,0x2cd3ba6c);
  return;
}


