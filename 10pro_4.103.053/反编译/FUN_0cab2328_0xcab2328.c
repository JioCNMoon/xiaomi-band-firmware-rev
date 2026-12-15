// FUN_0cab2328 @ 0xcab2328  (thumb)

undefined4 FUN_0cab2328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  uVar9 = uVar1 & 0xf0;
  if (uVar9 == 0x10) {
    if ((uVar1 & 0xf) == 0) {
      uVar9 = FUN_0caaf2b4(0x2cd0ea3c,param_2,param_3,param_4);
      if (3 < uVar9) {
        FUN_0c1e805c(0x2cd0ee24);
      }
      iVar10 = *(int *)(param_1 + 0x38);
      iVar5 = *(int *)(iVar10 + 0x2e8);
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 4);
        iVar8 = *(int *)(iVar4 + 4);
        if (iVar5 != iVar4) {
          do {
            FUN_0c914ef4();
            iVar4 = *(int *)(iVar10 + 0x2e8);
            bVar11 = iVar8 != iVar4;
            iVar8 = *(int *)(iVar8 + 4);
          } while (bVar11);
        }
        FUN_0c914ef4(iVar4);
        *(undefined4 *)(iVar10 + 0x2e8) = 0;
      }
      FUN_0cabfcfc(param_1);
      return 0;
    }
  }
  else if ((uVar1 & 0xf0) == 0) {
    if (((uVar1 & 0xf) == 1) && (*(int *)(param_1 + 0x16c) != 0)) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(param_1 + 0x16c));
      *(uint *)(param_1 + 0x16c) = uVar9;
    }
    sVar2 = *(short *)(param_1 + 0xe);
    piVar3 = (int *)piRam200ef12c[1];
    piVar7 = piRam200ef12c;
    while( true ) {
      piVar6 = piVar3;
      if (piVar7 == (int *)0x200ef128) {
        return 0xffffffff;
      }
      piVar7 = (int *)piVar7[3];
      if (*(short *)((int)piVar7 + 6) == sVar2) break;
      piVar3 = (int *)piVar6[1];
      piVar7 = piVar6;
    }
    piVar3 = (int *)piVar7[0xb];
    if (piVar3 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c1e80b8(*piVar7);
        piVar3 = (int *)piVar7[0xb];
      }
      piVar6 = (int *)piVar3[1];
      if (piVar3 != piVar6) {
        do {
          if (piVar6 == (int *)0x0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar5 = *piVar6;
          *(int *)piVar6[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          FUN_0c914ef4(piVar6);
          piVar6 = (int *)((int *)piVar7[0xb])[1];
        } while ((int *)piVar7[0xb] != piVar6);
      }
      FUN_0c914ef4();
      if (*piVar7 != 0) {
        FUN_0c1e80ec();
      }
    }
    if (piVar7[0x16] != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(piVar7[0x16]);
    }
    if (piVar7[0x17] != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(piVar7[0x17]);
    }
    if (piVar7[0x15] != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(piVar7[0x15]);
    }
    FUN_0caaf664(piVar7 + 0xc);
    FUN_0caaf550(piVar7[0x11]);
    iVar8 = *(int *)(piVar7[10] + 4);
    iVar5 = iVar8;
    iVar10 = *(int *)(iVar8 + 4);
    if (piVar7[10] != iVar8) {
      do {
        if (*(code **)(iVar5 + 0x24) != (code *)0x0) {
          (**(code **)(iVar5 + 0x24))
                    (*(undefined2 *)((int)piVar7 + 6),0xffffffff,*(undefined4 *)(iVar5 + 0x28));
        }
        FUN_0caaf930(piVar7,iVar5);
        iVar8 = piVar7[10];
        bVar11 = iVar10 != iVar8;
        iVar5 = iVar10;
        iVar10 = *(int *)(iVar10 + 4);
      } while (bVar11);
    }
    FUN_0c914ef4(iVar8);
    if (*piVar7 != 0) {
      FUN_0c1e8120();
    }
    FUN_0c914ef4(piVar7);
    piVar3 = (int *)piRam200ef12c[1];
    piVar7 = piRam200ef12c;
    while (piVar6 = piVar3, piVar7 != (int *)0x200ef128) {
      if ((short)piVar7[2] == sVar2) {
        iVar5 = *piVar7;
        *piVar6 = iVar5;
        *(int *)(iVar5 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
        FUN_0c914ef4();
        piVar3 = (int *)piVar6[1];
        piVar7 = piVar6;
      }
      else {
        piVar3 = (int *)piVar6[1];
        piVar7 = piVar6;
      }
    }
    return 0;
  }
  return 0;
}


