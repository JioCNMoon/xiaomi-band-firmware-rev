// miwear_sar_notify_data @ 0xc731d54  (thumb)

void miwear_sar_notify_data(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined1 uStack_157;
  
  uRam2010c9c8 = 0;
  func_0x0c596e18(&uStack_170,0,0x160);
  uStack_168 = 0x23;
  uStack_170 = 0x42a02;
  uStack_157 = 1;
  iVar1 = FUN_0c8ee6ac(&uStack_170,0,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc846c8,0x2cc87ddc,0x2cdd89c4);
  }
  FUN_0ca4ef40(6,0,0x2cc84714,0x2cc84708,0x2cdd89c4,0);
  uRam2010c9cc = 0;
  FUN_0ca4ef40(6,0,0x2cc84788,0x2cc87ddc,0x2cdd89f0,uRam2010c9d4,uRam2010c9cd,uRam2010c9d0);
  FUN_0c8d9428(0);
  FUN_0c8d8c24(uRam2010c9d4);
  FUN_0c8d8e68(uRam2010c9cd);
  FUN_0c8d8bb0(uRam2010c9d0);
  FUN_0c54ca90(0x2cc84770,0x2010c9cc,0xc);
  uVar2 = FUN_0c20010c();
  FUN_0c1ffa50(uVar2,0x2cc4b99c,0);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,uVar2);
  FUN_0c1feff0(uVar2);
  iVar1 = FUN_0c86f6d4();
  if (iVar1 != 0) {
    FUN_0c86fe98(0x2cc84750);
    FUN_0c870080(0x2cc84750);
    FUN_0c86fa70(0x2cc847c0);
  }
  FUN_0c8a9ea4(0x2cc84708);
  if (iRam2010c9d8 != 0) {
    FUN_0c8ee588();
    iRam2010c9d8 = 0;
  }
  func_0x0c596e18(&uStack_170,0,0x2c);
  uStack_16c = 0x16006a;
  (*pcRam200eae90)(&uStack_170);
  return;
}


