// FUN_0c45b548 @ 0xc45b548  (thumb)

void FUN_0c45b548(int param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)FUN_0c459990(1);
  if ((cRam200d0ff4 == '\0') || (cRam20110924 == '\0')) {
    cVar2 = '\x01';
    *pcVar1 = '\x01';
  }
  else {
    cVar2 = *pcVar1;
    if (cVar2 == '\x05') {
      cVar2 = '\0';
      *pcVar1 = '\0';
    }
  }
  FUN_0c130d20(6,0x2cb9afcc,0x2cb9886c,0x2cd208dc,cVar2);
  FUN_0c45d76c(0);
  if (param_1 != 0) {
    func_0x0c4c8c08(param_1);
  }
  return;
}


