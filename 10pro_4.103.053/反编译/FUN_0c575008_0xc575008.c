// FUN_0c575008 @ 0xc575008  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c574bae) */
/* WARNING: Removing unreachable block (ram,0x0c574bb4) */
/* WARNING: Removing unreachable block (ram,0x0c574bbe) */
/* WARNING: Removing unreachable block (ram,0x0c574bc0) */
/* WARNING: Removing unreachable block (ram,0x0c574bc2) */
/* WARNING: Removing unreachable block (ram,0x0c574ab4) */
/* WARNING: Removing unreachable block (ram,0x0c574afe) */
/* WARNING: Removing unreachable block (ram,0x0c574f44) */
/* WARNING: Removing unreachable block (ram,0x0c574f50) */
/* WARNING: Removing unreachable block (ram,0x0c574baa) */
/* WARNING: Removing unreachable block (ram,0x0c574c22) */
/* WARNING: Removing unreachable block (ram,0x0c574c2c) */
/* WARNING: Removing unreachable block (ram,0x0c574c2e) */
/* WARNING: Removing unreachable block (ram,0x0c574c30) */
/* WARNING: Removing unreachable block (ram,0x0c574bd2) */
/* WARNING: Removing unreachable block (ram,0x0c574bda) */
/* WARNING: Removing unreachable block (ram,0x0c574be8) */
/* WARNING: Removing unreachable block (ram,0x0c574dd4) */
/* WARNING: Removing unreachable block (ram,0x0c574c16) */
/* WARNING: Removing unreachable block (ram,0x0c574c1c) */
/* WARNING: Removing unreachable block (ram,0x0c574c40) */
/* WARNING: Removing unreachable block (ram,0x0c574c46) */
/* WARNING: Removing unreachable block (ram,0x0c574c50) */
/* WARNING: Removing unreachable block (ram,0x0c574c56) */
/* WARNING: Removing unreachable block (ram,0x0c574c5a) */

int * FUN_0c575008(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1_01;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint uStack_60;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  iVar11 = *(int *)(param_2 + 4);
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    func_0x0c596e18(param_1 + 0x21c,0,0x1fc);
    param_1[0x221] = iVar11;
    *(char *)((int)param_1 + 0x87a) = (char)*(undefined4 *)(param_2 + 0x18);
    param_1[(*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + 0x223] =
         1 << (*(uint *)(param_2 + 8) & 0x1f);
    *(undefined1 *)(param_1 + 0x340) = 1;
    uStack_20 = iVar11;
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc32bb8,0x2cc32858);
    break;
  case 1:
    uVar9 = iVar11 + ((uint)param_1[0x221] / 0x3c) * -0x3c;
    uStack_20 = uVar9 / 0x3c;
    if (uVar9 < 900) {
      iVar11 = (*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + uStack_20 * 8;
      param_1[iVar11 + 0x223] = param_1[iVar11 + 0x223] | 1 << (*(uint *)(param_2 + 8) & 0x1f);
      return (int *)0x1;
    }
    param_1 = (int *)FUN_0ca4ef40(4,0,0x2cc32bd8,0x2cc32858);
    break;
  case 3:
    if ((char)param_1[0x340] == '\0') {
      uStack_4 = 0x2cc32858;
      piVar5 = (int *)FUN_0ca4efc4();
      if (piVar5 != (int *)0x0) {
        puStack_24 = &uStack_4;
        piVar5 = (int *)FUN_0c9fbb04(4,0,0x2cc32bec,&puStack_24);
      }
      return piVar5;
    }
    param_1[0x21d] = iVar11;
    *(undefined1 *)(param_1 + 0x340) = 0;
    uVar2 = FUN_0c56197c();
    *(undefined1 *)(param_1 + 0x21e) = uVar2;
    iVar6 = FUN_0c915104(param_1[0x21d],0);
    param_1[0x21c] = iVar6;
    *(char *)(param_1 + 0x21f) = (char)param_1[0x21e];
    param_1[0x222] = iVar11;
    *(undefined1 *)((int)param_1 + 0x879) = 1;
    *(undefined1 *)((int)param_1 + 0x87b) = 1;
    uVar9 = uRam2cdbc984;
    iVar11 = iRam2ce08054;
    if (*(code **)(*param_1 + 0x4c) != (code *)0xc5709f5) {
      iVar11 = (**(code **)(*param_1 + 0x4c))(param_1,4);
    }
    if (iVar11 != 0) {
      if (uVar9 != 0) {
        iVar6 = FUN_0ca284b8(iVar11,0x407,0x1b6);
        if (iVar6 < 0) {
          FUN_0ca4ef40(3,0,0x2cc32b2c,0x2cc32858,iVar11);
          return (int *)0xffffffff;
        }
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iVar3 = FUN_0ca28e80(iVar6,&uStack_40,0x18);
        if (iVar3 != 0x18) {
          FUN_0c572708(param_1,4,uVar9,&uStack_40);
          FUN_0ca27eb8(iVar6,extraout_r1_01,0,0,0);
          FUN_0ca2a76c(iVar6,&uStack_40,0x18);
          FUN_0ca4ef40(4,0,0x2cc32b40,0x2cc32858,4);
        }
        uVar1 = uRam2ce08064;
        iVar3 = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858,uVar1);
          FUN_0ca2661c(iVar6);
          return (int *)0xffffffff;
        }
        FUN_0ca2a76c(iVar3,&uStack_40,0x18);
        piVar5 = (int *)FUN_0ca57fd4(uVar9);
        if (piVar5 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc32b5c,0x2cc32858,uVar9);
          FUN_0ca2661c(iVar3);
          FUN_0ca2661c(iVar6);
          return (int *)0xffffffff;
        }
        uVar10 = 0;
        FUN_0ca2a76c(iVar3,param_1 + 0x21c,uVar9);
        FUN_0ca27eb8(iVar6,extraout_r1,0x18,0,0);
        if (uStack_30 == 0) {
          uStack_60 = 1;
          uStack_54 = 1;
        }
        else {
          uStack_60 = 1;
          uStack_54 = 1;
          do {
            while( true ) {
              uVar4 = FUN_0ca28e80(iVar6,piVar5,uVar9);
              if (uVar4 != uVar9) goto LAB_0c574c7a;
              lVar14 = FUN_0c9150b4(piVar5[1],0,(int)(char)piVar5[2]);
              iVar7 = (int)((ulonglong)lVar14 >> 0x20);
              FUN_0ca4fa14(0);
              uVar15 = FUN_0c915068();
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              uVar4 = (uint)uVar15;
              iVar12 = (int)((ulonglong)(lVar14 + 0x72b280) >> 0x20);
              bVar13 = (uint)(lVar14 + 0x72b280) < uVar4;
              if ((int)((iVar12 - iVar8) - (uint)bVar13) < 0 !=
                  (SBORROW4(iVar12,iVar8) != SBORROW4(iVar12 - iVar8,(uint)bVar13))) break;
              if (iVar8 < (int)(uint)(uVar4 < 0x2a300)) {
                uVar15 = 0x2a300;
              }
              iVar8 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0x2a300);
              bVar13 = (uint)lVar14 < (uint)uVar15 - 0x2a300;
              if ((int)((iVar7 - iVar8) - (uint)bVar13) < 0 ==
                  (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar13)))
              goto LAB_0c574e54;
LAB_0c574df6:
              uVar10 = uVar10 + 1;
              if (uStack_30 <= uVar10) goto LAB_0c574c7a;
            }
            FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar15,lVar14);
LAB_0c574e54:
            if (*(char *)((int)piVar5 + 9) == '\0') goto LAB_0c574df6;
            if (*piVar5 == param_1[0x21c]) {
              if (2 < uStack_60) goto LAB_0c574df6;
              uStack_60 = uStack_60 + 1;
            }
            FUN_0ca2a76c(iVar3,piVar5,uVar9);
            uVar10 = uVar10 + 1;
            uStack_54 = uStack_54 + 1;
          } while (uVar10 < uStack_30);
        }
LAB_0c574c7a:
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_30 = uStack_54;
        FUN_0ca61a5c(1,&uStack_50);
        uVar10 = (uint)((ulonglong)uVar9 * (ulonglong)uStack_54);
        uStack_38 = uStack_50;
        FUN_0ca2ada4(iVar3,uStack_50,uVar10 + 0x18,
                     uStack_54 * ((int)uVar9 >> 0x1f) +
                     (int)((ulonglong)uVar9 * (ulonglong)uStack_54 >> 0x20) +
                     (uint)(0xffffffe7 < uVar10));
        FUN_0ca27eb8(iVar3,extraout_r1_00,0,0,0);
        FUN_0ca2a76c(iVar3,&uStack_40,0x18);
        FUN_0ca2661c(iVar3);
        FUN_0ca57f88(piVar5);
        FUN_0ca2661c(iVar6);
        FUN_0ca46c70(iVar11);
        iVar6 = FUN_0ca28f60(uVar1,iVar11);
        if (iVar6 < 0) {
          FUN_0ca4ef40(3,0,0x2cc328dc,0x2cc32858,iVar11);
          return (int *)0xffffffff;
        }
        FUN_0ca4ef40(6,0,0x2cc32b78,0x2cc32858,4,uStack_54,uStack_60,param_1[0x221],param_1[0x222]);
        if (-1 < param_1[5]) {
          uStack_4c = 0;
          uStack_50 = 4;
          FUN_0c287554(param_1[5],&uStack_50,uRam2ce0a79c);
        }
        return (int *)0x0;
      }
      uVar9 = 0;
    }
    FUN_0ca4ef40(3,0,0x2cc32b10,0x2cc32858,4,uVar9);
    return (int *)0xffffffff;
  case 5:
    piVar5 = (int *)FUN_0ca4ef40(4,0,0x2cc32c04,0x2cc32858);
    *(undefined1 *)(param_1 + 0x340) = 0;
    return piVar5;
  }
  return param_1;
}


