// FUN_0cab17d8 @ 0xcab17d8  (thumb)

undefined4 FUN_0cab17d8(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  piVar4 = (int *)piRam200ef12c[1];
  piVar1 = piRam200ef12c;
  if (piRam200ef12c != (int *)0x200ef128) {
    do {
      piVar3 = piVar4;
      piVar4 = (int *)piVar1[3];
      if (*(ushort *)((int)piVar4 + 6) == param_1) {
        piVar1 = (int *)piVar4[0xb];
        if (piVar1 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c1e80b8(*piVar4);
            piVar1 = (int *)piVar4[0xb];
          }
          piVar3 = (int *)piVar1[1];
          if (piVar1 != piVar3) {
            do {
              if (piVar3 == (int *)0x0) {
                do {
                    /* WARNING: Do nothing block with infinite loop */
                } while( true );
              }
              iVar2 = *piVar3;
              *(int *)piVar3[1] = iVar2;
              *(int *)(iVar2 + 4) = piVar3[1];
              *piVar3 = 0;
              piVar3[1] = 0;
              FUN_0c914ef4(piVar3);
              piVar3 = (int *)((int *)piVar4[0xb])[1];
            } while ((int *)piVar4[0xb] != piVar3);
          }
          FUN_0c914ef4();
          if (*piVar4 != 0) {
            FUN_0c1e80ec();
          }
        }
        if (piVar4[0x16] != 0) {
          FUN_0c1e7488();
          FUN_0c1e7398(piVar4[0x16]);
        }
        if (piVar4[0x17] != 0) {
          FUN_0c1e7488();
          FUN_0c1e7398(piVar4[0x17]);
        }
        if (piVar4[0x15] != 0) {
          FUN_0c1e7488();
          FUN_0c1e7398(piVar4[0x15]);
        }
        FUN_0caaf664(piVar4 + 0xc);
        FUN_0caaf550(piVar4[0x11]);
        iVar5 = *(int *)(piVar4[10] + 4);
        iVar2 = iVar5;
        iVar6 = *(int *)(iVar5 + 4);
        if (piVar4[10] != iVar5) {
          do {
            if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
              (**(code **)(iVar2 + 0x24))
                        (*(undefined2 *)((int)piVar4 + 6),0xffffffff,*(undefined4 *)(iVar2 + 0x28));
            }
            FUN_0caaf930(piVar4,iVar2);
            iVar5 = piVar4[10];
            bVar7 = iVar6 != iVar5;
            iVar2 = iVar6;
            iVar6 = *(int *)(iVar6 + 4);
          } while (bVar7);
        }
        FUN_0c914ef4(iVar5);
        if (*piVar4 != 0) {
          FUN_0c1e8120();
        }
        FUN_0c914ef4(piVar4);
        piVar1 = (int *)piRam200ef12c[1];
        piVar4 = piRam200ef12c;
        while (piVar3 = piVar1, piVar4 != (int *)0x200ef128) {
          if (*(ushort *)(piVar4 + 2) == param_1) {
            iVar2 = *piVar4;
            *piVar3 = iVar2;
            *(int *)(iVar2 + 4) = piVar4[1];
            *piVar4 = 0;
            piVar4[1] = 0;
            FUN_0c914ef4();
            piVar1 = (int *)piVar3[1];
            piVar4 = piVar3;
          }
          else {
            piVar1 = (int *)piVar3[1];
            piVar4 = piVar3;
          }
        }
        return 0;
      }
      piVar4 = (int *)piVar3[1];
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x200ef128);
  }
  return 0xffffffff;
}


