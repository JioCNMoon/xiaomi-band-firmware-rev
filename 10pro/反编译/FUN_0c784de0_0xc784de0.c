// FUN_0c784de0 @ 0xc784de0  (thumb)

undefined4 FUN_0c784de0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar9 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar9 = FUN_0c784070(), iVar9 != 0)) {
    iVar9 = iVar9 + 0x1074;
    _wearinput_lyra_service_offline(iVar9);
    iVar2 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
      iVar1 = FUN_0c782728(param_2);
      piVar8 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
      if (piVar8 != (int *)0x0) {
LAB_0c784e28:
        iVar2 = func_0x0c4c9518(param_2,piVar8[2]);
        if (iVar2 != 0) goto LAB_0c784e22;
        puVar4 = param_1 + 0x18;
        puVar7 = param_3;
        do {
          puVar6 = puVar7;
          uVar10 = puVar6[1];
          uVar3 = puVar6[2];
          uVar5 = puVar6[3];
          *puVar4 = *puVar6;
          puVar4[1] = uVar10;
          puVar4[2] = uVar3;
          puVar4[3] = uVar5;
          puVar4 = puVar4 + 4;
          puVar7 = puVar6 + 4;
        } while (puVar6 + 4 != param_3 + 0x10);
        uVar3 = puVar6[5];
        uVar5 = puVar6[6];
        uVar10 = puVar6[7];
        *param_1 = param_3[0x10];
        param_1[1] = uVar3;
        param_1[2] = uVar5;
        param_1[3] = uVar10;
        uVar3 = puVar6[9];
        uVar5 = puVar6[10];
        uVar10 = puVar6[0xb];
        param_1[4] = puVar6[8];
        param_1[5] = uVar3;
        param_1[6] = uVar5;
        param_1[7] = uVar10;
        for (piVar8 = (int *)piVar8[0x3b]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          iVar2 = func_0x0c4c9518(piVar8 + 0x19,param_1 + 0x18);
          if ((iVar2 == 0) && (iVar2 = func_0x0c4c9518(piVar8 + 1,param_1), iVar2 == 0)) {
            puVar7 = piVar8 + 9;
            puVar4 = param_1 + 8;
            do {
              uVar11 = *puVar7;
              uVar10 = puVar7[1];
              uVar3 = puVar7[2];
              uVar5 = puVar7[3];
              puVar7 = puVar7 + 4;
              *puVar4 = uVar11;
              puVar4[1] = uVar10;
              puVar4[2] = uVar3;
              puVar4[3] = uVar5;
              puVar4 = puVar4 + 4;
            } while (puVar7 != piVar8 + 0x19);
            param_1[0x28] = piVar8[0x29];
            AlgoHIGHLVL(iVar9);
            return 0;
          }
        }
      }
    }
LAB_0c784eaa:
    AlgoHIGHLVL(iVar9);
  }
  return 0xffffffff;
LAB_0c784e22:
  piVar8 = (int *)*piVar8;
  if (piVar8 == (int *)0x0) goto LAB_0c784eaa;
  goto LAB_0c784e28;
}


