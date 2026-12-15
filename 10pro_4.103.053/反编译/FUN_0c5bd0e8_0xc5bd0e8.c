// FUN_0c5bd0e8 @ 0xc5bd0e8  (thumb)

undefined4 * FUN_0c5bd0e8(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[2] = 0x2cc39260;
  *(undefined2 *)(param_1 + 3) = 0xa00;
  *param_1 = 0x2cdbedb0;
  param_1[1] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0xd] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x16) = 3;
  iVar2 = FUN_0c54c948(0x2cbcb918);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = iVar2 == 1;
  }
  *(undefined1 *)((int)param_1 + 0x59) = uVar1;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  func_0x0c596e18(param_1 + 0x1c,0,0xa0);
  *(undefined1 *)(param_1 + 0x44) = 0;
  func_0x0c596e18(param_1 + 0x46,0,0x50);
  func_0x0c596e18(param_1 + 0x5a,0,0x28);
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x70] = 1;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  return param_1;
}


