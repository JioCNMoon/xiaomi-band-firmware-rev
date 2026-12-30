// FUN_0c21df94 @ 0xc21df94  (thumb)

void FUN_0c21df94(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  
  if (param_1 == 0) {
    iVar3 = FUN_0c21ea38();
    if (*(int *)(iVar3 + 0x2f8) == 0) {
      iVar3 = FUN_0c21ea38();
      iVar3 = FUN_0c21c9a0(iVar3 + 0x88);
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xc21e094);
        (*pcVar2)();
      }
      iVar3 = FUN_0c21ea38();
      iVar4 = FUN_0c21ea38();
      *(int *)(iVar4 + 0x2f8) = iVar3 + 0x88;
    }
    iVar3 = FUN_0c21ea38();
    param_1 = *(int *)(iVar3 + 0x2f8);
  }
  piVar1 = (int *)(param_1 + 8);
  piVar8 = (int *)*piVar1;
  do {
    if (piVar8 == piVar1) {
      return;
    }
    uVar7 = piVar8[0x13];
    uVar9 = uVar7 & 4;
    if (param_2 != 0) {
      while (uVar9 == 0) {
        piVar8 = (int *)*piVar8;
        if (piVar1 == piVar8) {
          return;
        }
        uVar7 = piVar8[0x13];
        uVar9 = uVar7 & 4;
      }
      uVar9 = 4;
    }
    uVar5 = *(byte *)(piVar8 + -2) - 1 & 0xff;
    if (uVar5 < 0x10) {
      uVar6 = *(undefined4 *)(uVar5 * 4 + 0x2ccf2d00);
    }
    else {
      uVar6 = 0x2cb3de10;
    }
    FUN_0c12b9ac(param_3,0x2cb3de1c,
                 *(undefined1 *)(0x2cb3de40 - ((int)((uVar7 ^ 8) << 0x1c) >> 0x1f)),
                 *(undefined1 *)((uVar9 == 0) + 0x2cb3de44),
                 *(undefined1 *)(0x2cb3de3c - ((int)((uVar7 ^ 0x10) << 0x1b) >> 0x1f)),uVar6,
                 piVar8 + -4);
    FUN_0c12b54c(0x2cb3de30,1,0xb,param_3);
    piVar10 = piVar8 + 5;
    do {
      piVar10 = piVar10 + 1;
      if (*piVar10 == 0) break;
      FUN_0c12b9ac(param_3,0x2cb36d00);
    } while (piVar8 + 0x11 != piVar10);
    FUN_0c12b8a4(10,param_3);
    piVar8 = (int *)*piVar8;
  } while( true );
}


