//  @ 0xc21fc70  (thumb)

void FUN_0c21fc70(int param_1)

{
  int iVar1;
  
  if (((param_1 != 0) && (cRam200cb06c == '\x02')) && (0 < *(int *)(param_1 + 0x1c))) {
    iVar1 = *(int *)(param_1 + 0x18);
    func_0x0c4349c0(0x200cb5e8,0,0x90);
    cRam200cb008 = *(char *)(iVar1 + 0xe);
    if ((cRam200cb009 == '\x02') && (cRam200cb008 == '\0')) {
      func_0x0c227f7c();
    }
    if (cRam200cb009 != cRam200cb008) {
      cRam200cb009 = cRam200cb008;
    }
    func_0x0c227e0c(0);
  }
  return;
}


