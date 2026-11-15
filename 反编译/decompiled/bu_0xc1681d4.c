/* bu @ 0xc1681d4 */

void bu(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_3 != 0) {
    *(short *)(param_4 + 2) = (short)param_3;
    *param_4 = 1;
  }
  param_4[1] = 1;
  param_4[6] = 7;
  *(undefined2 *)(param_4 + 0x10) = 0xd0d;
  *(undefined2 *)(param_4 + 0x12) = 0x909;
  *(undefined2 *)(param_4 + 0x14) = 0x404;
  puVar2 = puRam0c168224;
  *(undefined2 *)(param_4 + 0x16) = 0;
  *puVar2 = 0;
  puVar2[1] = 4;
  puVar2[2] = 9;
  uVar1 = param_4[0xb];
  puVar2[3] = 0xd;
  puVar2[4] = uVar1;
  puVar2[5] = uVar1;
  puVar2[6] = uVar1;
  puVar2[7] = uVar1;
  return;
}

