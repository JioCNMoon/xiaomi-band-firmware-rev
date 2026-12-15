// FUN_0c27b71c @ 0xc27b71c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27acec) */
/* WARNING: Removing unreachable block (ram,0x0c27acf6) */
/* WARNING: Removing unreachable block (ram,0x0c27ad00) */
/* WARNING: Removing unreachable block (ram,0x0c27ad0c) */
/* WARNING: Removing unreachable block (ram,0x0c27ad0e) */
/* WARNING: Removing unreachable block (ram,0x0c27ad12) */
/* WARNING: Removing unreachable block (ram,0x0c27ad16) */
/* WARNING: Removing unreachable block (ram,0x0c27ad5e) */

void FUN_0c27b71c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x2a8) == 0) {
      iVar2 = FUN_0c27bb18();
      iVar2 = FUN_0c2795e8(iVar2 + 0x90);
      if (iVar2 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc27ada0);
        (*pcVar1)();
      }
      iVar2 = FUN_0c27bb18();
      iVar3 = FUN_0c27bb18();
      *(int *)(iVar3 + 0x2a8) = iVar2 + 0x90;
    }
    iVar2 = FUN_0c27bb18();
    param_1 = *(int *)(iVar2 + 0x2a8);
  }
  for (piVar7 = *(int **)(param_1 + 8); piVar7 != (int *)(param_1 + 8); piVar7 = (int *)*piVar7) {
    uVar6 = piVar7[8];
    uVar4 = *(byte *)(piVar7 + -2) - 1 & 0xff;
    if (uVar4 < 0x10) {
      uVar5 = *(undefined4 *)(uVar4 * 4 + 0x2cd93cb8);
    }
    else {
      uVar5 = 0x2cbe5108;
    }
    FUN_0ca47ba0(param_2,0x2cbe5114,
                 *(undefined1 *)(0x2cbe5154 - ((int)((uVar6 ^ 8) << 0x1c) >> 0x1f)),
                 *(undefined1 *)(((uVar6 & 4) == 0) + 0x2cbe5150),
                 *(undefined1 *)(0x2cbe5158 - ((int)((uVar6 ^ 0x10) << 0x1b) >> 0x1f)),uVar5,
                 piVar7 + -4);
    FUN_0ca47704(0x2cbe5128,1,0xb,param_2);
    FUN_0ca47704(0x2cbe5134,1,0x19,param_2);
    FUN_0ca47a88(10,param_2);
  }
  return;
}


