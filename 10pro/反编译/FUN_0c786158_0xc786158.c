// FUN_0c786158 @ 0xc786158  (thumb)

undefined4 FUN_0c786158(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar9 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar9 = FUN_0c784070(), iVar9 != 0)) {
    iVar9 = iVar9 + 0x1074;
    _wearinput_lyra_service_offline(iVar9);
    iVar2 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
      iVar1 = FUN_0c782728(param_2);
      for (piVar8 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar2 = func_0x0c4c9518(param_2,piVar8[2]);
        if (iVar2 == 0) {
          puVar7 = piVar8 + 3;
          do {
            puVar6 = puVar7;
            puVar5 = param_1;
            uVar10 = puVar6[1];
            uVar3 = puVar6[2];
            uVar4 = puVar6[3];
            puVar7 = puVar6 + 4;
            *puVar5 = *puVar6;
            puVar5[1] = uVar10;
            puVar5[2] = uVar3;
            puVar5[3] = uVar4;
            param_1 = puVar5 + 4;
          } while (puVar7 != piVar8 + 0xf);
          uVar3 = puVar6[5];
          puVar5[4] = *puVar7;
          puVar5[5] = uVar3;
          AlgoHIGHLVL(iVar9);
          return 0;
        }
      }
    }
    AlgoHIGHLVL(iVar9);
  }
  return 0xffffffff;
}


