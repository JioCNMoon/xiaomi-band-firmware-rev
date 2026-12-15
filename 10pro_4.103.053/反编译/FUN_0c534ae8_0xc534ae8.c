// FUN_0c534ae8 @ 0xc534ae8  (thumb)

void FUN_0c534ae8(void)

{
  char in_NG;
  undefined1 in_CY;
  char in_OV;
  
  FUN_0c532b34();
  if (!(bool)in_CY) {
    (*(code *)-(int)(&UNK_0c4c0158 + !(bool)in_CY))();
    return;
  }
  if (in_NG == in_OV) {
    software_interrupt(0xb480);
  }
  if (!(bool)in_OV) {
    func_0x0c5fe2d6();
  }
  if (in_NG == in_OV) {
    software_interrupt(0xb480);
  }
  return;
}


