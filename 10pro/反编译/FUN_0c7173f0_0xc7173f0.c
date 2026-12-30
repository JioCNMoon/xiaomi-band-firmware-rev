// FUN_0c7173f0 @ 0xc7173f0  (thumb)

undefined4 FUN_0c7173f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  uVar10 = uVar1 & 0xf0;
  if (uVar10 == 0x10) {
    if ((uVar1 & 0xf) == 0) {
      uVar10 = FUN_0c714708(0x2cc29a30,param_2,param_3,param_4);
      if (3 < uVar10) {
        FUN_0c6427d0(0x2cc29e18);
      }
      iVar11 = *(int *)(param_1 + 0x38);
      iVar5 = *(int *)(iVar11 + 0x2e8);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 4);
        iVar8 = *(int *)(iVar4 + 4);
        if (iVar5 != iVar4) {
          do {
            FUN_0c5f9cf0();
            iVar4 = *(int *)(iVar11 + 0x2e8);
            bVar12 = iVar8 != iVar4;
            iVar8 = *(int *)(iVar8 + 4);
          } while (bVar12);
        }
        FUN_0c5f9cf0(iVar4);
        *(undefined4 *)(iVar11 + 0x2e8) = 0;
      }
      FUN_0c724d50(param_1);
      return 0;
    }
  }
  else if ((uVar1 & 0xf0) == 0) {
    if (((uVar1 & 0xf) == 1) && (*(int *)(param_1 + 0x16c) != 0)) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x16c));
      *(uint *)(param_1 + 0x16c) = uVar10;
    }
    sVar2 = *(short *)(param_1 + 0xe);
    piVar3 = (int *)piRam200e16bc[1];
    piVar9 = piRam200e16bc;
    while( true ) {
      piVar6 = piVar3;
      if (piVar9 == (int *)0x200e16b8) {
        return 0xffffffff;
      }
      piVar9 = (int *)piVar9[3];
      if (*(short *)((int)piVar9 + 6) == sVar2) break;
      piVar3 = (int *)piVar6[1];
      piVar9 = piVar6;
    }
    piVar3 = (int *)piVar9[0xb];
    if (piVar3 != (int *)0x0) {
      if (*piVar9 != 0) {
        FUN_0c642828(*piVar9);
        piVar3 = (int *)piVar9[0xb];
      }
      piVar6 = (int *)piVar3[1];
      if (piVar3 != piVar6) {
        do {
          if (piVar6 == (int *)0x0) {
            do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
            } while( true );
          }
          iVar5 = *piVar6;
          *(int *)piVar6[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          FUN_0c5f9cf0(piVar6);
          piVar6 = (int *)((int *)piVar9[0xb])[1];
        } while ((int *)piVar9[0xb] != piVar6);
      }
      FUN_0c5f9cf0();
      if (*piVar9 != 0) {
        FUN_0c642850();
      }
    }
    if (piVar9[0xf] != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(piVar9[0xf]);
    }
    if (piVar9[0x10] != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(piVar9[0x10]);
    }
    if (piVar9[0xe] != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(piVar9[0xe]);
    }
    piVar7 = (int *)((int *)piVar9[10])[1];
    piVar3 = piVar7;
    piVar6 = (int *)piVar7[1];
    if ((int *)piVar9[10] != piVar7) {
      do {
        if ((code *)piVar3[9] != (code *)0x0) {
          (*(code *)piVar3[9])(*(undefined2 *)((int)piVar9 + 6),0xffffffff,piVar3[10]);
        }
        if (*piVar9 != 0) {
          FUN_0c642828();
        }
        iVar5 = *piVar3;
        *(int *)piVar3[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        if (*piVar9 != 0) {
          FUN_0c642850();
        }
        if (piVar3[4] != 0) {
          FUN_0c5f9cf0();
          piVar3[4] = 0;
        }
        if (piVar3[0xd] != 0) {
          FUN_0c641e9c();
          FUN_0c641dcc(piVar3[0xd]);
        }
        if (piVar3 == (int *)piVar9[9]) {
          piVar9[9] = 0;
        }
        FUN_0c5f9cf0(piVar3);
        piVar7 = (int *)piVar9[10];
        bVar12 = piVar6 != piVar7;
        piVar3 = piVar6;
        piVar6 = (int *)piVar6[1];
      } while (bVar12);
    }
    FUN_0c5f9cf0(piVar7);
    if (*piVar9 != 0) {
      FUN_0c642878();
    }
    FUN_0c5f9cf0(piVar9);
    piVar3 = (int *)piRam200e16bc[1];
    piVar9 = piRam200e16bc;
    while (piVar6 = piVar3, piVar9 != (int *)0x200e16b8) {
      if ((short)piVar9[2] == sVar2) {
        iVar5 = *piVar9;
        *piVar6 = iVar5;
        *(int *)(iVar5 + 4) = piVar9[1];
        *piVar9 = 0;
        piVar9[1] = 0;
        FUN_0c5f9cf0();
        piVar3 = (int *)piVar6[1];
        piVar9 = piVar6;
      }
      else {
        piVar3 = (int *)piVar6[1];
        piVar9 = piVar6;
      }
    }
    return 0;
  }
  return 0;
}


