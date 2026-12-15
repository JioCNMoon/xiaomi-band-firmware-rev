// FUN_0c80a37c @ 0xc80a37c  (thumb)

void FUN_0c80a37c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_188 [356];
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x10);
    if (uVar8 == 0) {
      puVar3 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
      *(undefined2 *)(puVar3 + 2) = 8;
      *puVar3 = 0x131211;
      iVar1 = FUN_0c8ee6ac(puVar3,0);
    }
    else {
      uVar6 = 0;
      iVar7 = 0;
      iVar5 = iVar1 + 0x68;
      iVar1 = iVar1 + 0x74;
      do {
        piVar2 = (int *)func_0x0c5961e0(iVar5);
        if (piVar2 != (int *)0x0) {
          do {
            if (*piVar2 == *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4)) {
              FUN_0c809880(piVar2);
              func_0x0c597188(iVar5,piVar2);
              iVar7 = iVar7 + 1;
              FUN_0c808da0(piVar2);
              break;
            }
            piVar2 = (int *)func_0x0c596278(iVar5);
          } while (piVar2 != (int *)0x0);
        }
        piVar2 = (int *)func_0x0c5961e0(iVar1);
        if (piVar2 != (int *)0x0) {
          do {
            if (*piVar2 == *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4)) {
              func_0x0c597188(iVar1);
              iVar7 = iVar7 + 1;
              FUN_0c808da0(piVar2);
              break;
            }
            piVar2 = (int *)func_0x0c596278(iVar1);
          } while (piVar2 != (int *)0x0);
        }
        uVar6 = uVar6 + 1;
      } while (uVar8 != uVar6);
      puVar3 = (undefined4 *)func_0x0c596e18(auStack_188,0,0x160);
      uVar4 = 8;
      *(undefined2 *)(puVar3 + 2) = 8;
      if (iVar7 < (int)uVar8) {
        uVar4 = 3;
      }
      if (iVar7 < (int)uVar8) {
        *(undefined1 *)(puVar3 + 4) = uVar4;
      }
      *puVar3 = 0x131211;
      iVar1 = FUN_0c8ee6ac(puVar3,0);
    }
    if (-1 < iVar1) {
      FUN_0c80a2ec(1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccab978,0x2ccab48c,0x2cdeac20);
    FUN_0c80a2ec(1);
  }
  return;
}


