// FUN_0c02f102 @ 0xc02f102  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c02f102(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char in_ZR;
  bool in_CY;
  
  software_bkpt(0xd2);
  if (in_ZR == '\0') {
    param_4 = (undefined4 *)(int)*(short *)((uint)*(byte *)(param_2 + 0xf) * 2);
  }
  uVar2 = param_4[2];
  uVar4 = param_4[3];
  if (param_4[4] != 0) {
    software_bkpt(0xb9);
    software_bkpt(0xaf);
    software_bkpt(0xfc);
    *(undefined4 *)(param_4[1] + 0x28) = 0x3ee00f34;
    software_bkpt(0x92);
    software_bkpt(0x77);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = uVar2 & 0xff;
  if (uVar1 == 0 && in_CY || uVar1 != 0 && (0 << uVar1 - 1 & 0x80000000U) != 0) {
    uVar2 = 0x29;
  }
  puVar3 = (undefined4 *)(uVar2 & (uint)(param_4 + 5));
  *puVar3 = *param_4;
  puVar3[1] = param_4 + 5;
  puVar3[2] = puVar3;
  puVar3[3] = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


