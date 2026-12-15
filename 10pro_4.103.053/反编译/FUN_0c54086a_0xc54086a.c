// FUN_0c54086a @ 0xc54086a  (thumb)

undefined4 * FUN_0c54086a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  int *piStack_54;
  int aiStack_28 [4];
  int *piStack_18;
  
  piStack_18 = param_4;
  while( true ) {
    iVar5 = param_1[2];
    iVar3 = FUN_0c5405a8(*param_1,aiStack_28);
    if (iVar3 == 0) {
      if (piStack_18 == aiStack_28) {
        (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
      }
      else if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
      piVar7 = (int *)param_1[1];
      if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c9c1c5c(piVar7);
      }
      puVar4 = (undefined4 *)FUN_0c9c1e9c(param_1,0xc);
      return puVar4;
    }
    if (piStack_18 == (int *)0x0) break;
    (**(code **)(*piStack_18 + 0x18))();
  }
  uVar10 = FUN_0ca47fd4();
  puVar4 = (undefined4 *)uVar10;
  piVar7 = (int *)FUN_0c9c1e5c(0x98);
  iVar3 = iRam00000010;
  if (piVar7 == (int *)0x0) {
    *puVar4 = 0xc;
    puVar4[1] = 0;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) != -1) {
        return puVar4;
      }
      uRam0000000c = 0xc;
      iRam00000010 = 0;
      FUN_0c9c1c5c(iVar3);
      return puVar4;
    }
    piStack_54 = (int *)0xc;
    piVar9 = (int *)0x0;
  }
  else {
    piVar7[7] = iVar5;
    *piVar7 = 0x2cdbb2a0;
    piStack_54 = piVar7 + 3;
    piVar7[6] = (int)((ulonglong)uVar10 >> 0x20);
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    *(undefined1 *)(piVar7 + 8) = 1;
    iVar2 = iRam2cdbb2c0;
    iVar5 = iRam2cdbb2bc;
    iVar3 = iRam2cdbb2b8;
    piVar7[9] = iRam2cdbb2b4;
    piVar7[10] = iVar3;
    piVar7[0xb] = iVar5;
    piVar7[0xc] = iVar2;
    iVar5 = iRam2cdbb2cc;
    iVar3 = iRam2cdbb2c8;
    piVar7[0xd] = iRam2cdbb2c4;
    piVar7[0xe] = iVar3;
    piVar7[0xf] = iVar5;
    iVar2 = iRam2cdbb2c0;
    iVar5 = iRam2cdbb2bc;
    iVar3 = iRam2cdbb2b8;
    piVar7[0x10] = iRam2cdbb2b4;
    piVar7[0x11] = iVar3;
    piVar7[0x12] = iVar5;
    piVar7[0x13] = iVar2;
    iVar5 = iRam2cdbb2cc;
    iVar3 = iRam2cdbb2c8;
    piVar7[0x14] = iRam2cdbb2c4;
    piVar7[0x15] = iVar3;
    piVar7[0x16] = iVar5;
    *puVar4 = piStack_54;
    piVar7[0x18] = 0;
    piVar7[0x19] = 0;
    piVar7[0x1d] = 0;
    piVar7[0x1e] = 0;
    piVar7[0x1f] = 0;
    piVar7[0x20] = 0;
    piVar7[0x21] = 0;
    piVar7[0x22] = 0;
    piVar7[0x24] = 0;
    piVar7[0x25] = 0;
    piVar7[0x1b] = 1;
    piVar7[0x17] = 0;
    puVar4[1] = piVar7;
    piVar7[0x1a] = 0;
    piVar7[0x1c] = 0;
    piVar7[0x23] = (int)(piVar7 + 0x24);
    piVar9 = piVar7;
  }
  piVar8 = piVar9 + 1;
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  piVar6 = piVar9 + 2;
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  iVar3 = piVar7[4];
  piVar7[3] = (int)piStack_54;
  piVar7[4] = (int)piVar9;
  if (iVar3 != 0) {
    FUN_0c9c1c5c();
  }
  iVar3 = *piVar8;
  *piVar8 = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)(*piVar9 + 8))(piVar9);
    FUN_0c9c1c5c(piVar9);
  }
  return puVar4;
}


