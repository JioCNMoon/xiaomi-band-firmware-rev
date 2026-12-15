// FUN_0c376acc @ 0xc376acc  (thumb)

undefined4 FUN_0c376acc(undefined4 param_1,undefined4 param_2)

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
  
  iVar9 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar9 = FUN_0c3742ac(), iVar9 != 0)) {
    iVar9 = iVar9 + 0x1074;
    FUN_0c279a58(iVar9);
    iVar2 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar2 = FUN_0c3742ac(), iVar2 != 0)) {
      iVar1 = FUN_0c370e70(param_1);
      for (piVar7 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar2 = func_0x0c597140(param_1,piVar7[2]);
        if (iVar2 == 0) {
          func_0x0c596e18(0x20103268,0,0x44);
          switch(param_2) {
          case 5:
            uRam20103268 = piVar7[0x2c];
            uRam2010326c = piVar7[0x2d];
            uRam20103270 = piVar7[0x2e];
            uRam20103274 = piVar7[0x2f];
            break;
          case 6:
            uRam20103268 = piVar7[0x30];
            uRam2010326c = piVar7[0x31];
            uRam20103270 = piVar7[0x32];
            uRam20103274 = piVar7[0x33];
            uRam20103278 = piVar7[0x34];
            uRam2010327c = piVar7[0x35];
            uRam20103280 = piVar7[0x36];
            uRam20103284 = piVar7[0x37];
            break;
          case 8:
            uRam20103268 = piVar7[0x39];
            uRam2010326c = piVar7[0x3a];
            break;
          case 9:
            puVar10 = (undefined4 *)0x20103268;
            puVar8 = piVar7 + 0x1c;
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
            } while (puVar8 != piVar7 + 0x2c);
            break;
          case 10:
            uRam20103268 = piVar7[0x3b];
            uRam2010326c = piVar7[0x3c];
            uRam20103270 = piVar7[0x3d];
            uRam20103274 = piVar7[0x3e];
            uRam20103278 = piVar7[0x3f];
            uRam2010327c = piVar7[0x40];
            uRam20103280 = piVar7[0x41];
            uRam20103284 = piVar7[0x42];
          }
          FUN_0c279a74(iVar9);
          return 0x20103268;
        }
      }
    }
    FUN_0c279a74(iVar9);
  }
  return 0x2cbe70b8;
}


