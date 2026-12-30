// FUN_0c6e5104 @ 0xc6e5104  (thumb)

undefined4 FUN_0c6e5104(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 uStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  
  iStack00000008 = *(int *)(param_1 + 0x1c);
  iStack0000000c = *(int *)(param_1 + 0x28);
  uStack00000010 = *(undefined4 *)(param_1 + 0x2c);
  iStack00000004 = param_2;
  if (param_2 == 2) {
    iStack00000008 = iStack00000008 << 1;
    iStack0000000c = iStack0000000c << 1;
    uStack00000000 = 0x2cc63dbc;
    FUN_0c36f218(2,0x2cc63dbc,0x2cc20590,(int)*(char *)(param_4 + 2));
  }
  else {
    uStack00000000 = 0x2cc63dbc;
    FUN_0c36f218(2,0x2cc63dbc,0x2cc20590,(int)*(char *)(param_4 + 2));
  }
  FUN_0c6e5064(unaff_r4 + 0x8c);
  FUN_0c6e50ac(unaff_r4 + 0xd8);
  FUN_0c6e50ac(unaff_r4 + 0x40);
  FUN_0c694db4(*(undefined4 *)(unaff_r4 + 0x10));
  FUN_0c694db4(*(undefined4 *)(unaff_r4 + 0x14));
  FUN_0c694db4(*(undefined4 *)(unaff_r4 + 0x18));
  bthci_register();
  return 0;
}


