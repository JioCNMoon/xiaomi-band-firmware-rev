// FUN_0c684c6c @ 0xc684c6c  (thumb)

void FUN_0c684c6c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  undefined1 uStack_15c;
  char cStack_15a;
  ushort uStack_158;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_168 = 7;
  auStack_170[0] = 0xa0808;
  iVar1 = FUN_0c685578();
  if (iVar1 != 0) {
    pcVar2 = (char *)(**(code **)(iVar1 + 0x1c))();
    uStack_160 = 1;
    uStack_15e = 1;
    uStack_15c = 1;
    cStack_15f = (*pcVar2 == '\x01') << 1;
    cStack_15a = pcVar2[1];
    if (cStack_15a == '\x01') {
      uStack_158 = (ushort)(byte)pcVar2[2];
      iVar1 = FUN_0c8ee6ac(auStack_170,0);
    }
    else {
      cStack_15a = '\0';
      iVar1 = FUN_0c8ee6ac(auStack_170,0);
    }
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc60748,0x2cc606bc,0x2cdcdc0c);
      return;
    }
  }
  return;
}


