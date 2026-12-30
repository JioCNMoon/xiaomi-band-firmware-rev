// FUN_0c543ab0 @ 0xc543ab0  (thumb)

void FUN_0c543ab0(void)

{
  int iVar1;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  
  iVar1 = FUN_0c543448();
  func_0x0c4c8980(auStack_168,0,0x150);
  uStack_159 = 1;
  uStack_15a = 1;
  uStack_160 = 6;
  auStack_168[0] = 0xc090a;
  uStack_15c = 1;
  if (*(char *)(iVar1 + 9) == '\0') {
    uStack_159 = 2;
  }
  if (*(char *)(iVar1 + 8) == '\0') {
    uStack_15b = 1;
  }
  else {
    uStack_15b = 2;
  }
  FUN_0c9e5204(auStack_168,0);
  FUN_0c130d20(6,0x2cbce544,0x2cbd229c,0x2cd35470,uStack_159,uStack_15b);
  return;
}


