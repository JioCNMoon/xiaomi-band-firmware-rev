// FUN_0c30ff70 @ 0xc30ff70  (thumb)

undefined4 FUN_0c30ff70(int param_1,short *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  iVar9 = param_4 + 3;
  iVar8 = *(int *)(param_2 + 2);
  bVar1 = *(byte *)(param_2 + 4);
  iVar7 = param_1 + iVar9 * 8;
  if (*param_2 == param_2[1]) {
    FUN_0c30ff2a();
    uVar6 = 0;
  }
  else {
    if ((param_3 & 1) == 0) {
      param_3 = param_3 << 0x1e;
      if ((int)param_3 < 0) {
        if (bVar1 == 2) {
          bVar4 = 0;
          piVar10 = (int *)0x0;
          for (piVar5 = *(int **)(param_1 + iVar9 * 8); piVar5 != (int *)0x0;
              piVar5 = (int *)piVar5[-2]) {
            param_3 = (uint)*(byte *)(*piVar5 + 8);
            if (param_3 == 2) {
              if (piVar10 == (int *)0x0) {
                piVar10 = piVar5;
              }
              bVar4 = bVar4 + 1;
            }
          }
          if (0x62 < bVar4) {
            FUN_0c46a6f2(iVar7,piVar10,0,param_3,param_4);
            FUN_0c30ff2a(param_1,*piVar10);
            FUN_0c070790(piVar10 + -2);
          }
        }
        bVar4 = bVar1 * '\x06';
        for (piVar10 = *(int **)(param_1 + iVar9 * 8 + 4); piVar10 != (int *)0x0;
            piVar10 = (int *)piVar10[-1]) {
          if (((*(int *)(*piVar10 + 4) == iVar8) ||
              (bVar2 = *(byte *)(*piVar10 + 8), bVar1 <= bVar2)) || (bVar4 == 0)) goto LAB_0c30ffa0;
          if (bVar4 < bVar2) {
            bVar4 = 0;
          }
          else {
            bVar4 = bVar4 - bVar2;
          }
        }
      }
    }
    else {
      *(undefined1 *)(param_2 + 4) = 0xff;
    }
    piVar10 = (int *)0x0;
LAB_0c30ffa0:
    puVar3 = (undefined4 *)FUN_0c30e73e(4);
    *puVar3 = param_2;
    if (piVar10 == (int *)0x0) {
      FUN_0c30e82e(iVar7,puVar3);
    }
    else {
      FUN_0c30e8a8(iVar7,piVar10[-2],puVar3);
    }
    uVar6 = 1;
  }
  FUN_0c30e100(param_1);
  return uVar6;
}


