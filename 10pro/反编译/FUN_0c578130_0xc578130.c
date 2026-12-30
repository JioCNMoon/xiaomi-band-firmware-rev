// FUN_0c578130 @ 0xc578130  (thumb)

void FUN_0c578130(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8628();
  func_0x0c4c9188();
  func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0xc),3,0xfffffff0,0x87);
  if (((*(int *)(unaff_r7 + 4) != 0) && (*(int *)(unaff_r7 + 0x14) != 0)) && (unaff_r8 != 0)) {
    func_0x0c4c8d60(*(int *)(unaff_r7 + 0x14),0x2cbbd668,
                    *(undefined1 *)(*(int *)(unaff_r7 + 0x44) + 0x10));
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x10);
    if (bVar1 < 0x1a) {
      FUN_0c125c38(0x2cbdc614);
    }
    else if (bVar1 < 0x33) {
      FUN_0c125c38(0x2cbdb898);
    }
    else {
      if (bVar1 < 0x51) {
        uVar2 = 0x2cbdb8a8;
      }
      else {
        uVar2 = 0x2cbdb8bc;
      }
      FUN_0c125c38(uVar2);
    }
    func_0x0c4c8d60();
    func_0x0c4c8ef0();
  }
  link_timeout(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x44));
  return;
}


