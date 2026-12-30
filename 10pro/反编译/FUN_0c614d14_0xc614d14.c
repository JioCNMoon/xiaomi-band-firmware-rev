// FUN_0c614d14 @ 0xc614d14  (thumb)

void FUN_0c614d14(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  if (param_2 == param_3) {
    return;
  }
  do {
    piVar6 = (int *)(*(int *)(param_2 + 0x10) + (0x18 << *(sbyte *)(param_2 + 7)));
    iVar2 = FUN_0c61da94(param_2);
    iVar4 = 0;
    if (iVar2 != 0) {
      do {
        while( true ) {
          iVar7 = *(int *)(param_2 + 0xc) + iVar4 * 0x10;
          if (((int)((uint)*(byte *)(iVar7 + 8) << 0x19) < 0) &&
             (iVar3 = *(int *)(*(int *)(param_2 + 0xc) + iVar4 * 0x10), iVar3 != 0)) break;
LAB_0c614d4a:
          iVar4 = iVar4 + 1;
          if (iVar2 == iVar4) goto LAB_0c614d86;
        }
        if ((*(byte *)(iVar3 + 4) & 0xf) != 4) {
          if ((*(byte *)(iVar3 + 5) & 0x18) != 0) {
            *(undefined1 *)(iVar7 + 8) = 0x10;
          }
          goto LAB_0c614d4a;
        }
        if ((*(byte *)(iVar3 + 5) & 0x18) == 0) goto LAB_0c614d4a;
        iVar4 = iVar4 + 1;
        FUN_0c6148d4(param_1);
      } while (iVar2 != iVar4);
    }
LAB_0c614d86:
    piVar5 = *(int **)(param_2 + 0x10);
joined_r0x0c614d8a:
    if (piVar5 < piVar6) {
      do {
        bVar1 = *(byte *)(piVar5 + 2);
        if (((bVar1 & 0x40) == 0) || (iVar2 = *piVar5, iVar2 == 0)) {
joined_r0x0c614e08:
          if ((bVar1 & 0xf) != 0) goto LAB_0c614de0;
        }
        else {
          if ((*(byte *)(iVar2 + 4) & 0xf) == 4) {
            if ((*(byte *)(iVar2 + 5) & 0x18) != 0) {
              FUN_0c6148d4(param_1);
              bVar1 = *(byte *)(piVar5 + 2);
            }
            goto joined_r0x0c614e08;
          }
          if ((*(byte *)(iVar2 + 5) & 0x18) == 0) goto joined_r0x0c614e08;
          *(undefined1 *)(piVar5 + 2) = 0x10;
        }
        if ((int)((uint)*(byte *)((int)piVar5 + 9) << 0x19) < 0) {
          bVar8 = (*(byte *)(piVar5[4] + 5) & 0x18) != 0;
          if (bVar8) {
            *(undefined1 *)((int)piVar5 + 9) = 5;
          }
          if (bVar8) {
            piVar5[4] = 0;
          }
        }
        piVar5 = piVar5 + 6;
        if (piVar6 <= piVar5) break;
      } while( true );
    }
    param_2 = *(int *)(param_2 + 0x1c);
    if (param_3 == param_2) {
      return;
    }
  } while( true );
LAB_0c614de0:
  piVar5 = piVar5 + 6;
  goto joined_r0x0c614d8a;
}


