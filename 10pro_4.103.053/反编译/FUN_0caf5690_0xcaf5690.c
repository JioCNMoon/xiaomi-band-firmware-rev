// FUN_0caf5690 @ 0xcaf5690  (thumb)

void FUN_0caf5690(ushort *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  *(undefined1 *)(param_1 + 0x138) = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0xe);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x12);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x16);
  FUN_0c561498(param_1 + 0xc,0,0x18);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0x200;
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0caf769c();
    param_1[0x80] = 0;
    param_1[0x81] = 0;
  }
  if (*param_1 == 3) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      *(undefined4 *)(param_1 + 0xe) = uVar4;
      *(undefined4 *)(param_1 + 0x10) = uVar6;
      *(undefined4 *)(param_1 + 0x12) = uVar7;
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(undefined4 *)(param_1 + 0x16) = uVar5;
    }
    else {
      param_1[0x112] = 0;
      param_1[0x113] = 0x3f80;
      FUN_0caf2cb0();
      FUN_0caf2888();
    }
  }
  else {
    param_1[0x112] = 0;
    param_1[0x113] = 0x3f80;
    uVar1 = FUN_0caf7644();
    *(undefined4 *)(param_1 + 0x80) = uVar1;
  }
  uVar3 = 0;
  *(undefined1 *)((int)param_1 + 0x231) = 0;
  uRam2013f2f4 = 0;
  uVar8 = (uint)*param_1;
  if (uVar8 < 0x10) {
    if (uVar8 == 0) {
      uVar3 = 0;
      goto LAB_0caf5740;
    }
    uVar3 = 0x8076U >> (uVar8 & 0xff) & 1;
    if (uVar3 == 0) goto LAB_0caf5740;
  }
  else if ((uVar8 != 0xd0) && (uVar8 != 0x2c6)) goto LAB_0caf5740;
  uVar3 = FUN_0caf4130();
LAB_0caf5740:
  *(uint *)(param_1 + 0xea) = uVar3;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  FUN_0c561498(0x2013f320,0,0x28);
  FUN_0c561498(0x2013f2f8,0,0x28);
  FUN_0c561498(param_1 + 0xf0,0,0x40);
  FUN_0c561498(param_1 + 0x11c,0,0x18);
  FUN_0c561498(param_1 + 0x128,0,0x18);
  param_1[0xfc] = 0xff00;
  param_1[0xfd] = 0x477f;
  *(undefined1 *)(param_1 + 0x110) = 0;
  if ((*param_1 == 6) || (*param_1 == 0x2c6)) {
    uVar1 = FUN_0caf5108();
    *(undefined4 *)(param_1 + 0x82) = uVar1;
  }
  uVar3 = (uint)*param_1;
  if (((uVar3 - 1 < 5) || (uVar3 == 0xd0)) || (uVar3 == 0xf)) {
    uVar1 = FUN_0caf4bcc(param_1 + 2);
    *(undefined4 *)(param_1 + 0x114) = uVar1;
    uVar1 = FUN_0cafa72c(param_1 + 2);
    *(undefined4 *)(param_1 + 0x116) = uVar1;
  }
  *(undefined1 *)(param_1 + 0x118) = 0;
  return;
}


