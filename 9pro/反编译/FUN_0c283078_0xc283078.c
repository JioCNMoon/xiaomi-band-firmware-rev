//  @ 0xc283078  (thumb)

void FUN_0c283078(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined *puStack_20;
  
  func_0x0c06b0e8(6,0x2c6c0f2f,0x2c6c0f21,0x2c6c3cb4);
  if ((param_1 == 0) || (pcVar2 = *(char **)(param_1 + 8), pcVar2 == (char *)0x0)) {
    func_0x0c06b0e8(6,0x2c6c0f61,0x2c6c0f21,0x2c6c3cb4);
  }
  else {
    func_0x0c06b0e8(6,0x2c6c0f71,0x2c6c0f21,0x2c6c3cb4,*pcVar2);
    cVar1 = *pcVar2;
    func_0x0c4349c0(auStack_24,0,0x14);
    uStack_2c = 3;
    uStack_28 = 0x2c6c0fa4;
    puStack_20 = &UNK_0c373b3d;
    if ((cVar1 == '\0') || (cRam200c9ab5 != '\0')) {
      func_0x0c2eeeb0(3);
    }
    else {
      func_0x0c46aa64(&uStack_2c);
    }
  }
  return;
}


