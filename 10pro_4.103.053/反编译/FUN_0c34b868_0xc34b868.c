// FUN_0c34b868 @ 0xc34b868  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c34b868(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 auStack_24 [2];
  
  iVar10 = *param_1;
  iVar2 = FUN_0c278dfc(param_1,auStack_24);
  if (iVar2 != 0) goto LAB_0c34b93a;
  if ((param_3 & 4) != 0 || param_2 != 0) {
    FUN_0c279b1c(iVar10 + 0x24);
    if (*(int *)(iVar10 + 4) != 0) {
      iVar2 = FUN_0c367338(6);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cbfab58,0x2cd9f9d4);
      }
      FUN_0c349598(*(undefined4 *)(iVar10 + 4));
      *(undefined4 *)(iVar10 + 4) = 0;
    }
    if (*(int *)(iVar10 + 0x78) == 0) {
      return;
    }
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfab74,0x2cd9fabc,param_2,param_3);
    }
    (**(code **)(iVar10 + 0x78))(iVar10,0,param_2);
    return;
  }
  if ((param_3 & 1) == 0) {
    return;
  }
  iVar8 = *param_1;
  puVar9 = *(uint **)(iVar8 + 0x48);
  iVar2 = FUN_0ca5ce20(auStack_24[0],*(int *)(iVar8 + 0x44) + (int)puVar9,
                       0x2dc - *(int *)(iVar8 + 0x44),0);
  if (iVar2 == 0) {
    if (*(int *)(iVar8 + 4) != 0) {
      iVar2 = FUN_0c367338(6);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cbfab58,0x2cd9f9d4);
      }
      FUN_0c349598(*(undefined4 *)(iVar8 + 4));
    }
    *(undefined4 *)(iVar8 + 4) = 0;
    return;
  }
  if (-1 < iVar2) {
    iVar2 = iVar2 + *(int *)(iVar8 + 0x44);
    if (iVar2 != 0x2dc) {
      *(int *)(iVar8 + 0x44) = iVar2;
      return;
    }
    *(undefined4 *)(iVar8 + 0x44) = 0;
    uVar7 = *puVar9;
    if (uVar7 - 1 < 0x102) {
LAB_0c34b9a6:
      if (*(int *)(iVar8 + 0x4c) == 0) {
        return;
      }
      func_0x0c595e30(*(int *)(iVar8 + 0x4c),puVar9,0x2dc);
      FUN_0c279b1c(iVar8 + 0x24);
      return;
    }
    if ((int)(uVar7 << 7) < 0) {
      if ((uVar7 & 0xff0000) != 0) {
LAB_0c34b9c4:
        piVar3 = (int *)FUN_0ca57fd4(0x2e8);
        if (piVar3 != (int *)0x0) {
          piVar3[2] = iVar8;
          func_0x0c595e30(piVar3 + 3,puVar9,0x2dc);
          if (*(int *)(iVar8 + 0x3c) != 0) {
            iVar2 = iVar8 + 0x5c;
            FUN_0c2799f4(iVar2);
            if (*(int *)(iVar8 + 0x40) == 0) {
              uVar5 = FUN_0ca57fd4(0x44);
              uVar1 = _FUN_0c34ba94;
              *(undefined4 *)(iVar8 + 0x40) = uVar5;
              iVar6 = FUN_0c27e970(*(undefined4 *)(iVar8 + 0x3c),uVar5,uVar1);
              if (iVar6 != 0) {
                FUN_0c279a10(iVar2);
                FUN_0ca57f88(piVar3);
                goto LAB_0c34b93a;
              }
              **(int **)(iVar8 + 0x40) = iVar8;
            }
            iVar10 = *(int *)(iVar8 + 0x54);
            *piVar3 = iVar8 + 0x50;
            piVar3[1] = iVar10;
            **(int **)(iVar8 + 0x54) = (int)piVar3;
            *(int **)(iVar8 + 0x54) = piVar3;
            FUN_0c27ea2c(*(undefined4 *)(iVar8 + 0x40));
            FUN_0c279a10(iVar2);
            return;
          }
          piVar4 = (int *)FUN_0ca58054(0x40);
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar3;
            iVar2 = FUN_0c27e734(*(undefined4 *)(iVar8 + 0x38),piVar4,0xc34b6c9,_FUN_0c34ba8c);
            if (iVar2 == 0) {
              return;
            }
            FUN_0ca57f88(piVar4);
          }
          FUN_0ca57f88(piVar3);
        }
        goto LAB_0c34b93a;
      }
    }
    else {
      if ((uVar7 & 0xff0000) != 0) goto LAB_0c34b9a6;
      if (uVar7 - 0x105 < 0x79) goto LAB_0c34b9c4;
    }
    FUN_0ca3dfe4(0x2cbfaaa4,0x134,0);
  }
  piVar3 = (int *)FUN_0ca40254();
  if ((*piVar3 == 4) || (piVar3 = (int *)FUN_0ca40254(), *piVar3 == 0xb)) {
    return;
  }
LAB_0c34b93a:
  if (*(int *)(iVar10 + 4) != 0) {
    iVar2 = FUN_0c367338(6);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cbfab58,0x2cd9f9d4);
    }
    FUN_0c349598(*(undefined4 *)(iVar10 + 4));
  }
  *(undefined4 *)(iVar10 + 4) = 0;
  return;
}


