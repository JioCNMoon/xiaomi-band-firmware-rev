// FUN_0c27ac44 @ 0xc27ac44  (thumb)

void FUN_0c27ac44(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  
  if (param_1 == 0) {
    iVar3 = FUN_0c27bb18();
    if (*(int *)(iVar3 + 0x2a8) == 0) {
      iVar3 = FUN_0c27bb18();
      iVar3 = FUN_0c2795e8(iVar3 + 0x90);
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0xc27ada0);
        (*pcVar2)();
      }
      iVar3 = FUN_0c27bb18();
      iVar4 = FUN_0c27bb18();
      *(int *)(iVar4 + 0x2a8) = iVar3 + 0x90;
    }
    iVar3 = FUN_0c27bb18();
    param_1 = *(int *)(iVar3 + 0x2a8);
  }
  piVar1 = (int *)(param_1 + 8);
  piVar8 = (int *)*piVar1;
  if (piVar8 != piVar1) {
    if (param_2 == 0) {
      do {
        uVar7 = piVar8[8];
        uVar5 = *(byte *)(piVar8 + -2) - 1 & 0xff;
        if (uVar5 < 0x10) {
          uVar6 = *(undefined4 *)(uVar5 * 4 + 0x2cd93cb8);
        }
        else {
          uVar6 = 0x2cbe5108;
        }
        FUN_0ca47ba0(param_3,0x2cbe5114,
                     *(undefined1 *)(0x2cbe5154 - ((int)((uVar7 ^ 8) << 0x1c) >> 0x1f)),
                     *(undefined1 *)(((uVar7 & 4) == 0) + 0x2cbe5150),
                     *(undefined1 *)(0x2cbe5158 - ((int)((uVar7 ^ 0x10) << 0x1b) >> 0x1f)),uVar6,
                     piVar8 + -4);
        FUN_0ca47704(0x2cbe5128,1,0xb,param_3);
        FUN_0ca47704(0x2cbe5134,1,0x19,param_3);
        FUN_0ca47a88(10,param_3);
        piVar8 = (int *)*piVar8;
      } while (piVar1 != piVar8);
    }
    else {
      do {
        uVar5 = piVar8[8];
        if ((int)(uVar5 << 0x1d) < 0) {
          uVar7 = *(byte *)(piVar8 + -2) - 1 & 0xff;
          if (uVar7 < 0x10) {
            uVar6 = *(undefined4 *)(uVar7 * 4 + 0x2cd93cb8);
          }
          else {
            uVar6 = 0x2cbe5108;
          }
          FUN_0ca47ba0(param_3,0x2cbe5114,
                       *(undefined1 *)(0x2cbe5154 - ((int)((uVar5 ^ 8) << 0x1c) >> 0x1f)),0x41,
                       *(undefined1 *)(0x2cbe5158 - ((int)((uVar5 ^ 0x10) << 0x1b) >> 0x1f)),uVar6,
                       piVar8 + -4);
          FUN_0ca47704(0x2cbe5128,1,0xb,param_3);
          FUN_0ca47704(0x2cbe5134,1,0x19,param_3);
          FUN_0ca47a88(10,param_3);
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != piVar1);
    }
  }
  return;
}


