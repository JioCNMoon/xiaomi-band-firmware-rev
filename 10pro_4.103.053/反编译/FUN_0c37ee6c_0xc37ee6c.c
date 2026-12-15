// FUN_0c37ee6c @ 0xc37ee6c  (thumb)

int FUN_0c37ee6c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  piVar8 = (int *)(param_1 + 0x28);
  piVar6 = *(int **)(param_1 + 0x24);
joined_r0x0c37ee7e:
  if (piVar6 != piVar8) {
    if ((int *)piVar6[6] != (int *)0x0) {
      (**(code **)(*(int *)piVar6[6] + 4))();
    }
    piVar6[6] = 0;
    piVar4 = (int *)piVar6[1];
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar6[2];
        bVar9 = piVar6 == (int *)*piVar4;
        piVar6 = piVar4;
        if (bVar9) break;
        piVar6 = (int *)piVar4[2];
      } while (piVar4 != (int *)*piVar6);
    }
    else {
      do {
        piVar6 = piVar4;
        piVar4 = (int *)*piVar6;
      } while (piVar4 != (int *)0x0);
    }
    goto joined_r0x0c37ee7e;
  }
  piVar6 = *(int **)(param_1 + 0x28);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_0c37b4a0();
    }
    if (piVar6[1] != 0) {
      FUN_0c37b4a0();
    }
    FUN_0c9c1eac(piVar6,0x20);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int **)(param_1 + 0x24) = piVar8;
  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
LAB_0c37f2d2:
    *(int **)(param_1 + 0x24) = piVar8;
    if (piStack_30 == (int *)0x0) goto LAB_0c37ef22;
  }
  else {
    (**(code **)(param_1 + 0xc))(param_1);
    piStack_30 = *(int **)(param_1 + 0x28);
    piStack_2c = *(int **)(param_1 + 0x2c);
    *(int ***)(param_1 + 0x24) = &piStack_30;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (piStack_2c == (int *)0x0) goto LAB_0c37f2d2;
    piStack_30[2] = (int)&piStack_30;
    if (*(int *)(param_1 + 0x2c) == 0) {
      *(int **)(param_1 + 0x24) = piVar8;
    }
    else {
      *(int **)(*(int *)(param_1 + 0x28) + 8) = piVar8;
    }
  }
  piVar6 = piStack_30;
  if (*piStack_30 != 0) {
    FUN_0c37b4a0();
  }
  if (piVar6[1] != 0) {
    FUN_0c37b4a0();
  }
  FUN_0c9c1eac(piVar6,0x20);
LAB_0c37ef22:
  iVar2 = *(int *)(param_1 + 0x3c);
  piStack_30 = *(int **)(param_1 + 0x40);
  uStack_24 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  piVar6 = *(int **)(param_1 + 0x44);
  iStack_28 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  piStack_2c = piVar6;
  if (iStack_28 != 0) {
    piVar8 = (int *)piVar6[1];
    if (((uint)piStack_30 & (int)piStack_30 - 1U) == 0) {
      piVar8 = (int *)((uint)piVar8 & (int)piStack_30 - 1U);
    }
    else if (piStack_30 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piStack_30 * ((uint)piVar8 / (uint)piStack_30));
    }
    *(int ***)(iVar2 + (int)piVar8 * 4) = &piStack_2c;
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      uVar5 = *(uint *)(*(int *)(param_1 + 0x44) + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar5 = uVar5 & uVar3 - 1;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
      *(int *)(*(int *)(param_1 + 0x3c) + uVar5 * 4) = param_1 + 0x44;
    }
  }
  while (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    FUN_0c9c1eac(piVar6,0x14);
    piVar6 = (int *)iVar7;
  }
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,(int)piStack_30 << 2);
  }
  iVar2 = *(int *)(param_1 + 0x50);
  piStack_30 = *(int **)(param_1 + 0x54);
  uStack_24 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  piStack_2c = *(int **)(param_1 + 0x58);
  iStack_28 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (iStack_28 != 0) {
    piVar6 = (int *)piStack_2c[1];
    if (((uint)piStack_30 & (int)piStack_30 - 1U) == 0) {
      piVar6 = (int *)((uint)piVar6 & (int)piStack_30 - 1U);
    }
    else if (piStack_30 <= piVar6) {
      piVar6 = (int *)((int)piVar6 - (int)piStack_30 * ((uint)piVar6 / (uint)piStack_30));
    }
    *(int ***)(iVar2 + (int)piVar6 * 4) = &piStack_2c;
    if (*(int *)(param_1 + 0x5c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x54);
      uVar5 = *(uint *)(*(int *)(param_1 + 0x58) + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar5 = uVar5 & uVar3 - 1;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
      *(int *)(*(int *)(param_1 + 0x50) + uVar5 * 4) = param_1 + 0x58;
    }
  }
  if (piStack_2c != (int *)0x0) {
    bVar1 = *(byte *)(piStack_2c + 2);
    piVar6 = piStack_2c;
    piVar8 = (int *)*piStack_2c;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar6[4],piVar6[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar6,0x1c);
      }
      else {
        FUN_0c9c1eac(piVar6,0x1c);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 2);
      piVar6 = piVar8;
      piVar8 = (int *)*piVar8;
    }
  }
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,(int)piStack_30 << 2);
  }
  iVar2 = *(int *)(param_1 + 100);
  piStack_30 = *(int **)(param_1 + 0x68);
  uStack_24 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  piVar6 = *(int **)(param_1 + 0x6c);
  iStack_28 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  piStack_2c = piVar6;
  if (iStack_28 != 0) {
    piVar8 = (int *)piVar6[1];
    if (((uint)piStack_30 & (int)piStack_30 - 1U) == 0) {
      piVar8 = (int *)((uint)piVar8 & (int)piStack_30 - 1U);
    }
    else if (piStack_30 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piStack_30 * ((uint)piVar8 / (uint)piStack_30));
    }
    *(int ***)(iVar2 + (int)piVar8 * 4) = &piStack_2c;
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar3 = *(uint *)(param_1 + 0x68);
      uVar5 = *(uint *)(*(int *)(param_1 + 0x6c) + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar5 = uVar5 & uVar3 - 1;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
      *(int *)(*(int *)(param_1 + 100) + uVar5 * 4) = param_1 + 0x6c;
    }
  }
  while (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    FUN_0c9c1eac(piVar6,0x14);
    piVar6 = (int *)iVar7;
  }
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,(int)piStack_30 << 2);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  piStack_30 = *(int **)(param_1 + 0x7c);
  uStack_24 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  piStack_2c = *(int **)(param_1 + 0x80);
  iStack_28 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (iStack_28 != 0) {
    piVar6 = (int *)piStack_2c[1];
    if (((uint)piStack_30 & (int)piStack_30 - 1U) == 0) {
      piVar6 = (int *)((uint)piVar6 & (int)piStack_30 - 1U);
    }
    else if (piStack_30 <= piVar6) {
      piVar6 = (int *)((int)piVar6 - (int)piStack_30 * ((uint)piVar6 / (uint)piStack_30));
    }
    *(int ***)(iVar2 + (int)piVar6 * 4) = &piStack_2c;
    if (*(int *)(param_1 + 0x84) != 0) {
      uVar3 = *(uint *)(param_1 + 0x7c);
      uVar5 = *(uint *)(*(int *)(param_1 + 0x80) + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar5 = uVar5 & uVar3 - 1;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
      *(int *)(*(int *)(param_1 + 0x78) + uVar5 * 4) = param_1 + 0x80;
    }
  }
  if (piStack_2c != (int *)0x0) {
    bVar1 = *(byte *)(piStack_2c + 7);
    piVar6 = piStack_2c;
    piVar8 = (int *)*piStack_2c;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar6[9],piVar6[7] & 0xfffffffe);
        FUN_0c9c1eac(piVar6,0x28);
      }
      else {
        FUN_0c9c1eac(piVar6,0x28);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 7);
      piVar6 = piVar8;
      piVar8 = (int *)*piVar8;
    }
  }
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,(int)piStack_30 << 2);
  }
  piVar6 = *(int **)(param_1 + 0x80);
  if (piVar6 != (int *)0x0) {
    bVar1 = *(byte *)(piVar6 + 7);
    piVar8 = (int *)*piVar6;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar6[9],piVar6[7] & 0xfffffffe);
        FUN_0c9c1eac(piVar6,0x28);
      }
      else {
        FUN_0c9c1eac(piVar6,0x28);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 7);
      piVar6 = piVar8;
      piVar8 = (int *)*piVar8;
    }
  }
  iVar2 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x7c) << 2);
  }
  piVar6 = (int *)*(int *)(param_1 + 0x6c);
  while (piVar6 != (int *)0x0) {
    iVar2 = *piVar6;
    FUN_0c9c1eac(piVar6,0x14);
    piVar6 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 100);
  *(undefined4 *)(param_1 + 100) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x68) << 2);
  }
  piVar6 = *(int **)(param_1 + 0x58);
  if (piVar6 != (int *)0x0) {
    bVar1 = *(byte *)(piVar6 + 2);
    piVar8 = (int *)*piVar6;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar6[4],piVar6[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar6,0x1c);
      }
      else {
        FUN_0c9c1eac(piVar6,0x1c);
      }
      if (piVar8 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar8 + 2);
      piVar6 = piVar8;
      piVar8 = (int *)*piVar8;
    }
  }
  iVar2 = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x54) << 2);
  }
  piVar6 = (int *)*(int *)(param_1 + 0x44);
  while (piVar6 != (int *)0x0) {
    iVar2 = *piVar6;
    FUN_0c9c1eac(piVar6,0x14);
    piVar6 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x40) << 2);
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x34) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x38) - iVar2);
  }
  piVar6 = *(int **)(param_1 + 0x28);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_0c37b4a0();
    }
    if (piVar6[1] != 0) {
      FUN_0c37b4a0();
    }
    FUN_0c9c1eac(piVar6,0x20);
  }
  return param_1;
}


