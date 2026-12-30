// FUN_0c2c2b50 @ 0xc2c2b50  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c2b50(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0xa4);
  if ((int)(uVar3 << 0x19) < 0) {
LAB_0c2c2b96:
    FUN_0c2be5c4(param_1,0x2cb4f9cc);
    return;
  }
  *(uint *)(param_1 + 0xa4) = uVar3 | 0x4000;
  if ((param_3 == -1) || (param_3 == -100000)) {
    param_3 = 220000;
    *(uint *)(param_1 + 0xa4) = uVar3 | 0x5000;
  }
  else if ((param_3 == -2) || (param_3 == -50000)) {
    param_3 = 0x250ac;
  }
  else if (0x989298 < param_3 - 1000U) {
    param_1 = FUN_0c2be4d4(param_1,0x2cb4fa3c,param_3 - 1000U,0x989298,param_4);
    goto LAB_0c2c2b96;
  }
  uVar1 = FUN_0c2bca90(param_3);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    if (*(int *)(param_1 + 0x2f4) == 0) {
      *(undefined4 *)(param_1 + 0x2f4) = uVar1;
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
    }
    *(int *)(param_1 + 0x1b4) = param_3;
    return;
  case 1:
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    if (*(int *)(param_1 + 0x2f4) == 0) {
      *(undefined4 *)(param_1 + 0x2f4) = uVar1;
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
    }
    goto code_r0x0c2c2be6;
  case 2:
    iVar2 = *(int *)(param_1 + 0x2f4);
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x2000;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0x2f4);
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x800000;
    break;
  default:
    goto LAB_0c2c2ca4;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x2f4) = uVar1;
    *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
  }
  *(int *)(param_1 + 0x1b4) = param_3;
code_r0x0c2c2be6:
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined2 *)(param_1 + 0x198) = 0;
  uVar3 = *(uint *)(param_1 + 0xa8);
  uVar4 = uVar3 & 0xfffffeff;
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x2f4);
  *(undefined1 *)(param_1 + 0x188) = 2;
  *(uint *)(param_1 + 0xa8) = uVar4;
  if (-1 < (int)(uVar3 << 0x18)) {
    *(uint *)(param_1 + 0xa8) = uVar4 | 0x80;
    return;
  }
  FUN_0c2be4d4(param_1,0x2cb4fa74);
LAB_0c2c2ca4:
  FUN_0c2be4d4(param_1,0x2cb4fa60);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


