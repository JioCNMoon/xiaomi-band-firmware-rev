// FUN_0c2e2ecc @ 0xc2e2ecc  (thumb)

void FUN_0c2e2ecc(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c596e18(param_1,0,0x3c,param_4,param_4);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar1 = param_2[5];
  param_1[6] = param_2 + 6;
  param_1[5] = uVar1;
  param_1[7] = param_2 + 7;
  param_1[8] = param_2 + 8;
  param_1[9] = param_2 + 10;
  param_1[10] = param_2 + 0xc;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0x10);
  }
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x41);
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x42);
  *(undefined1 *)((int)param_1 + 0x2f) = *(undefined1 *)((int)param_2 + 0x43);
  *(char *)(param_1 + 0xc) = (char)param_3;
  uVar1 = uRam2cd9ad88;
  param_1[0xd] = uRam2cd9ad84;
  param_1[0xe] = uVar1;
  return;
}


