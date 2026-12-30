// FUN_0c44df60 @ 0xc44df60  (thumb)

void FUN_0c44df60(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c9b2f3c();
  iVar2 = *piRam201101ac;
  if (iVar1 != 2) {
    if (iVar2 != 0) {
      func_0x0c4c8960(iVar2,1);
    }
    uRam201101a0 = 1;
    return;
  }
  if (iVar2 != 0) {
    func_0x0c4c8960(iVar2,1);
  }
  uRam201101a0 = 0;
  return;
}


