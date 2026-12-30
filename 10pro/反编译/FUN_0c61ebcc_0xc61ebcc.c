// FUN_0c61ebcc @ 0xc61ebcc  (thumb)

uint FUN_0c61ebcc(int param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,byte param_6)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar6;
  int extraout_r1_01;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  byte unaff_r4;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int *piStack_48;
  uint uStack_44;
  byte bStack_40;
  int iStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar10 = (uint)param_6;
  if (param_4 == 0) {
    uStack_20 = uVar10;
    uVar10 = FUN_0c61e9b8();
    return uVar10;
  }
  uVar9 = *(byte *)(param_3 + 2) & 0xf;
  iVar5 = *(int *)(param_1 + 0x10);
  piVar8 = param_3;
  if (uVar9 == 5) goto LAB_0c61ec9e;
  if (uVar9 == 7) {
    iVar3 = *(int *)(*param_3 + 0xc);
    if (iVar3 != 0) goto LAB_0c61ebfa;
    goto LAB_0c61ec3a;
  }
  iVar3 = *(int *)(iVar5 + uVar9 * 4 + 0x10c);
LAB_0c61ebf8:
  if (iVar3 == 0) {
LAB_0c61ec3a:
    bVar1 = *(byte *)(iVar5 + 0x40);
    iVar5 = iVar5 + 0x38;
  }
  else {
LAB_0c61ebfa:
    iVar5 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar5 + (uVar10 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar5 + 8);
  }
  if ((bVar1 & 0xf) != 0) {
LAB_0c61ec0e:
    uStack_20 = param_5;
    uVar10 = FUN_0c61e944(param_1,iVar5,param_3,param_2);
    return uVar10;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  uVar9 = *(byte *)(param_2 + 2) & 0xf;
  if (uVar9 == 5) {
    iVar3 = *(int *)(*param_2 + 0x18);
  }
  else if (uVar9 == 7) {
    iVar3 = *(int *)(*param_2 + 0xc);
  }
  else {
    iVar3 = *(int *)(iVar5 + uVar9 * 4 + 0x10c);
  }
  if (iVar3 == 0) goto LAB_0c61ecb6;
  iVar5 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar5 + (uVar10 + 0x2a) * 4));
  do {
    if ((*(byte *)(iVar5 + 8) & 0xf) != 0) goto LAB_0c61ec0e;
    if (uVar10 < 0x12) {
      if (0xc < uVar10) break;
    }
    else if (uVar10 == 0x13) break;
    FUN_0c612094(param_1,param_3,param_2,0x2cc05454);
    iVar5 = extraout_r1_00;
LAB_0c61ecb6:
    iVar5 = iVar5 + 0x38;
  } while( true );
  if (((*(byte *)(param_3 + 2) & 0xf) == 3) && (uVar9 = *(byte *)(param_2 + 2) & 0xf, uVar9 == 3)) {
    uVar12 = 0xc61eccb;
    piVar8 = param_2;
    uVar13 = FUN_0c6120cc(param_1,param_3);
    piVar6 = (int *)((ulonglong)uVar13 >> 0x20);
    iVar5 = (int)uVar13;
    uVar2 = SUB41(param_3,0);
    *(undefined1 *)((int)param_2 + iVar5) = uVar2;
    *(undefined1 *)((int)piVar8 + (int)piVar6) = uVar2;
    uVar11 = (uint)unaff_r4;
    bStack_40 = 3;
    piStack_48 = piVar8;
    uStack_44 = uVar9;
    iStack_34 = param_1;
    piStack_30 = param_2;
    puStack_2c = &stack0xffffffe8;
    uStack_28 = uVar10;
    uStack_24 = uVar12;
    if (uStack_20 == 0) {
      uVar10 = FUN_0c61e9b8(iVar5,piVar6,&piStack_48,uStack_1c,uVar11);
      return uVar10;
    }
    iVar3 = *(int *)(iVar5 + 0x10);
    if (*(int *)(iVar3 + 0x118) == 0) {
      bVar1 = *(byte *)(iVar3 + 0x40);
      iVar3 = iVar3 + 0x38;
    }
    else {
      iVar3 = FUN_0c61dd08(*(int *)(iVar3 + 0x118),*(undefined4 *)(iVar3 + (uVar11 + 0x2a) * 4));
      bVar1 = *(byte *)(iVar3 + 8);
    }
    if ((bVar1 & 0xf) == 0) {
      iVar3 = *(int *)(iVar5 + 0x10);
      uVar10 = *(byte *)(piVar6 + 2) & 0xf;
      if (uVar10 == 5) {
        iVar4 = *(int *)(*piVar6 + 0x18);
      }
      else if (uVar10 == 7) {
        iVar4 = *(int *)(*piVar6 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + uVar10 * 4 + 0x10c);
      }
      if (iVar4 == 0) goto LAB_0c61edac;
      for (iVar3 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar3 + (uVar11 + 0x2a) * 4));
          (*(byte *)(iVar3 + 8) & 0xf) == 0; iVar3 = iVar3 + 0x38) {
        if (0x11 < uVar11) goto LAB_0c61ed9a;
        if (0xc < uVar11) {
          do {
            if (((bStack_40 & 0xf) == 3) && (uVar10 = *(byte *)(piVar6 + 2) & 0xf, uVar10 == 3)) {
              piVar8 = piVar6;
              uVar13 = FUN_0c6120cc(iVar5,&piStack_48);
              piVar7 = (int *)((ulonglong)uVar13 >> 0x20);
              iVar3 = (int)uVar13;
              *(undefined1 *)((int)piVar6 + iVar3) = uVar2;
              *(undefined1 *)((int)piVar8 + (int)piVar7) = uVar2;
              uVar9 = *(byte *)(piVar7 + 2) & 0xf;
              uVar12 = *(undefined4 *)(iVar3 + 0xc);
              iVar5 = *(int *)(iVar3 + 0x10);
              if (uVar9 == 5) {
                iVar4 = *(int *)(*piVar7 + 0x18);
LAB_0c61edf8:
                if (iVar4 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
                bVar1 = *(byte *)(iVar5 + 0x40);
                iVar5 = iVar5 + 0x38;
              }
              else {
                if (uVar9 != 7) {
                  iVar4 = *(int *)(iVar5 + uVar9 * 4 + 0x10c);
                  goto LAB_0c61edf8;
                }
                iVar4 = *(int *)(*piVar7 + 0xc);
                if (iVar4 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
                iVar5 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar5 + (uVar10 + 0x2a) * 4));
                bVar1 = *(byte *)(iVar5 + 8);
              }
              if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
              iVar5 = *(int *)(iVar3 + 0x10);
              uVar9 = *(byte *)(piVar8 + 2) & 0xf;
              if (uVar9 == 5) {
                iVar4 = *(int *)(*piVar8 + 0x18);
LAB_0c61ee60:
                if (iVar4 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
                iVar5 = iVar5 + 0x38;
              }
              else {
                if (uVar9 != 7) {
                  iVar4 = *(int *)(iVar5 + uVar9 * 4 + 0x10c);
                  goto LAB_0c61ee60;
                }
                iVar4 = *(int *)(*piVar8 + 0xc);
                if (iVar4 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
                iVar5 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar5 + (uVar10 + 0x2a) * 4));
              }
              if ((*(byte *)(iVar5 + 8) & 0xf) == 0) {
                FUN_0c612110(iVar3,piVar7,piVar8);
                return 0;
              }
LAB_0c61ee0e:
              FUN_0c61e944(iVar3,iVar5,piVar7,piVar8,uVar12);
              bVar1 = *(byte *)(*(int *)(iVar3 + 0xc) + 8);
              if (bVar1 == 1) {
                return 0;
              }
              uVar10 = bVar1 & 0xf;
              if ((bVar1 & 0xf) != 0) {
                uVar10 = 1;
              }
              return uVar10;
            }
            FUN_0c612094(iVar5,&piStack_48,piVar6,0x2cc05434);
LAB_0c61ed9a:
          } while (uVar11 == 0x13);
        }
        FUN_0c612094(iVar5,&piStack_48,piVar6,0x2cc05454);
        iVar3 = extraout_r1_01;
LAB_0c61edac:
      }
    }
    uVar10 = FUN_0c61e944(iVar5,iVar3,&piStack_48,piVar6,uStack_1c);
    return uVar10;
  }
  piVar8 = param_2;
  FUN_0c612094();
  iVar5 = extraout_r1;
LAB_0c61ec9e:
  iVar3 = *(int *)(*piVar8 + 0x18);
  goto LAB_0c61ebf8;
}


