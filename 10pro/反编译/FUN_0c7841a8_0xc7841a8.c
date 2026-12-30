// FUN_0c7841a8 @ 0xc7841a8  (thumb)

void FUN_0c7841a8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  
  iVar10 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar10 = FUN_0c784070(), iVar10 != 0)) {
    iVar13 = iVar10 + 0x1074;
    iVar11 = iVar10 + 0x800;
    _wearinput_lyra_service_offline(iVar13);
    do {
      for (piVar14 = *(int **)(iVar10 + 0x800); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        for (piVar9 = (int *)piVar14[0x3b]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          while (iVar2 = func_0x0c4c9518(piVar9 + 0x19,param_1), iVar2 == 0) {
            piVar12 = piVar9 + 1;
            iVar2 = func_0x0c4c9518(piVar12,param_1 + 0x40);
            if (iVar2 != 0) break;
            if (0 < *(int *)(param_2 + 0xc)) {
              piVar6 = (int *)(param_2 + 0xc);
              iVar2 = 0;
              do {
                piVar6 = piVar6 + 1;
                iVar2 = iVar2 + 1;
                if (piVar14[3] == *piVar6) {
                  if ((0xfffffffd < *(uint *)(param_2 + 8) - 1) ||
                     ((*(uint *)(param_2 + 8) & piVar14[0x10]) != 0)) {
                    iVar2 = FUN_0c7897f0(6,2,0xe0);
                    if (iVar2 != 0) {
                      func_0x0c4c8db0(iVar2 + 0xc,piVar12,0xa4);
                      puVar1 = (undefined4 *)(iVar2 + 0xb0);
                      puVar8 = piVar14 + 3;
                      do {
                        puVar7 = puVar8;
                        puVar5 = puVar1;
                        uVar15 = puVar7[1];
                        uVar3 = puVar7[2];
                        uVar4 = puVar7[3];
                        puVar8 = puVar7 + 4;
                        *puVar5 = *puVar7;
                        puVar5[1] = uVar15;
                        puVar5[2] = uVar3;
                        puVar5[3] = uVar4;
                        puVar1 = puVar5 + 4;
                      } while (puVar8 != piVar14 + 0xf);
                      uVar3 = puVar7[5];
                      puVar5[4] = *puVar8;
                      puVar5[5] = uVar3;
                      *(undefined4 *)(iVar2 + 0xe8) = 0;
                      FUN_0c78ab6c(iVar2,*(undefined4 *)(param_2 + 4));
                      FUN_0c78982c(iVar2);
                    }
                    goto LAB_0c784282;
                  }
                  FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar14[0x10]);
                  goto LAB_0c784252;
                }
              } while (iVar2 != *(int *)(param_2 + 0xc));
            }
            FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,piVar14[3]);
LAB_0c784252:
            FUN_0c130d20(6,0x2cc8555c,0x2cda106c,0xff,piVar14 + 0xc,piVar14[3],piVar14[0x10]);
            FUN_0c130d20(6,0x2cc855b8,0x2cda106c,0x103,piVar12);
LAB_0c784282:
            *(undefined1 *)(piVar9 + 0x2a) = 1;
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c784290;
          }
        }
LAB_0c784290:
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 != iVar11);
    AlgoHIGHLVL(iVar13);
  }
  return;
}


