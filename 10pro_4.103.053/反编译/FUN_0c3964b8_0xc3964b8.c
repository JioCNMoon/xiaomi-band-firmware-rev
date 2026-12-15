// FUN_0c3964b8 @ 0xc3964b8  (thumb)

int * FUN_0c3964b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r11;
  bool bVar10;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [16];
  
  FUN_0c399c6c(param_1[1]);
  iVar1 = FUN_0c3959fc();
  if (*(int **)(iVar1 + iRam201034a4) == param_1) goto LAB_0c39650c;
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc09f8c,0x2e,0x2cc0a004);
  FUN_0c9b2588(acStack_d8,&iStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c3964fc;
  iVar1 = *(int *)(iStack_b0 + -0xc);
  bVar10 = (*(uint *)((int)auStack_ac + iVar1) & 0xb0) == 0x20;
  if (bVar10) {
    unaff_r11 = 0;
  }
  uVar3 = 0x2cc09fd8;
  if (bVar10) {
    iVar5 = 0x28;
    uVar3 = 0x2cc0a000;
  }
  else {
    unaff_r11 = 0x28;
    iVar5 = 0;
  }
  piVar6 = *(int **)((int)auStack_ac + iVar1 + 0x14);
  if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)auStack_ac + iVar1 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar1) = uVar7;
    if (piVar6 != (int *)0x0) goto LAB_0c3965a2;
LAB_0c3965c0:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    uVar7 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
    if (piVar6 == (int *)0x0) goto LAB_0c3965c0;
LAB_0c3965a2:
    iVar8 = *(int *)((int)auStack_ac + iVar1 + 8);
    if (0x28 < iVar8) {
      if ((iVar5 == 0) ||
         (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc09fd8,0x28), iVar5 == 0x28)) {
        iVar5 = iVar8 + -0x28;
        if (iVar5 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
          iVar8 = (int)&uStack_d0 + 1;
        }
        else {
          uVar9 = iVar8 - 0x18U & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar9);
          uStack_d0 = uVar9 | 1;
          iStack_cc = iVar5;
          iStack_c8 = iVar8;
        }
        iVar8 = func_0x0c596e18(iVar8,uVar7);
        *(undefined1 *)(iVar8 + iVar5) = 0;
        iVar4 = uStack_d0 << 0x1f;
        iVar8 = iVar4;
        if (iVar4 < 0) {
          iVar8 = iStack_c8;
        }
        if (iVar4 >= 0) {
          iVar8 = (int)&uStack_d0 + 1;
        }
        iVar8 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar8);
        if (iVar5 == iVar8) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
          goto LAB_0c3965e8;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
      }
      goto LAB_0c3965c0;
    }
    if ((iVar5 != 0) &&
       (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc09fd8,0x28), iVar5 != 0x28))
    goto LAB_0c3965c0;
LAB_0c3965e8:
    if (unaff_r11 == 0) {
      *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar3,0x28);
      if (iVar5 != 0x28) goto LAB_0c3965c0;
      *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
    }
  }
LAB_0c3964fc:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
LAB_0c39650c:
  iVar1 = FUN_0c3959fc();
  *(undefined4 *)(iVar1 + iRam201034a4) = 0;
  piVar6 = (int *)param_1[4];
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  piVar6 = (int *)param_1[2];
  if ((piVar6 != (int *)0x0) && (iVar1 = piVar6[1], piVar6[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c9c1c5c(piVar6);
  }
  piVar6 = (int *)*param_1;
  *param_1 = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  return param_1;
}


