// FUN_0c281b38 @ 0xc281b38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c281b38(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [26];
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = param_5;
  if (param_4 != 0) {
    if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
      iVar2 = -0x16;
    }
    else {
      iVar2 = func_0x0c5975d8(param_2);
      uVar6 = iVar2 + 1;
      iVar2 = func_0x0c5975d8(param_3);
      uVar7 = iVar2 + 1;
      if ((uVar6 < 0x80) && (uVar7 < 0x100)) {
        iStack_2c = uVar6 + uVar7 + 0x5c;
        iVar2 = FUN_0ca57fd4(iStack_2c);
        if (iVar2 != 0) {
          func_0x0c596e18(iVar2,0,iStack_2c);
          iVar5 = iVar2 + 0x5c;
          if (uVar6 != 0) {
            *(int *)(iVar2 + 0x4c) = iVar5;
            iStack_2c = iVar5;
            func_0x0c595e30(iVar5,param_2,uVar6);
            iVar5 = iStack_2c;
          }
          if (uVar7 != 0) {
            *(uint *)(iVar2 + 0x50) = iVar5 + uVar6;
            func_0x0c595e30(iVar5 + uVar6,param_3,uVar7);
          }
          *(undefined4 *)(iVar2 + 0x44) = uStack_30;
          *(int *)(iVar2 + 0x40) = param_4;
          *(int *)iVar2 = iVar2;
          *(undefined1 *)(iVar2 + 0x48) = 1;
          *(undefined1 *)(iVar2 + 4) = 7;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(int *)(iVar2 + 0x20) = param_1;
          *(undefined4 *)(iVar2 + 0x24) = 0xc281ae5;
          *(undefined4 *)(iVar2 + 0x28) = 0xc281ab1;
          uVar1 = FUN_0c27bb18();
          FUN_0c279ac8(uVar1,0xc27e06d);
          *(int *)(iVar2 + 0x34) = param_1;
          *(undefined4 *)(iVar2 + 0x2c) = 0xc27de1d;
          *(undefined4 *)(iVar2 + 0x30) = 0xc27e235;
          iVar5 = FUN_0c27bb18();
          FUN_0c2799f4(iVar5 + 0x38);
          iVar5 = FUN_0c27bb18();
          *(int *)(iVar2 + 0x38) = iVar5 + 0x70;
          piVar4 = *(int **)(iVar5 + 0x74);
          *(int **)(iVar2 + 0x3c) = piVar4;
          *piVar4 = iVar2 + 0x38;
          *(int *)(iVar5 + 0x74) = iVar2 + 0x38;
          iVar2 = FUN_0c27bb18();
          if (*(int *)(iVar2 + 0x54) != 0) {
            iVar2 = FUN_0c27bb18();
            FUN_0c279bdc(iVar2 + 0x20);
          }
          iVar2 = FUN_0c27bb18();
          FUN_0c279a10(iVar2 + 0x38);
          return 0;
        }
        iVar2 = -0xc;
      }
      else {
        iVar2 = -7;
      }
    }
    return iVar2;
  }
  if (param_3 == 0) {
    param_3 = 0x2ccef414;
  }
  iVar2 = FUN_0ca3ffd0();
  if (iVar2 != 0) {
    iVar2 = FUN_0ca40044(param_2,param_3,1);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
    return iVar2;
  }
  uVar6 = func_0x0c5975d8(param_3);
  if (param_2 == 0) {
    return -0x16;
  }
  iVar2 = func_0x0c5975d8();
  uVar7 = iVar2 + 1;
  if ((0x7f < uVar7) || (0xfd < uVar6)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar2 = FUN_0ca21698(1,0x80001,0);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar5 = *piVar4;
    }
    else {
      iVar5 = FUN_0ca5cb7c(iVar2,aiStack_98,0x6e);
      if (-1 < iVar5) goto LAB_0c54bdf2;
      piVar4 = (int *)FUN_0ca40254();
      iVar5 = *piVar4;
      FUN_0ca2661c(iVar2);
    }
    iVar2 = -iVar5;
    if (iVar2 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar5) {
    return iVar2;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar7;
  uStack_ce = (undefined1)(uVar6 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  iStack_c4 = param_2;
  uStack_c0 = uVar7;
  iStack_bc = param_3;
  iStack_b8 = uVar6 + 1;
  iVar5 = FUN_0ca5d2b0(iVar2,&uStack_b4);
  if (-1 < iVar5) {
    iVar3 = FUN_0ca5ce20(iVar2,aiStack_98,4);
    iVar5 = aiStack_98[0];
    if (3 < iVar3) goto LAB_0c54be92;
    if (-1 < iVar3) {
      iVar5 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar5 = -*piVar4;
LAB_0c54be92:
  FUN_0ca2661c(iVar2);
  return iVar5;
}


