// pressure_widget @ 0xc358b9a  (thumb)

void pressure_widget(void)

{
  int iVar1;
  byte in_r3;
  byte abStack_c [4];
  
  abStack_c[0] = in_r3;
  iVar1 = FUN_0c358284(0x20,abStack_c,1);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb6fc58);
  }
  abStack_c[0] = abStack_c[0] & 0xfb;
  iVar1 = FUN_0c3581d8(0x20,abStack_c);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb6fc80);
  }
  abStack_c[0] = abStack_c[0] | 4;
  iVar1 = FUN_0c3581d8(0x20,abStack_c);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb6fc80);
  return;
}


