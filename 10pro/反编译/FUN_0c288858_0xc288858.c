// FUN_0c288858 @ 0xc288858  (thumb)

void FUN_0c288858(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c4c8980(param_1,0,0x28c,param_4,param_4);
  if (param_3 != 0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    uVar3 = param_2[5];
    param_1[6] = param_2 + 6;
    param_1[5] = uVar3;
    param_1[8] = param_2 + 8;
    param_1[9] = param_2 + 10;
    param_1[7] = param_2 + 7;
    param_1[10] = param_2 + 0xc;
    *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x41);
    *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x42);
    uVar1 = *(undefined1 *)((int)param_2 + 0x43);
    *(char *)(param_1 + 0xc) = (char)param_3;
    *(undefined1 *)((int)param_1 + 0x2f) = uVar1;
    uVar3 = uRam2ccf9da4;
    param_1[0xd] = uRam2ccf9da0;
    param_1[0xe] = uVar3;
    param_1[0x87] = param_2 + 0x178;
    param_1[0x96] = param_2[0x150];
    param_1[0x92] = param_2[0x151];
    param_1[0x91] = param_2[0x152];
    *(undefined1 *)(param_1 + 0x93) = *(undefined1 *)(param_2 + 0x16f);
    param_1[0xa0] = param_2[0x16e];
    param_1[0x8b] = param_2[0x154];
    param_1[0x8f] = param_2[0x155];
    param_1[0x98] = param_2[0x156];
    param_1[0x99] = param_2[0x157];
    param_1[0xa1] = param_2[0x175];
    param_1[0xa2] = param_2[0x176];
    param_1[0x97] = param_2[0x153];
    return;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar3 = param_2[5];
  param_1[6] = param_2 + 6;
  param_1[8] = param_2 + 8;
  param_1[9] = param_2 + 10;
  param_1[7] = param_2 + 7;
  param_1[5] = uVar3;
  param_1[10] = param_2 + 0xc;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x41);
  uVar2 = uRam2ccf9da4;
  uVar3 = uRam2ccf9da0;
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x42);
  *(undefined1 *)((int)param_1 + 0x2f) = *(undefined1 *)((int)param_2 + 0x43);
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar2;
  iVar4 = param_2[0x1b];
  param_1[0x85] = iVar4;
  param_1[0x87] = iVar4 + 0xc20;
  param_1[0x86] = param_2[0xbf];
  param_1[0x8c] = param_2[0xb7];
  param_1[0x90] = param_2[0xbb];
  param_1[0x8e] = param_2[0xb9];
  param_1[0x8b] = param_2[0xb6];
  param_1[0x8f] = param_2[0xba];
  uVar3 = param_2[0xb8];
  param_1[0x88] = param_2 + 0x92;
  param_1[0x8d] = uVar3;
  *(undefined1 *)(param_1 + 0x89) = *(undefined1 *)((int)param_2 + 0x251);
  *(undefined1 *)(param_1 + 0x93) = *(undefined1 *)(param_2 + 0xbe);
  param_1[0x94] = param_2[0xc0];
  param_1[0x95] = param_2[0xc1];
  return;
}


