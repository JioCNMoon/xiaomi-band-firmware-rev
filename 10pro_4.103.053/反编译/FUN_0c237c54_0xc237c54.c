// FUN_0c237c54 @ 0xc237c54  (thumb)

void FUN_0c237c54(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  
  piVar5 = *(int **)(param_3 + 0x10);
  uVar8 = *(uint *)((int)piVar5 + ~((piVar5[6] & 0x32U) << 2 ^ 3));
  do {
    if (uVar8 == 0) {
LAB_0c237c98:
      *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
      return;
    }
    iVar9 = uVar8 + 0x1fffffff;
    piVar7 = piVar5 + iVar9 * 2 + 0xc;
    if (piVar7[1] == 0x32) {
      bVar1 = *(byte *)((int)piVar7 + 3);
      if ((bVar1 & 0xc) != 0) {
        if ((char)piVar5[4] != '\0') {
          if (*piVar5 == 1) {
            iVar9 = *(int *)(param_1 + 0x10);
            uVar8 = (uint)piVar5[5] >> (0x20U - *(int *)(iVar9 + 200) & 0xff);
            piVar10 = *(int **)(*(int *)(iVar9 + 0xd4) + uVar8 * 4);
            piVar4 = (int *)(*(int *)(iVar9 + 0xd4) + uVar8 * 4);
            if (piVar5 != piVar10) {
              do {
                piVar4 = piVar10;
                piVar10 = (int *)piVar4[10];
              } while (piVar5 != piVar10);
              piVar4 = piVar4 + 10;
            }
            *piVar4 = piVar5[10];
            *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + -1;
            *(undefined1 *)(piVar5 + 4) = 0;
          }
          else {
            iVar2 = FUN_0c236c8c(param_1);
            if (iVar2 == 0) {
              return;
            }
            uVar3 = *(undefined4 *)(param_1 + 0x10);
            iVar6 = **(int **)(param_3 + 0x10) + -1;
            **(int **)(param_3 + 0x10) = iVar6;
            if (iVar6 < 1) {
              FUN_0c215bc4(uVar3);
            }
            *(int *)(param_3 + 0x10) = iVar2;
            piVar7 = (int *)(iVar2 + 0x30 + iVar9 * 8);
          }
        }
        *(byte *)((int)piVar7 + 3) =
             *(byte *)((int)piVar7 + 3) & 3 | (byte)((bVar1 >> 2 & 0x3c) << 2);
      }
      goto LAB_0c237c98;
    }
    uVar8 = piVar5[iVar9 * 2 + 0xc] & 0x3ffffff;
  } while( true );
}


