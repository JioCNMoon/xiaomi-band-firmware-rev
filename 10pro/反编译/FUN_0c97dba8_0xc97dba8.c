// FUN_0c97dba8 @ 0xc97dba8  (thumb)

void FUN_0c97dba8(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  
  iVar2 = *(int *)(iRam2013dbdc + 4);
  if (iRam2013dbdc != 0x2013dbd8) {
    piVar3 = (int *)(iRam2013dbdc + -0x90);
    do {
      piVar6 = (int *)(iVar2 + -0x90);
      iVar4 = *piVar3;
      iVar1 = piVar3[1];
      if (iVar1 == param_2 && iVar4 == param_1) {
        piVar3[0x28] = 0;
        if ((param_3 != 0) && (*(char *)((int)piVar3 + 0xb9) == '\0')) {
          FUN_0c130d20(6,0x2cca921c,0x2cca920c,0x2cdb9368,iVar4,iVar1);
          iVar2 = piVar3[0x24];
          *(int *)piVar3[0x25] = iVar2;
          *(int *)(iVar2 + 4) = piVar3[0x25];
          piVar3[0x24] = 0;
          piVar3[0x25] = 0;
          if (param_4 != (code *)0x0) {
            piVar6 = (int *)piVar3[0x26];
            if ((char)piVar3[0x2e] == '\0') {
              (*param_4)(*piVar3,piVar3[1],piVar6[2]);
            }
            else if ((char)piVar3[0x2e] == '\x01') {
              (*param_4)(*piVar3,piVar3[1],piVar6[0xb]);
            }
            else {
              iVar2 = *piVar6;
              bVar5 = 0;
              if ((char)piVar6[1] != '\0') {
                do {
                  (*param_4)(*piVar3,piVar3[1],*(undefined4 *)(iVar2 + 0x2c));
                  bVar5 = bVar5 + 1;
                  iVar2 = iVar2 + 0x34;
                } while (bVar5 < *(byte *)(piVar6 + 1));
              }
            }
          }
          FUN_0c2239dc(piVar3 + 2);
          FUN_0c21b874(piVar3 + 2,&UNK_0ca3e721);
          return;
        }
        FUN_0c130d20(6,0x2cca9244,0x2cca920c,0x2cdb9368,iVar4,iVar1,(char)piVar3[0x2e]);
        if ((piVar3[0x27] != 0) && (iVar2 = (int)(short)piVar3[0x29], iVar2 != -1)) {
          *(undefined1 *)(piVar3[0x27] + iVar2 * 0x10 + 8) = 0;
          *(undefined1 *)(piVar3[0x27] + iVar2 * 0x10 + 9) = 0;
          *(undefined2 *)(piVar3 + 0x29) = 0xffff;
        }
        FUN_0c2239dc(piVar3 + 2);
        if (piVar3[1] != iRam200eb42c || *piVar3 != iRam200eb428) {
          return;
        }
        iRam200eb428 = 5;
        iRam200eb42c = 0;
        return;
      }
      iVar2 = *(int *)(iVar2 + 4);
      piVar3 = piVar6;
    } while (piVar6 != (int *)0x2013db48);
  }
  return;
}


