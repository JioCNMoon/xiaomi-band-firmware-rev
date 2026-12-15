// FUN_0c906cb8 @ 0xc906cb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c906cb8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  char *pcStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [29];
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  iVar8 = param_1;
  uStack_18 = param_4;
  if (param_1 != 0) {
    iVar8 = func_0x0c597140(param_1,0x2ccd8778);
    if (iVar8 == 0) {
LAB_0c906cca:
      iVar8 = FUN_0c54c588(param_1,param_2,0x2cc87b70);
    }
    else {
      iVar8 = func_0x0c597140(param_1,0x2ccd87a4);
      if (iVar8 == 0) {
LAB_0c906d10:
        iVar8 = FUN_0c54c588(param_1,param_2,0x2cc53478);
      }
      else {
        iVar8 = func_0x0c597140(param_1,0x2ccd87d0);
        if (iVar8 != 0) {
          iVar8 = func_0x0c597140(param_1,0x2ccd87fc);
          if ((((((iVar8 == 0) || (iVar8 = func_0x0c597140(param_1,0x2ccd882c), iVar8 == 0)) ||
                (iVar8 = func_0x0c597140(param_1,0x2ccd885c), iVar8 == 0)) ||
               ((iVar8 = func_0x0c597140(param_1,0x2ccd8888), iVar8 == 0 ||
                (iVar8 = func_0x0c597140(param_1,0x2ccd88b4), iVar8 == 0)))) ||
              ((iVar8 = func_0x0c597140(param_1,0x2ccd88e0), iVar8 == 0 ||
               ((iVar8 = func_0x0c597140(param_1,0x2ccd890c), iVar8 == 0 ||
                (iVar8 = func_0x0c597140(param_1,0x2ccd8938), iVar8 == 0)))))) ||
             (iVar8 = func_0x0c597140(param_1,0x2ccd8964), iVar8 == 0)) goto LAB_0c906cca;
          iVar8 = func_0x0c597140(param_1,0x2cc534a0);
          if (iVar8 == 0) goto LAB_0c906d10;
          iVar8 = func_0x0c597140(param_1,0x2cc534d4);
          if (iVar8 != 0) {
            iVar8 = func_0x0c597140(param_1,0x2cc851ec);
            if (iVar8 == 0) {
              iVar8 = FUN_0c54c588(param_1,param_2,0x2ccd8480);
            }
            goto LAB_0c906cd4;
          }
        }
        iVar8 = FUN_0c54c588(param_1,param_2,0x2cc534b8);
      }
    }
  }
LAB_0c906cd4:
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     ((iVar8 = func_0x0c597140(param_2,0x2ccd89ec), iVar8 != 0 &&
      (iVar8 = func_0x0c597140(param_2,0x2ccd8a10), iVar8 != 0)))) {
    return iVar8;
  }
  uVar3 = uRam2cc87f74;
  uVar2 = uRam2cc87f70;
  uVar1 = uRam2cc87f6c;
  *(undefined4 *)param_2 = uRam2cc87f68;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  uVar2 = uRam2cc87f80;
  uVar1 = uRam2cc87f7c;
  iVar8 = iRam2cc87f78;
  *(int *)(param_2 + 0x10) = iRam2cc87f78;
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  if (param_1 == 0) {
    return iVar8;
  }
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x2ccef414;
  }
  uStack_18 = unaff_r4;
  iVar8 = FUN_0ca3ffd0();
  if (iVar8 != 0) {
    iVar8 = FUN_0ca40044(param_1,param_2,1);
    if (iVar8 < 0) {
      piVar7 = (int *)FUN_0ca40254();
      return -*piVar7;
    }
    return iVar8;
  }
  uVar6 = func_0x0c5975d8(param_2);
  uStack_24 = uStack_18;
  if (param_1 == 0) {
    return -0x16;
  }
  iVar8 = func_0x0c5975d8();
  uVar9 = iVar8 + 1;
  if ((0x7f < uVar9) || (0xfd < uVar6)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar8 = FUN_0ca21698(1,0x80001,0);
    if (iVar8 < 0) {
      piVar7 = (int *)FUN_0ca40254();
      iVar4 = *piVar7;
    }
    else {
      iVar4 = FUN_0ca5cb7c(iVar8,aiStack_98,0x6e);
      if (-1 < iVar4) goto LAB_0c54bdf2;
      piVar7 = (int *)FUN_0ca40254();
      iVar4 = *piVar7;
      FUN_0ca2661c(iVar8);
    }
    iVar8 = -iVar4;
    if (iVar8 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar4) {
    return iVar8;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar9;
  uStack_ce = (undefined1)(uVar6 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  iStack_c4 = param_1;
  uStack_c0 = uVar9;
  pcStack_bc = param_2;
  iStack_b8 = uVar6 + 1;
  iVar4 = FUN_0ca5d2b0(iVar8,&uStack_b4);
  if (-1 < iVar4) {
    iVar5 = FUN_0ca5ce20(iVar8,aiStack_98,4);
    iVar4 = aiStack_98[0];
    if (3 < iVar5) goto LAB_0c54be92;
    if (-1 < iVar5) {
      iVar4 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar7 = (int *)FUN_0ca40254();
  iVar4 = -*piVar7;
LAB_0c54be92:
  FUN_0ca2661c(iVar8);
  return iVar4;
}


