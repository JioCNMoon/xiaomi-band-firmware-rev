// FUN_0c7e18d4 @ 0xc7e18d4  (thumb)

void FUN_0c7e18d4(int *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 extraout_r1;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  code *pcVar11;
  int *apiStack_24 [2];
  
  piVar7 = (int *)param_1[0x4f];
  if (piVar7 == (int *)0x0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cc98010,0x9f,0x2cc98054,0x2cc98020,0x2cb343d8,0x2cc96894);
    FUN_0c124180(0x2cc9809c,0x9f,0);
LAB_0c7e19de:
    uVar6 = 0xa3;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98010,0xa3,0x2cc98100,0x2cc98020,0x2cb343d8,0x2cc980e0);
    FUN_0c124180(0x2cc9809c,0xa3,0);
    puVar2 = puRam00000008;
    puVar5 = (undefined4 *)~uVar6;
    uVar1 = SUB42(puVar5,0);
    uRam59930120 = extraout_r1;
    *puRam00000008 = uVar1;
    uRam00000000 = uVar1;
    uRam00000002 = (short)puVar2;
    *(undefined4 **)(puVar2 + 6) = puVar5;
    *(short *)(uVar6 + 4) = (short)puVar2;
    puVar2[3] = uVar1;
    *(undefined2 *)(puVar5 + 2) = uVar1;
    puVar8 = (undefined4 *)*puVar5;
    if (puVar8 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)*puVar8;
      if (puVar10 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar10;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        piVar7 = (int *)puVar10[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        FUN_0c688864(puVar10,0x14);
      }
      puVar10 = (undefined4 *)puVar8[1];
      if (puVar10 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar10;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        piVar7 = (int *)puVar10[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        FUN_0c688864(puVar10,0x14);
      }
      FUN_0c688864(puVar8,0x14);
    }
    puVar8 = (undefined4 *)puVar5[1];
    if (puVar8 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)*puVar8;
      if (puVar10 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar10;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        piVar7 = (int *)puVar10[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        FUN_0c688864(puVar10,0x14);
      }
      puVar10 = (undefined4 *)puVar8[1];
      if (puVar10 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar10;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        piVar7 = (int *)puVar10[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            FUN_0c7e1a30();
          }
          if (piVar7[1] != 0) {
            FUN_0c7e1a30();
          }
          FUN_0c688864(piVar7,0x14);
        }
        FUN_0c688864(puVar10,0x14);
      }
      FUN_0c688864(puVar8,0x14);
    }
    FUN_0c688864(puVar5,0x14);
    return;
  }
  if (param_1[3] != 0) {
    iVar3 = FUN_0c7f833c();
    if (iVar3 == 0) {
      piVar7 = (int *)param_1[0x4f];
    }
    else {
      piVar7 = (int *)FUN_0c7f833c(param_1[3]);
      if (param_1 == piVar7) goto LAB_0c7e19de;
      iVar3 = FUN_0c7f833c(param_1[3]);
      piVar7 = (int *)param_1[0x4f];
      param_1[7] = iVar3;
    }
  }
  if (piVar7[0x1e] != 0) {
    param_1[0x4c] = piVar7[0x1e];
  }
  piVar9 = (int *)param_1[0x60];
  pcVar11 = *(code **)(*piVar9 + 0x14);
  if (*(code **)(*piVar7 + 0x40) == (code *)&UNK_0c895529) {
    if ((int)((uint)*(byte *)(piVar7 + 0xd) << 0x1f) < 0) {
      iVar3 = piVar7[0xf];
    }
    else {
      iVar3 = (int)piVar7 + 0x35;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar7 + 0x40))(piVar7);
    piVar7 = (int *)param_1[0x4f];
  }
  uVar4 = FUN_0c81a730(piVar7);
  iVar3 = (*pcVar11)(piVar9,iVar3,param_1 + 0x13,uVar4);
  if (iVar3 != 0) {
    FUN_0c84199c(param_1 + 0x13,param_1[0x4f]);
  }
  piVar7 = (int *)param_1[0x60];
  pcVar11 = *(code **)(*piVar7 + 8);
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar3 = param_1[0x4f];
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x48))(param_1);
  }
  uVar4 = FUN_0c81a730(iVar3);
  (*pcVar11)(apiStack_24,piVar7,param_1,uVar4);
  piVar7 = apiStack_24[0];
  piVar9 = (int *)param_1[0xf];
  apiStack_24[0] = (int *)0x0;
  param_1[0xf] = (int)piVar7;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
    piVar7 = apiStack_24[0];
    apiStack_24[0] = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  return;
}


