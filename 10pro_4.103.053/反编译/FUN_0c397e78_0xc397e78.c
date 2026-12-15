// FUN_0c397e78 @ 0xc397e78  (thumb)

undefined4 * FUN_0c397e78(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r10;
  int iVar8;
  uint uVar9;
  bool bVar10;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [20];
  int iStack_b0;
  uint auStack_ac [18];
  uint auStack_64 [16];
  
  iVar1 = FUN_0c2794b8(*param_1);
  if (iVar1 != 0) {
    FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0xb2,0x2cc0a298);
    FUN_0c9b2588(acStack_d8,&iStack_b0);
    if (acStack_d8[0] == '\0') goto LAB_0c397f7c;
    iVar1 = *(int *)(iStack_b0 + -0xc);
    bVar10 = (*(uint *)((int)auStack_ac + iVar1) & 0xb0) == 0x20;
    if (bVar10) {
      unaff_r10 = 0;
    }
    uVar5 = 0x2cc0a26c;
    if (bVar10) {
      uVar5 = 0x2cc0a297;
      iVar6 = 0x2b;
    }
    else {
      iVar6 = 0;
      unaff_r10 = 0x2b;
    }
    piVar2 = *(int **)((int)auStack_ac + iVar1 + 0x14);
    if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
      FUN_0c9b212c(&uStack_d0,(int)auStack_ac + iVar1 + -4);
      piVar3 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
      uVar7 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c9b60ec(&uStack_d0);
      *(uint *)((int)auStack_64 + iVar1) = uVar7;
    }
    else {
      uVar7 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
    }
    if (piVar2 == (int *)0x0) {
LAB_0c397f66:
      FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                   *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
    }
    else {
      iVar8 = *(int *)((int)auStack_ac + iVar1 + 8);
      if (0x2b < iVar8) {
        if ((iVar6 == 0) ||
           (iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,0x2cc0a26c,0x2b), iVar6 == 0x2b)) {
          iVar6 = iVar8 + -0x2b;
          if (iVar6 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar6 * '\x02');
            iVar8 = (int)&uStack_d0 + 1;
          }
          else {
            uVar9 = iVar8 - 0x1bU & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar9);
            uStack_d0 = uVar9 | 1;
            iStack_cc = iVar6;
            iStack_c8 = iVar8;
          }
          iVar8 = func_0x0c596e18(iVar8,uVar7);
          *(undefined1 *)(iVar8 + iVar6) = 0;
          iVar4 = uStack_d0 << 0x1f;
          iVar8 = iVar4;
          if (iVar4 < 0) {
            iVar8 = iStack_c8;
          }
          if (iVar4 >= 0) {
            iVar8 = (int)&uStack_d0 + 1;
          }
          iVar8 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar8);
          if (iVar6 == iVar8) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c397fce;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c397f66;
      }
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,0x2cc0a26c,0x2b), iVar6 != 0x2b))
      goto LAB_0c397f66;
LAB_0c397fce:
      if (unaff_r10 == 0) {
        *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
      }
      else {
        iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,uVar5,0x2b);
        if (iVar6 != 0x2b) goto LAB_0c397f66;
        *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
      }
    }
LAB_0c397f7c:
    FUN_0c9b27e8(acStack_d8);
    FUN_0c39529c(auStack_c4);
  }
  FUN_0c27abf4(*param_1,0);
  FUN_0c278508(*param_1,0xc396a59);
  piVar2 = (int *)param_1[0x12];
  if (piVar2 == param_1 + 0xe) {
    (**(code **)(*piVar2 + 0x10))();
    piVar2 = (int *)param_1[0xc];
    if (piVar2 == param_1 + 8) goto LAB_0c397f9e;
  }
  else {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    piVar2 = (int *)param_1[0xc];
    if (piVar2 == param_1 + 8) {
LAB_0c397f9e:
      (**(code **)(*piVar2 + 0x10))();
      piVar2 = (int *)param_1[6];
      if (piVar2 == param_1 + 2) goto LAB_0c397fae;
      goto LAB_0c397ec8;
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  piVar2 = (int *)param_1[6];
  if (piVar2 == param_1 + 2) {
LAB_0c397fae:
    (**(code **)(*piVar2 + 0x10))();
    return param_1;
  }
LAB_0c397ec8:
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  return param_1;
}


