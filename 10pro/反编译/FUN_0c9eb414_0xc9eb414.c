// FUN_0c9eb414 @ 0xc9eb414  (thumb)

void FUN_0c9eb414(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c6093a8();
  if (iVar1 != 5) {
    FUN_0c609928();
    func_0x0ca012d0();
    return;
  }
  burial_point_page_view_event();
  FUN_0c609928();
  FUN_0c6090bc();
  burial_point_page_view_event();
  iVar1 = FUN_0c6093a8();
  if (iVar1 == 1) {
    FUN_0c6099c8();
  }
  else {
    iVar1 = FUN_0c6094b0();
    if (iVar1 == 0) {
      uVar2 = FUN_0c609890();
      FUN_0c67e40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    }
    else {
      FUN_0c609928();
    }
  }
  FUN_0c6090bc();
  func_0x0ca012d0();
  return;
}


