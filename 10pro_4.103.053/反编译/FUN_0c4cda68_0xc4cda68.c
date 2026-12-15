// FUN_0c4cda68 @ 0xc4cda68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4cdd7c) */

void FUN_0c4cda68(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r10;
  code *pcVar9;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc1fcf8,0x2cc1fce0,0xff);
    return;
  }
  uVar2 = *param_2;
  uVar5 = param_2[1];
  piVar7 = param_1;
  FUN_0ca4ef40(6,0,0x2cc1fd40,0x2cc1fce0,0x102,param_1,uVar2,uVar5);
  piVar3 = (int *)(**(code **)(*param_1 + 0x40))(param_1);
  if ((piVar3 == (int *)0x0) || (iVar4 = FUN_0c4d4674(), iVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc1fd84,0x2cc1fce0,0x107,piVar7,uVar2,uVar5);
    return;
  }
  if (4 < *(byte *)(piVar3 + 0xe)) {
    FUN_0ca4ef40(3,0,0x2cc1fdd8,0x2cc1fce0,0x10d,piVar3[1],uVar2,uVar5);
    return;
  }
  iVar4 = FUN_0c4d4674(piVar3);
  if (iVar4 == 0) {
    param_1 = (int *)0x113;
    uVar5 = 0x2cd054b0;
    uVar2 = 0x2cc1fe08;
    pcVar9 = (code *)0x2cc1fce0;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1fce0,0x113,0x2cc1fe40,0x2cc1fe08,0x2cd054b0,0x2cc1fab4);
    FUN_0ca3dfe4(0x2cc1fb54,0x113,0);
    iVar4 = 0;
LAB_0c4cde2c:
    (*pcVar9)(piVar3);
LAB_0c4cdbea:
    if (unaff_r10 == (int *)0x0) {
      if (iVar4 == 0) goto LAB_0c4cdd62;
      FUN_0c4f5ff8(iVar4);
      if (piStack_2c == (int *)0x0) goto LAB_0c4cdc42;
      iVar4 = piStack_2c[1];
      piStack_2c[1] = iVar4 + -1;
      goto LAB_0c4cdc14;
    }
    piVar7 = unaff_r10 + 1;
    iVar8 = *piVar7;
    *piVar7 = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)(*unaff_r10 + 8))(unaff_r10);
      FUN_0c9c1c5c(unaff_r10);
      if (iVar4 != 0) {
        FUN_0c4f5ff8(iVar4);
      }
LAB_0c4cdca4:
      if ((piStack_2c == (int *)0x0) ||
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, piVar3 = piStack_2c, iVar4 != 0))
      goto LAB_0c4cdc2e;
      goto LAB_0c4cdc16;
    }
    if (iVar4 == 0) goto LAB_0c4cdca4;
    FUN_0c4f5ff8(iVar4);
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, piVar3 = piStack_2c, iVar4 == 0))
    goto LAB_0c4cdc16;
  }
  else {
    iVar8 = *(int *)(iVar4 + 0x148);
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0x9c) == *(int *)(iVar8 + 0xa4)) {
        FUN_0c4cd640(piVar3,param_2);
        goto LAB_0c4cdc42;
      }
      iVar4 = FUN_0c4f5f88(param_2);
      iVar6 = piVar3[3];
      unaff_r10 = (int *)piVar3[4];
      if (unaff_r10 == (int *)0x0) {
        FUN_0c4edba8(&piStack_30,iVar8);
        pcVar9 = *(code **)(*piStack_30 + 8);
        piVar3 = (int *)FUN_0c9c1e5c(0x14);
        if (piVar3 != (int *)0x0) {
          piVar3[3] = iVar6;
          piVar3[1] = iVar4;
          iVar4 = 0;
          piVar3[4] = 0;
          *piVar3 = 0x2cdb4078;
          piVar3[2] = 0xc4f5ff9;
        }
LAB_0c4cdd14:
        piStack_34 = piVar3;
        (*pcVar9)(piStack_30,&piStack_34);
        piVar3 = piStack_34;
        piStack_34 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
LAB_0c4cdba2:
          piStack_34 = (int *)0x0;
          pcVar9 = *(code **)(*piVar3 + 4);
          if (pcVar9 != (code *)0xc4cb309) goto LAB_0c4cde2c;
          piVar7 = (int *)piVar3[4];
          *piVar3 = 0x2cdb4078;
          if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)(*piVar7 + 8))(piVar7);
            FUN_0c9c1c5c(piVar7);
          }
          iVar8 = piVar3[1];
          piVar3[1] = 0;
          if (iVar8 != 0) {
            (*(code *)piVar3[2])();
          }
          FUN_0c9c1eac(piVar3,0x14);
        }
        goto LAB_0c4cdbea;
      }
      piVar7 = unaff_r10 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      FUN_0c4edba8(&piStack_30,iVar8);
      pcVar9 = *(code **)(*piStack_30 + 8);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piVar3 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar3 == (int *)0x0) goto LAB_0c4cdd14;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      piVar3[3] = iVar6;
      piVar3[4] = (int)unaff_r10;
      piVar3[1] = iVar4;
      *piVar3 = 0x2cdb4078;
      piVar3[2] = 0xc4f5ff9;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      iVar4 = *piVar7;
      *piVar7 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*unaff_r10 + 8))(unaff_r10);
        FUN_0c9c1c5c(unaff_r10);
      }
      piStack_34 = piVar3;
      (*pcVar9)(piStack_30,&piStack_34);
      if (piStack_34 != (int *)0x0) {
        iVar4 = 0;
        piVar3 = piStack_34;
        goto LAB_0c4cdba2;
      }
      iVar4 = *piVar7;
      *piVar7 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*unaff_r10 + 8))(unaff_r10);
        FUN_0c9c1c5c(unaff_r10);
      }
      goto LAB_0c4cdca4;
    }
    param_1 = (int *)0x115;
    uVar5 = 0x2cd054b0;
    uVar2 = 0x2cc1fe08;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1fce0,0x115,0x2cc1fe88,0x2cc1fe08,0x2cd054b0,0x2cc1ec98);
    FUN_0ca3dfe4(0x2cc1fb54,0x115,0);
LAB_0c4cdd62:
    if (piStack_2c == (int *)0x0) goto LAB_0c4cdc42;
    iVar4 = piStack_2c[1];
    piStack_2c[1] = iVar4 + -1;
LAB_0c4cdc14:
    piVar3 = piStack_2c;
    if (iVar4 != 0) goto LAB_0c4cdc42;
LAB_0c4cdc16:
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
    if (unaff_r10 == (int *)0x0) goto LAB_0c4cdc42;
    piVar7 = unaff_r10 + 1;
  }
LAB_0c4cdc2e:
  iVar4 = *piVar7;
  *piVar7 = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*unaff_r10 + 8))(unaff_r10);
    FUN_0c9c1c5c(unaff_r10);
  }
LAB_0c4cdc42:
  FUN_0ca4ef40(6,0,0x2cc1fed0,0x2cc1fce0,0x129,param_1,uVar2,uVar5);
  return;
}


