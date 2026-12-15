// FUN_0c398ed4 @ 0xc398ed4  (thumb)

void FUN_0c398ed4(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [16];
  
  uVar6 = *(uint *)(param_2 + 0x10);
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    uVar6 = uVar6 | 2;
  }
  if (*(int *)(param_4 + 0x10) != 0) {
    uVar6 = uVar6 | 4;
  }
  piVar1 = (int *)param_1[6];
  piVar2 = param_1 + 2;
  param_1[6] = 0;
  if (piVar1 == piVar2) {
    (**(code **)(param_1[2] + 0x10))(piVar2);
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  iVar5 = *(int *)(param_2 + 0x10);
  if (iVar5 == 0) {
    param_1[6] = 0;
  }
  else if (iVar5 == param_2) {
    param_1[6] = piVar2;
    (**(code **)(**(int **)(param_2 + 0x10) + 0xc))(*(int **)(param_2 + 0x10),piVar2);
  }
  else {
    param_1[6] = iVar5;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  piVar1 = (int *)param_1[0xc];
  piVar2 = param_1 + 8;
  param_1[0xc] = 0;
  if (piVar1 == piVar2) {
    (**(code **)(param_1[8] + 0x10))(piVar2);
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  iVar5 = *(int *)(param_3 + 0x10);
  if (iVar5 == 0) {
    param_1[0xc] = 0;
  }
  else if (iVar5 == param_3) {
    param_1[0xc] = piVar2;
    (**(code **)(**(int **)(param_3 + 0x10) + 0xc))(*(int **)(param_3 + 0x10),piVar2);
  }
  else {
    param_1[0xc] = iVar5;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  piVar1 = (int *)param_1[0x12];
  piVar2 = param_1 + 0xe;
  param_1[0x12] = 0;
  if (piVar1 == piVar2) {
    (**(code **)(param_1[0xe] + 0x10))(piVar2);
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  iVar5 = *(int *)(param_4 + 0x10);
  if (iVar5 == 0) {
    param_1[0x12] = 0;
  }
  else if (iVar5 == param_4) {
    param_1[0x12] = piVar2;
    (**(code **)(**(int **)(param_4 + 0x10) + 0xc))(*(int **)(param_4 + 0x10),piVar2);
  }
  else {
    param_1[0x12] = iVar5;
    *(undefined4 *)(param_4 + 0x10) = 0;
  }
  iVar5 = FUN_0c279504(*param_1,uVar6,0xc396a99);
  if (iVar5 == 0) {
    return;
  }
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0xc5,0x2cbe4984);
  FUN_0c9b2588(acStack_d8,&iStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c39904c;
  iVar5 = *(int *)(iStack_b0 + -0xc);
  uVar4 = 0x2cc0a378;
  if ((*(uint *)((int)auStack_ac + iVar5) & 0xb0) == 0x20) {
    iVar7 = 0x58;
    iVar8 = 0;
    uVar4 = 0x2cc0a3d0;
  }
  else {
    iVar7 = 0;
    iVar8 = 0x58;
  }
  piVar1 = *(int **)((int)auStack_ac + iVar5 + 0x14);
  if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)auStack_ac + iVar5 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar5) = uVar6;
  }
  else {
    uVar6 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
  }
  if (piVar1 != (int *)0x0) {
    iVar9 = *(int *)((int)auStack_ac + iVar5 + 8);
    if (iVar9 < 0x59) {
      if ((iVar7 == 0) ||
         (iVar7 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc0a378,0x58), iVar7 == 0x58)) {
LAB_0c3990be:
        if (iVar8 == 0) {
          *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
          goto LAB_0c39904c;
        }
        iVar7 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar4,0x58);
        if (iVar7 == 0x58) {
          *(undefined4 *)((int)auStack_ac + iVar5 + 8) = 0;
          goto LAB_0c39904c;
        }
      }
    }
    else if ((iVar7 == 0) ||
            (iVar7 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc0a378,0x58), iVar7 == 0x58)) {
      iVar7 = iVar9 + -0x58;
      if (iVar7 < 0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar7 * '\x02');
        iVar9 = (int)&uStack_d0 + 1;
      }
      else {
        uVar10 = iVar9 - 0x48U & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uVar10);
        uStack_d0 = uVar10 | 1;
        iStack_cc = iVar7;
        iStack_c8 = iVar9;
      }
      iVar9 = func_0x0c596e18(iVar9,uVar6,iVar7);
      *(undefined1 *)(iVar9 + iVar7) = 0;
      iVar3 = uStack_d0 << 0x1f;
      iVar9 = iVar3;
      if (iVar3 < 0) {
        iVar9 = iStack_c8;
      }
      if (iVar3 >= 0) {
        iVar9 = (int)&uStack_d0 + 1;
      }
      iVar9 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar9,iVar7);
      if (iVar7 == iVar9) {
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
        goto LAB_0c3990be;
      }
      if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
      }
    }
  }
  FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
               *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
LAB_0c39904c:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
  return;
}


