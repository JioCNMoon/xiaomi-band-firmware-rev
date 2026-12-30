// FUN_0c81ea88 @ 0xc81ea88  (thumb)

void FUN_0c81ea88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_r5;
  undefined4 *puVar4;
  int unaff_r8;
  int *unaff_r9;
  char in_ZR;
  bool bVar5;
  
  if (in_ZR == '\0') {
    do {
      puVar4 = (undefined4 *)unaff_r5[8];
      for (puVar3 = (undefined4 *)unaff_r5[7]; puVar4 != puVar3; puVar3 = puVar3 + 2) {
        FUN_0c7d63f8(*(undefined4 *)(unaff_r8 + 0x10),param_2,*puVar3,puVar3[1]);
        param_2 = extraout_r1;
      }
      piVar2 = (int *)unaff_r5[1];
      if ((int *)unaff_r5[1] == (int *)0x0) {
        do {
          piVar2 = (int *)unaff_r5[2];
          bVar5 = unaff_r5 == (int *)*piVar2;
          unaff_r5 = piVar2;
          if (bVar5) break;
          unaff_r5 = (int *)piVar2[2];
        } while (piVar2 != (int *)*unaff_r5);
      }
      else {
        do {
          unaff_r5 = piVar2;
          piVar2 = (int *)*unaff_r5;
        } while (piVar2 != (int *)0x0);
      }
    } while (unaff_r9 != unaff_r5);
  }
  puVar3 = *(undefined4 **)(unaff_r8 + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar2[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar1 = piVar2[7];
        if (iVar1 != 0) {
          piVar2[8] = iVar1;
          FUN_0c688864(iVar1,piVar2[9] - iVar1);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x28);
      }
      piVar2 = (int *)puVar4[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar2[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar1 = piVar2[7];
        if (iVar1 != 0) {
          piVar2[8] = iVar1;
          FUN_0c688864(iVar1,piVar2[9] - iVar1);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x28);
      }
      iVar1 = puVar4[7];
      if (iVar1 != 0) {
        puVar4[8] = iVar1;
        FUN_0c688864(iVar1,puVar4[9] - iVar1);
      }
      if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar4,0x28);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar2[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar1 = piVar2[7];
        if (iVar1 != 0) {
          piVar2[8] = iVar1;
          FUN_0c688864(iVar1,piVar2[9] - iVar1);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x28);
      }
      piVar2 = (int *)puVar4[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar2[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar1 = piVar2[7];
        if (iVar1 != 0) {
          piVar2[8] = iVar1;
          FUN_0c688864(iVar1,piVar2[9] - iVar1);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x28);
      }
      iVar1 = puVar4[7];
      if (iVar1 != 0) {
        puVar4[8] = iVar1;
        FUN_0c688864(iVar1,puVar4[9] - iVar1);
      }
      if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar4,0x28);
    }
    iVar1 = puVar3[7];
    if (iVar1 != 0) {
      puVar3[8] = iVar1;
      FUN_0c688864(iVar1,puVar3[9] - iVar1);
    }
    if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar3,0x28);
  }
  piVar2 = *(int **)(unaff_r8 + 0x20);
  *(undefined4 *)(unaff_r8 + 0x28) = 0;
  *(undefined4 *)(unaff_r8 + 0x2c) = 0;
  *(int **)(unaff_r8 + 0x24) = unaff_r9;
  *(undefined4 *)(unaff_r8 + 0x20) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return;
}


