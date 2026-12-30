// FUN_0c786510 @ 0xc786510  (thumb)

undefined4 FUN_0c786510(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar9 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar9 = FUN_0c784070(), iVar9 != 0)) {
    iVar9 = iVar9 + 0x1074;
    _wearinput_lyra_service_offline(iVar9);
    iVar2 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
      iVar1 = FUN_0c782728(param_1);
      for (piVar7 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar2 = func_0x0c4c9518(param_1,piVar7[2]);
        if (iVar2 == 0) {
          func_0x0c4c8980(0x2013c4a0,0,0x44);
          switch(param_2) {
          case 5:
            uRam2013c4a0 = piVar7[0x24];
            uRam2013c4a4 = piVar7[0x25];
            uRam2013c4a8 = piVar7[0x26];
            uRam2013c4ac = piVar7[0x27];
            break;
          case 6:
            uRam2013c4a0 = piVar7[0x28];
            uRam2013c4a4 = piVar7[0x29];
            uRam2013c4a8 = piVar7[0x2a];
            uRam2013c4ac = piVar7[0x2b];
            uRam2013c4b0 = piVar7[0x2c];
            uRam2013c4b4 = piVar7[0x2d];
            uRam2013c4b8 = piVar7[0x2e];
            uRam2013c4bc = piVar7[0x2f];
            break;
          case 8:
            uRam2013c4a0 = piVar7[0x31];
            uRam2013c4a4 = piVar7[0x32];
            break;
          case 9:
            puVar10 = (undefined4 *)0x2013c4a0;
            puVar8 = piVar7 + 0x14;
            do {
              uVar3 = *puVar8;
              uVar4 = puVar8[1];
              uVar5 = puVar8[2];
              uVar6 = puVar8[3];
              puVar8 = puVar8 + 4;
              *puVar10 = uVar3;
              puVar10[1] = uVar4;
              puVar10[2] = uVar5;
              puVar10[3] = uVar6;
              puVar10 = puVar10 + 4;
            } while (puVar8 != piVar7 + 0x24);
            break;
          case 10:
            uRam2013c4a0 = piVar7[0x33];
            uRam2013c4a4 = piVar7[0x34];
            uRam2013c4a8 = piVar7[0x35];
            uRam2013c4ac = piVar7[0x36];
            uRam2013c4b0 = piVar7[0x37];
            uRam2013c4b4 = piVar7[0x38];
            uRam2013c4b8 = piVar7[0x39];
            uRam2013c4bc = piVar7[0x3a];
          }
          AlgoHIGHLVL(iVar9);
          return 0x2013c4a0;
        }
      }
    }
    AlgoHIGHLVL(iVar9);
  }
  return 0x2cb88ea8;
}


