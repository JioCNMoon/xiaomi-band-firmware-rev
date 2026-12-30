// FUN_0c442f7a @ 0xc442f7a  (thumb)

undefined4 FUN_0c442f7a(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  if (*(int *)(param_1 + 0xc30) == 0) {
    uVar2 = 3;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x8ac);
    if (iVar6 + 1 < 0 == SCARRY4(iVar6,1)) {
      iVar7 = 0;
      uVar10 = 0;
      piVar9 = (int *)0x0;
      piVar4 = *(int **)(param_1 + 0xc24);
      for (piVar8 = piVar4; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
        iVar11 = *piVar8;
        iVar3 = free_incoming_data(*(undefined4 *)(iVar11 + 0xc));
        if (((iVar3 != 0) && ((int)((uint)*(byte *)(iVar11 + 0x18) << 0x1f) < 0)) &&
           (iVar6 == *(int *)(iVar11 + 0x14))) {
          uVar10 = uVar10 + 1;
          iVar7 = iVar11;
          piVar9 = piVar8;
        }
      }
      if (uVar10 != 0) {
        if (uVar10 <= param_3) {
          return 1;
        }
        if (param_3 == uVar10 - 1) {
LAB_0c44302a:
          *param_4 = param_1 + 0xc34;
          *(undefined4 *)(param_1 + 0xc34) = *(undefined4 *)(iVar7 + 0xc);
          uVar2 = *(undefined4 *)(iVar7 + 0x10);
          *(uint *)(param_1 + 0xc3c) = uVar10;
          *(undefined4 *)(param_1 + 0xc38) = uVar2;
          *(uint *)(param_1 + 0xc40) = param_3;
          bVar1 = *(byte *)(iVar7 + 0x18);
          *(int **)(param_1 + 0xc48) = piVar9;
          *(uint *)(param_1 + 0xc44) = bVar1 | 0x8000000;
          return 0;
        }
        uVar5 = 0;
        for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
          iVar7 = *piVar4;
          iVar3 = free_incoming_data(*(undefined4 *)(iVar7 + 0xc));
          if (((iVar3 != 0) && ((int)((uint)*(byte *)(iVar7 + 0x18) << 0x1f) < 0)) &&
             ((iVar6 == *(int *)(iVar7 + 0x14) &&
              (bVar12 = param_3 == uVar5, uVar5 = uVar5 + 1, piVar9 = piVar4, bVar12))))
          goto LAB_0c44302a;
        }
      }
      uVar2 = 2;
    }
    else {
      uVar2 = 4;
    }
  }
  return uVar2;
}


