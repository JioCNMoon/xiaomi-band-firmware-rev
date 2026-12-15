// FUN_0c82e060 @ 0xc82e060  (thumb)

/* WARNING: Possible PIC construction at 0x0c82e19c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c82e1a0) */
/* WARNING: Removing unreachable block (ram,0x0c82e320) */
/* WARNING: Removing unreachable block (ram,0x0c82e1ce) */
/* WARNING: Removing unreachable block (ram,0x0c82e1d6) */
/* WARNING: Removing unreachable block (ram,0x0c82e1de) */
/* WARNING: Removing unreachable block (ram,0x0c82e1da) */
/* WARNING: Removing unreachable block (ram,0x0c82e1ee) */
/* WARNING: Removing unreachable block (ram,0x0c82e2d0) */
/* WARNING: Removing unreachable block (ram,0x0c82e1f4) */
/* WARNING: Removing unreachable block (ram,0x0c82e25c) */
/* WARNING: Removing unreachable block (ram,0x0c82e1fa) */

void FUN_0c82e060(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_34;
  
  func_0x0c5975c0(param_1,0x14,0);
  func_0x0c595bc8(param_1,0x14,0);
  func_0x0c596568(param_1,0x10,0);
  func_0x0c595d88(param_1,0x10,0);
  iVar7 = *(int *)(param_2 + 0x1c);
  if (iVar7 == 0) {
    uVar4 = 0x2ccb26d0;
    uVar8 = 0x2cded270;
    goto LAB_0c82e296;
  }
  if (iRam2011585c == 0) {
    if (*piRam201158a8 == 0) goto LAB_0c82e2b6;
LAB_0c82e318:
    uVar8 = 0x2cc685e0;
LAB_0c82e2b8:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar8);
  }
  else {
    iVar1 = (**(code **)(iRam2011585c + 0xcc))(iRam2011585c,iVar7);
    if ((iVar1 != 0) && (-1 < *(char *)(iVar7 + 0x45))) {
      FUN_0ca41974(iVar7 + 8);
    }
    if (*piRam201158a8 == 0) {
LAB_0c82e2b6:
      uVar8 = 0x2ccb26c8;
      goto LAB_0c82e2b8;
    }
    if (iRam2011585c == 0) goto LAB_0c82e318;
    iVar7 = (**(code **)(iRam2011585c + 0xb0))
                      (iRam2011585c,*piRam201158a8,uRam201158ac,
                       *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x34));
    if (iVar7 != 0) {
      uVar6 = (uint)*(ushort *)(iVar7 + 0xc);
      uVar3 = (uint)*(ushort *)(iVar7 + 0xe);
      if ((uVar6 == 0) || (uVar3 == 0)) {
        FUN_0ca4ef40(3,0,0x2ccb26f4,0x2ccb1358,0x2cded270,uVar6,uVar3);
        if (*piRam201158a8 == 0) {
          uVar4 = 0x2ccb26c8;
        }
        else {
          if (iRam2011585c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82e24e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(iRam2011585c + 0xb4))
                      (iRam2011585c,*piRam201158a8,uRam201158ac,
                       *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x34));
            return;
          }
          uVar4 = 0x2cc685e0;
        }
        uVar8 = 0x2cded39c;
        goto LAB_0c82e296;
      }
      uVar5 = uVar6;
      if (uVar6 < uVar3) {
        uVar5 = uVar3;
      }
      if (100 < uVar5) {
        uVar3 = (uVar6 * 10) / uVar3;
        if (0x14 < uVar3) {
          uVar3 = 2;
          uVar6 = 0x9400;
          uVar4 = 0x94;
          uVar8 = 0x120;
          uStack_34 = 0x12000;
          goto LAB_0c82e142;
        }
        if ((0x90 < uVar5) || (2 < uVar3 - 9)) {
          uVar3 = 1;
          uVar6 = 0x6c00;
          uVar4 = 0x6c;
          uVar8 = 0x120;
          uStack_34 = 0x12000;
          goto LAB_0c82e142;
        }
      }
      uVar4 = 0x50;
      uVar6 = 0x5000;
      uVar3 = 0xff;
      uVar8 = 0x50;
      uStack_34 = 0x5000;
LAB_0c82e142:
      uVar2 = func_0x0c5965a8(param_1);
      func_0x0c596248(uVar2,uVar8,uVar4);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c596f88(uVar2,1);
      func_0x0c5963e8(uVar2,*(undefined4 *)(iVar7 + 0x10));
      uVar5 = uStack_34 / *(ushort *)(iVar7 + 0xc) & 0xffff;
      uVar6 = uVar6 / *(ushort *)(iVar7 + 0xe);
      if (uVar5 <= uVar6) {
        uVar6 = uVar5;
      }
      func_0x0c597708(uVar2,uVar6);
      if (uVar3 < 4) {
        uVar8 = 2;
      }
      else {
        uVar8 = 7;
      }
      (*(code *)0x1c02afdd)(uVar2,uVar8,0);
      return;
    }
  }
  uVar4 = 0x2ccb26e8;
  uVar8 = 0x2cded270;
LAB_0c82e296:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,uVar8,uVar4);
  return;
}


