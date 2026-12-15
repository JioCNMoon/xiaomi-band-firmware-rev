// FUN_0c396b18 @ 0xc396b18  (thumb)

void FUN_0c396b18(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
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
  
  iVar1 = param_1 + 0x18;
  if (*(int *)(param_1 + 0x14) == iVar1) goto LAB_0c396bda;
  FUN_0c395238(auStack_c4,0x2cbbff20,5,0x2cc0a03c,0x6b,0x2cbc4c18);
  FUN_0c9b2588(acStack_d8,&iStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c396bc8;
  iVar1 = *(int *)(iStack_b0 + -0xc);
  bVar10 = (*(uint *)((int)auStack_ac + iVar1) & 0xb0) == 0x20;
  if (bVar10) {
    unaff_r10 = 0;
  }
  uVar4 = 0x2cc0a014;
  if (bVar10) {
    uVar4 = 0x2cc0a03a;
    iVar5 = 0x26;
  }
  else {
    iVar5 = 0;
    unaff_r10 = 0x26;
  }
  piVar7 = *(int **)((int)auStack_ac + iVar1 + 0x14);
  if (*(uint *)((int)auStack_64 + iVar1) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d0,(int)auStack_ac + iVar1 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
    uVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d0);
    *(uint *)((int)auStack_64 + iVar1) = uVar6;
    if (piVar7 != (int *)0x0) goto LAB_0c396b94;
LAB_0c396bb2:
    FUN_0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                 *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
  else {
    uVar6 = *(uint *)((int)auStack_64 + iVar1) & 0xff;
    if (piVar7 == (int *)0x0) goto LAB_0c396bb2;
LAB_0c396b94:
    iVar8 = *(int *)((int)auStack_ac + iVar1 + 8);
    if (0x26 < iVar8) {
      if ((iVar5 == 0) ||
         (iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a014,0x26), iVar5 == 0x26)) {
        iVar5 = iVar8 + -0x26;
        if (iVar5 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)iVar5 * '\x02');
          iVar8 = (int)&uStack_d0 + 1;
        }
        else {
          uVar9 = iVar8 - 0x16U & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar9);
          uStack_d0 = uVar9 | 1;
          iStack_cc = iVar5;
          iStack_c8 = iVar8;
        }
        iVar8 = func_0x0c596e18(iVar8,uVar6);
        *(undefined1 *)(iVar8 + iVar5) = 0;
        iVar3 = uStack_d0 << 0x1f;
        iVar8 = iVar3;
        if (iVar3 < 0) {
          iVar8 = iStack_c8;
        }
        if (iVar3 >= 0) {
          iVar8 = (int)&uStack_d0 + 1;
        }
        iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar8);
        if (iVar5 == iVar8) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
          goto LAB_0c396bf6;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
      }
      goto LAB_0c396bb2;
    }
    if ((iVar5 != 0) &&
       (iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,0x2cc0a014,0x26), iVar5 != 0x26))
    goto LAB_0c396bb2;
LAB_0c396bf6:
    if (unaff_r10 == 0) {
      *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,uVar4,0x26);
      if (iVar5 != 0x26) goto LAB_0c396bb2;
      *(undefined4 *)((int)auStack_ac + iVar1 + 8) = 0;
    }
  }
LAB_0c396bc8:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c39529c(auStack_c4);
  iVar1 = *(int *)(param_1 + 0x14);
LAB_0c396bda:
  *(undefined4 *)(iVar1 + 0x18) = 1;
  return;
}


