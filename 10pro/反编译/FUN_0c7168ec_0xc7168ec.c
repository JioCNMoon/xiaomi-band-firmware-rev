// FUN_0c7168ec @ 0xc7168ec  (thumb)

undefined4 FUN_0c7168ec(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = (int *)piRam200e16bc[1];
  piVar1 = piRam200e16bc;
  if (piRam200e16bc != (int *)0x200e16b8) {
    do {
      piVar3 = piVar5;
      piVar5 = (int *)piVar1[3];
      if (*(ushort *)((int)piVar5 + 6) == param_1) {
        piVar1 = (int *)piVar5[0xb];
        if (piVar1 != (int *)0x0) {
          if (*piVar5 != 0) {
            FUN_0c642828(*piVar5);
            piVar1 = (int *)piVar5[0xb];
          }
          piVar3 = (int *)piVar1[1];
          if (piVar1 != piVar3) {
            do {
              if (piVar3 == (int *)0x0) {
                do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
                } while( true );
              }
              iVar2 = *piVar3;
              *(int *)piVar3[1] = iVar2;
              *(int *)(iVar2 + 4) = piVar3[1];
              *piVar3 = 0;
              piVar3[1] = 0;
              FUN_0c5f9cf0(piVar3);
              piVar3 = (int *)((int *)piVar5[0xb])[1];
            } while ((int *)piVar5[0xb] != piVar3);
          }
          FUN_0c5f9cf0();
          if (*piVar5 != 0) {
            FUN_0c642850();
          }
        }
        if (piVar5[0xf] != 0) {
          FUN_0c641e9c();
          FUN_0c641dcc(piVar5[0xf]);
        }
        if (piVar5[0x10] != 0) {
          FUN_0c641e9c();
          FUN_0c641dcc(piVar5[0x10]);
        }
        if (piVar5[0xe] != 0) {
          FUN_0c641e9c();
          FUN_0c641dcc(piVar5[0xe]);
        }
        piVar4 = (int *)((int *)piVar5[10])[1];
        piVar1 = piVar4;
        piVar3 = (int *)piVar4[1];
        if ((int *)piVar5[10] != piVar4) {
          do {
            if ((code *)piVar1[9] != (code *)0x0) {
              (*(code *)piVar1[9])(*(undefined2 *)((int)piVar5 + 6),0xffffffff,piVar1[10]);
            }
            if (*piVar5 != 0) {
              FUN_0c642828();
            }
            iVar2 = *piVar1;
            *(int *)piVar1[1] = iVar2;
            *(int *)(iVar2 + 4) = piVar1[1];
            *piVar1 = 0;
            piVar1[1] = 0;
            if (*piVar5 != 0) {
              FUN_0c642850();
            }
            if (piVar1[4] != 0) {
              FUN_0c5f9cf0();
              piVar1[4] = 0;
            }
            if (piVar1[0xd] != 0) {
              FUN_0c641e9c();
              FUN_0c641dcc(piVar1[0xd]);
            }
            if (piVar1 == (int *)piVar5[9]) {
              piVar5[9] = 0;
            }
            FUN_0c5f9cf0(piVar1);
            piVar4 = (int *)piVar5[10];
            bVar6 = piVar3 != piVar4;
            piVar1 = piVar3;
            piVar3 = (int *)piVar3[1];
          } while (bVar6);
        }
        FUN_0c5f9cf0(piVar4);
        if (*piVar5 != 0) {
          FUN_0c642878();
        }
        FUN_0c5f9cf0(piVar5);
        piVar1 = (int *)piRam200e16bc[1];
        piVar5 = piRam200e16bc;
        while (piVar3 = piVar1, piVar5 != (int *)0x200e16b8) {
          if (*(ushort *)(piVar5 + 2) == param_1) {
            iVar2 = *piVar5;
            *piVar3 = iVar2;
            *(int *)(iVar2 + 4) = piVar5[1];
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c5f9cf0();
            piVar1 = (int *)piVar3[1];
            piVar5 = piVar3;
          }
          else {
            piVar1 = (int *)piVar3[1];
            piVar5 = piVar3;
          }
        }
        return 0;
      }
      piVar5 = (int *)piVar3[1];
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x200e16b8);
  }
  return 0xffffffff;
}


