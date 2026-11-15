//  @ 0xc4cc20c  (thumb)

undefined4 FUN_0c4cc20c(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = (int *)piRam200aef44[1];
  piVar2 = piRam200aef44;
  if (piRam200aef44 != (int *)0x200aef40) {
    do {
      piVar4 = piVar6;
      piVar6 = (int *)piVar2[3];
      if (*(ushort *)((int)piVar6 + 6) == param_1) {
        piVar2 = (int *)piVar6[10];
        if (piVar2 != (int *)0x0) {
          if (*piVar6 != 0) {
            func_0x0c0ec354(*piVar6);
            piVar2 = (int *)piVar6[10];
          }
          piVar4 = (int *)piVar2[1];
          if (piVar4 != piVar2) {
            do {
              if (piVar4 == (int *)0x0) {
                do {
                    /* WARNING: Do nothing block with infinite loop */
                } while( true );
              }
              iVar3 = *piVar4;
              *(int *)piVar4[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
              func_0x0c0e0aa0(piVar4);
              piVar4 = (int *)((int *)piVar6[10])[1];
            } while (piVar4 != (int *)piVar6[10]);
          }
          func_0x0c0e0aa0();
          if (*piVar6 != 0) {
            func_0x0c0ec37c();
          }
        }
        if (piVar6[0xe] != 0) {
          func_0x0c0e9410();
          func_0x0c0e9368(piVar6[0xe]);
        }
        if (piVar6[0xf] != 0) {
          func_0x0c0e9410();
          func_0x0c0e9368(piVar6[0xf]);
        }
        if (piVar6[0xd] != 0) {
          func_0x0c0e9410();
          func_0x0c0e9368(piVar6[0xd]);
        }
        piVar2 = (int *)((int *)piVar6[9])[1];
        piVar4 = piVar2;
        piVar7 = (int *)piVar2[1];
        if ((int *)piVar6[9] != piVar2) {
          do {
            if ((code *)piVar4[8] != (code *)0x0) {
              (*(code *)piVar4[8])(*(undefined2 *)((int)piVar6 + 6),0xffffffff,piVar4[9]);
            }
            if (*piVar6 != 0) {
              func_0x0c0ec354();
            }
            iVar3 = *piVar4;
            *(int *)piVar4[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar4[1];
            *piVar4 = 0;
            piVar4[1] = 0;
            if (*piVar6 != 0) {
              func_0x0c0ec37c();
            }
            if (piVar4[4] != 0) {
              func_0x0c0e0aa0();
              piVar4[4] = 0;
            }
            if (piVar4[0xc] == 0) {
              func_0x0c0e0aa0(piVar4);
              piVar2 = (int *)piVar6[9];
              piVar5 = (int *)piVar7[1];
            }
            else {
              func_0x0c0e9410();
              func_0x0c0e9368(piVar4[0xc]);
              func_0x0c0e0aa0(piVar4);
              piVar2 = (int *)piVar6[9];
              piVar5 = (int *)piVar7[1];
            }
            bVar1 = piVar2 != piVar7;
            piVar4 = piVar7;
            piVar7 = piVar5;
          } while (bVar1);
        }
        func_0x0c0e0aa0(piVar2);
        if (*piVar6 != 0) {
          func_0x0c0ec730();
        }
        func_0x0c0e0aa0(piVar6);
        piVar2 = (int *)piRam200aef44[1];
        piVar6 = piRam200aef44;
        while (piVar4 = piVar2, piVar6 != (int *)0x200aef40) {
          if (*(ushort *)(piVar6 + 2) == param_1) {
            iVar3 = *piVar6;
            *piVar4 = iVar3;
            *(int *)(iVar3 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
            func_0x0c0e0aa0();
            piVar2 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
          else {
            piVar2 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        return 0;
      }
      piVar6 = (int *)piVar4[1];
      piVar2 = piVar4;
    } while (piVar4 != (int *)0x200aef40);
  }
  return 0xffffffff;
}


