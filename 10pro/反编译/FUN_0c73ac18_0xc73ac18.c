// FUN_0c73ac18 @ 0xc73ac18  (thumb)

undefined4 FUN_0c73ac18(int param_1,short *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  short *psVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  
  iVar10 = *(int *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 4);
  if (*param_2 == param_2[1]) {
    if ((char)param_2[5] < '\0') {
      psVar4 = (short *)ctrl_data_init(4);
      psVar4[0] = 0;
      psVar4[1] = 0;
      *psVar4 = param_2[3];
      psVar4[1] = (short)*(undefined4 *)(param_2 + 2);
      FUN_0c736ae4(param_1,0,psVar4,4,0x79);
    }
    status_init(param_2);
    uVar8 = 0;
  }
  else {
    param_4 = param_4 + 3;
    iVar11 = param_1 + param_4 * 8;
    FUN_0c7343b4(iVar11);
    if ((param_3 & 1) == 0) {
      if ((param_3 & 2) != 0) {
        piVar9 = (int *)0x0;
        piVar5 = piVar9;
        if ((bVar2 == 2) && (piVar5 = *(int **)(param_1 + param_4 * 8), piVar5 != (int *)0x0)) {
          bVar6 = 0;
          piVar12 = (int *)0x0;
          do {
            if (*(char *)(*piVar5 + 8) == '\x02') {
              if (piVar12 == (int *)0x0) {
                piVar12 = piVar5;
              }
              bVar6 = bVar6 + 1;
            }
            if ((iVar10 != *(int *)(*piVar5 + 4)) && (piVar9 == (int *)0x0)) {
              piVar9 = piVar5;
            }
            piVar5 = (int *)piVar5[-2];
          } while (piVar5 != (int *)0x0);
          piVar5 = piVar9;
          if (0x62 < bVar6) {
            FUN_0c72ad28(iVar11,piVar12);
            iVar7 = *piVar12;
            if (*(char *)(iVar7 + 10) < '\0') {
              puVar3 = (undefined4 *)ctrl_data_init(4);
              *puVar3 = 0;
              *(undefined2 *)puVar3 = *(undefined2 *)(iVar7 + 6);
              *(short *)((int)puVar3 + 2) = (short)*(undefined4 *)(iVar7 + 4);
              FUN_0c736ae4(param_1,0,puVar3,4,0x79);
            }
            status_init(iVar7);
            status_init(piVar12 + -2);
          }
        }
        piVar9 = *(int **)(param_1 + param_4 * 8 + 4);
        bVar6 = bVar2 * '\x06';
        while (piVar9 != (int *)0x0) {
          if ((((*(int *)(*piVar9 + 4) == iVar10) ||
               (bVar1 = *(byte *)(*piVar9 + 8), bVar2 <= bVar1)) || (piVar5 == piVar9)) ||
             (bVar6 == 0)) {
            puVar3 = (undefined4 *)FUN_0c72ac14(4);
            *puVar3 = param_2;
            FUN_0c72ac90(iVar11,piVar9[-2]);
            goto LAB_0c73ac5c;
          }
          piVar9 = (int *)piVar9[-1];
          if (bVar6 < bVar1) {
            bVar6 = 0;
          }
          else {
            bVar6 = bVar6 - bVar1;
          }
        }
      }
      puVar3 = (undefined4 *)FUN_0c72ac14(4);
      *puVar3 = param_2;
    }
    else {
      *(undefined1 *)(param_2 + 4) = 0xff;
      puVar3 = (undefined4 *)FUN_0c72ac14(4);
      *puVar3 = param_2;
    }
    FUN_0c72ac60(iVar11,puVar3);
LAB_0c73ac5c:
    uVar8 = 1;
  }
  FUN_0c73ab90(param_1);
  return uVar8;
}


