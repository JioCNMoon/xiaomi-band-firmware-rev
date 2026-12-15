// FUN_0c5386f0 @ 0xc5386f0  (thumb)

undefined4 * FUN_0c5386f0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  puVar5 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0x2cdbafdc;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar6 = (undefined4 *)FUN_0c9c1e5c(0x80);
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0x2cdbaff0;
      puVar6[0x17] = 0;
      puVar6[0x18] = 0;
      puVar6[3] = 0x2cdbafc8;
      puVar6[0x16] = 0;
      *(undefined1 *)(puVar6 + 4) = 1;
      uVar4 = uRam2cdbb010;
      uVar3 = uRam2cdbb00c;
      uVar2 = uRam2cdbb008;
      puVar6[0x19] = uRam2cdbb004;
      puVar6[0x1a] = uVar2;
      puVar6[0x1b] = uVar3;
      puVar6[0x1c] = uVar4;
      uVar3 = uRam2cdbb01c;
      uVar2 = uRam2cdbb018;
      puVar6[0x1d] = uRam2cdbb014;
      puVar6[0x1e] = uVar2;
      puVar6[0x1f] = uVar3;
    }
    piVar11 = (int *)puVar5[2];
    puVar7 = puVar6 + 3;
    puVar5[1] = puVar7;
    puVar5[2] = puVar6;
    if (piVar11 != (int *)0x0) {
      iVar8 = piVar11[1];
      piVar11[1] = iVar8 + -1;
      if (iVar8 == 0) {
        if (*(code **)(*piVar11 + 8) == (code *)0xc5381f5) {
          (**(code **)piVar11[3])(piVar11 + 3);
        }
        else {
          (**(code **)(*piVar11 + 8))(piVar11);
        }
        FUN_0c9c1c5c(piVar11);
      }
      puVar7 = (undefined4 *)puVar5[1];
    }
    FUN_0c27e970(param_2,puVar7 + 2,0xc538219);
    piVar11 = (int *)FUN_0c9c1e5c(8);
    iVar8 = puVar5[1];
    if (piVar11 != (int *)0x0) {
      iVar9 = puVar5[2];
      *piVar11 = iVar8;
      piVar11[1] = iVar9;
      if (iVar9 != 0) {
        piVar10 = (int *)(iVar9 + 4);
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
        iVar8 = puVar5[1];
      }
    }
    *(int **)(iVar8 + 8) = piVar11;
  }
  *param_1 = puVar5;
  return param_1;
}


