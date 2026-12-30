// FUN_0c61ec50 @ 0xc61ec50  (thumb)

uint FUN_0c61ec50(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6,byte param_7)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar5;
  int iVar6;
  int extraout_r1_01;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_28 [4];
  uint uStack_24;
  byte bStack_20;
  
code_r0x0c61ec50:
  if (param_4 == 7) {
    iVar3 = *(int *)(*unaff_r6 + 0xc);
  }
  else {
    iVar3 = *(int *)(param_2 + param_4 * 4 + 0x10c);
  }
LAB_0c61ec5c:
  if (iVar3 == 0) goto LAB_0c61ecb6;
  param_2 = FUN_0c61dd08(iVar3,*(undefined4 *)(param_2 + (unaff_r8 + 0x2a) * 4));
  do {
    if ((*(byte *)(param_2 + 8) & 0xf) != 0) goto LAB_0c61ec0e;
    if (unaff_r8 < 0x12) {
      if (0xc < unaff_r8) break;
    }
    else if (unaff_r8 == 0x13) break;
    FUN_0c612094();
    param_2 = extraout_r1_00;
LAB_0c61ecb6:
    param_2 = param_2 + 0x38;
  } while( true );
  if (((*(byte *)(unaff_r4 + 8) & 0xf) == 3) && (uVar9 = *(byte *)(unaff_r6 + 2) & 0xf, uVar9 == 3))
  {
    piVar8 = unaff_r6;
    uVar12 = FUN_0c6120cc();
    piVar5 = (int *)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    uVar2 = (undefined1)unaff_r4;
    *(undefined1 *)((int)unaff_r6 + iVar3) = uVar2;
    *(undefined1 *)((int)piVar8 + (int)piVar5) = uVar2;
    uVar10 = (uint)param_7;
    bStack_20 = 3;
    uStack_24 = uVar9;
    if (param_5 == 0) {
      uVar9 = FUN_0c61e9b8(iVar3,piVar5,auStack_28,param_6,uVar10);
      return uVar9;
    }
    iVar6 = *(int *)(iVar3 + 0x10);
    if (*(int *)(iVar6 + 0x118) == 0) {
      bVar1 = *(byte *)(iVar6 + 0x40);
      iVar6 = iVar6 + 0x38;
    }
    else {
      iVar6 = FUN_0c61dd08(*(int *)(iVar6 + 0x118),*(undefined4 *)(iVar6 + (uVar10 + 0x2a) * 4));
      bVar1 = *(byte *)(iVar6 + 8);
    }
    if ((bVar1 & 0xf) != 0) goto LAB_0c61ed0c;
    iVar6 = *(int *)(iVar3 + 0x10);
    uVar9 = *(byte *)(piVar5 + 2) & 0xf;
    if (uVar9 == 5) {
      iVar4 = *(int *)(*piVar5 + 0x18);
    }
    else if (uVar9 == 7) {
      iVar4 = *(int *)(*piVar5 + 0xc);
    }
    else {
      iVar4 = *(int *)(iVar6 + uVar9 * 4 + 0x10c);
    }
    if (iVar4 == 0) goto LAB_0c61edac;
    iVar6 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar6 + (uVar10 + 0x2a) * 4));
    goto LAB_0c61ed68;
  }
  piVar8 = unaff_r6;
  FUN_0c612094();
  if (*(int *)(*piVar8 + 0x18) == 0) {
    bVar1 = *(byte *)(extraout_r1 + 0x40);
  }
  else {
    iVar3 = FUN_0c61dd08(*(int *)(*piVar8 + 0x18),
                         *(undefined4 *)(extraout_r1 + (unaff_r8 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar3 + 8);
  }
  if ((bVar1 & 0xf) != 0) {
LAB_0c61ec0e:
    uVar9 = FUN_0c61e944();
    return uVar9;
  }
  param_2 = *(int *)(unaff_r5 + 0x10);
  param_4 = *(byte *)(unaff_r6 + 2) & 0xf;
  if (param_4 != 5) goto code_r0x0c61ec50;
  iVar3 = *(int *)(*unaff_r6 + 0x18);
  goto LAB_0c61ec5c;
LAB_0c61ed68:
  if ((*(byte *)(iVar6 + 8) & 0xf) != 0) {
LAB_0c61ed0c:
    uVar9 = FUN_0c61e944(iVar3,iVar6,auStack_28,piVar5,param_6);
    return uVar9;
  }
  if (0x11 < uVar10) goto LAB_0c61ed9a;
  if (0xc < uVar10) {
    do {
      if (((bStack_20 & 0xf) == 3) && (uVar9 = *(byte *)(piVar5 + 2) & 0xf, uVar9 == 3)) {
        piVar8 = piVar5;
        uVar12 = FUN_0c6120cc(iVar3,auStack_28);
        piVar7 = (int *)((ulonglong)uVar12 >> 0x20);
        iVar6 = (int)uVar12;
        *(undefined1 *)((int)piVar5 + iVar6) = uVar2;
        *(undefined1 *)((int)piVar8 + (int)piVar7) = uVar2;
        uVar10 = *(byte *)(piVar7 + 2) & 0xf;
        uVar11 = *(undefined4 *)(iVar6 + 0xc);
        iVar3 = *(int *)(iVar6 + 0x10);
        if (uVar10 == 5) {
          iVar4 = *(int *)(*piVar7 + 0x18);
LAB_0c61edf8:
          if (iVar4 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
          bVar1 = *(byte *)(iVar3 + 0x40);
          iVar3 = iVar3 + 0x38;
        }
        else {
          if (uVar10 != 7) {
            iVar4 = *(int *)(iVar3 + uVar10 * 4 + 0x10c);
            goto LAB_0c61edf8;
          }
          iVar4 = *(int *)(*piVar7 + 0xc);
          if (iVar4 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
          iVar3 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar3 + (uVar9 + 0x2a) * 4));
          bVar1 = *(byte *)(iVar3 + 8);
        }
        if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
        iVar3 = *(int *)(iVar6 + 0x10);
        uVar10 = *(byte *)(piVar8 + 2) & 0xf;
        if (uVar10 == 5) {
          iVar4 = *(int *)(*piVar8 + 0x18);
LAB_0c61ee60:
          if (iVar4 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
          iVar3 = iVar3 + 0x38;
        }
        else {
          if (uVar10 != 7) {
            iVar4 = *(int *)(iVar3 + uVar10 * 4 + 0x10c);
            goto LAB_0c61ee60;
          }
          iVar4 = *(int *)(*piVar8 + 0xc);
          if (iVar4 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
          iVar3 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar3 + (uVar9 + 0x2a) * 4));
        }
        if ((*(byte *)(iVar3 + 8) & 0xf) == 0) {
          FUN_0c612110(iVar6,piVar7,piVar8);
          return 0;
        }
LAB_0c61ee0e:
        FUN_0c61e944(iVar6,iVar3,piVar7,piVar8,uVar11);
        bVar1 = *(byte *)(*(int *)(iVar6 + 0xc) + 8);
        if (bVar1 == 1) {
          return 0;
        }
        uVar9 = bVar1 & 0xf;
        if ((bVar1 & 0xf) != 0) {
          uVar9 = 1;
        }
        return uVar9;
      }
      FUN_0c612094(iVar3,auStack_28,piVar5,0x2cc05434);
LAB_0c61ed9a:
    } while (uVar10 == 0x13);
  }
  FUN_0c612094(iVar3,auStack_28,piVar5,0x2cc05454);
  iVar6 = extraout_r1_01;
LAB_0c61edac:
  iVar6 = iVar6 + 0x38;
  goto LAB_0c61ed68;
}


