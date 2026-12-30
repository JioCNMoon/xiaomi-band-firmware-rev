// FUN_0c607160 @ 0xc607160  (thumb)

void FUN_0c607160(int *param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_r1;
  int extraout_r1_00;
  int iVar7;
  int extraout_r1_01;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint *unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  undefined4 unaff_r9;
  int iVar12;
  undefined8 uVar13;
  undefined6 uVar14;
  uint uStack_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_110;
  int iStack_10c;
  int iStack_108;
  short sStack_104;
  short sStack_102;
  int iStack_100;
  int iStack_fc;
  int iStack_f0;
  undefined1 auStack_a8 [132];
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(6,0x2cc03f78,0x2cb49784,0x2cd46fd4);
    FUN_0c135c14(1);
    FUN_0c129a34(0);
    uVar6 = extraout_r1;
    goto LAB_0c60733c;
  }
LAB_0c607170:
  do {
    iVar9 = *(byte *)(param_1 + 3) - 1;
    switch(*(byte *)(param_1 + 3)) {
    case 1:
      FUN_0c141fe0(1,&uStack_120);
      iVar9 = *param_1;
      unaff_r6 = (uint)*(short *)(iVar9 + 0x48);
      func_0x0c4c8980(auStack_a8,0);
      puVar10 = (undefined1 *)param_1[4];
      FUN_0c12a8bc(auStack_a8,0x80,0x2cc03eac,iVar9 + 8,puVar10);
      uVar5 = param_1[2];
      if (uVar5 == 0) {
LAB_0c607362:
        unaff_r9 = 0;
      }
      else {
        piVar11 = (int *)*param_1;
        iVar12 = *piVar11;
        iVar9 = *piVar11;
        sVar1 = *(short *)((int)piVar11 + 2);
        iVar3 = FUN_0c111e9c(auStack_a8,&uStack_110);
        iVar7 = iStack_f0;
        if (iVar3 == -1) {
          puVar4 = auStack_a8;
          FUN_0c130d20(3,0x2cc03eb8,0x2cb49784,0x2cd46f8c,puVar4);
LAB_0c607356:
          FUN_0c130d20(3,0x2cc03f1c,0x2cb49784,0x2cd46fbc,puVar4);
          goto LAB_0c607362;
        }
        puVar4 = puVar10;
        if (0x9d7ff < iStack_f0 - 1U) goto LAB_0c607356;
        iVar3 = FUN_0c110a98(auStack_a8,1);
        if (iVar3 < 0) {
          puVar4 = auStack_a8;
          FUN_0c130d20(3,0x2cc03edc,0x2cb49784,0x2cd46fa8,puVar4);
          goto LAB_0c607356;
        }
        puVar4 = (undefined1 *)FUN_0c11129c(iVar3,iRam20125558,iVar7);
        if ((int)puVar4 < 0) {
          FUN_0c130d20(3,0x2cc03efc,0x2cb49784,0x2cd46fa8,puVar4);
          FUN_0c0f9e48(iVar3);
          goto LAB_0c607356;
        }
        FUN_0c0f9e48(iVar3);
        puVar4 = puVar10;
        if (iRam20125558 == 0) goto LAB_0c607356;
        iStack_100 = 0;
        iStack_fc = 0;
        sStack_104 = (short)iVar9 + *(short *)(iRam20125558 + 4);
        sStack_102 = sVar1 + *(short *)(iRam20125558 + 6);
        iStack_10c = iRam20125558 + 0xc;
        uStack_110 = uVar5;
        iStack_108 = iVar12;
        if (*(char *)(iRam20125558 + 1) == '\n') {
          iStack_fc = iRam20125558 + 0x40c;
          iStack_100 = iStack_10c;
          FUN_0c606c80(&uStack_110,1);
        }
        else {
          FUN_0c606df4(&uStack_110,1);
        }
        unaff_r9 = 1;
      }
      unaff_r5 = &uStack_110;
      iVar9 = *param_1;
      iVar7 = param_1[4];
      if ((iVar7 == *(short *)(iVar9 + 0x4c)) || (iVar7 == *(short *)(iVar9 + 0x4e))) {
        FUN_0c135d0c(*(short *)(iVar9 + 0x50) * 1000);
        iVar9 = *param_1;
        iVar7 = param_1[4];
      }
      uVar6 = (undefined2)iVar7;
      uVar14 = CONCAT24(uVar6,(int)*(short *)(iVar9 + 6));
      unaff_r8 = iVar7 + 1U & 0xff;
      if (*(short *)(iVar9 + 6) != 0) goto LAB_0c6072e2;
      if ((int)*(short *)(iVar9 + 0x4a) <= (int)unaff_r8) {
LAB_0c60733c:
        *(undefined2 *)(param_1 + 3) = 0x104;
      }
      break;
    case 2:
    case 4:
      goto code_r0x0c60718c;
    case 3:
      FUN_0c60712c(param_1,param_2);
      uVar14 = FUN_0c129a34(0);
LAB_0c6072e2:
      uVar6 = (undefined2)((uint6)uVar14 >> 0x20);
      if ((int)uVar14 < (int)unaff_r8) {
        unaff_r8 = (uint)*(byte *)(iVar9 + 4);
      }
      break;
    default:
      FUN_0c130d20(6,0x2cc03f44,0x2cb49784,0x2cd46fd4);
      goto code_r0x0c60718c;
    }
    if ((code *)param_1[1] != (code *)0x0) {
      (*(code *)param_1[1])(param_1,uVar6,unaff_r9);
    }
    param_1[4] = unaff_r8;
    FUN_0c141fe0(1,unaff_r5);
    if (iStack_108 < iStack_118) {
      uVar8 = iStack_118 - iStack_108;
      unaff_r5 = (uint *)0x3b9aca00;
      lVar2 = (ulonglong)(uStack_110 - uStack_120) * 1000000000;
      uVar5 = (uint)lVar2;
      iVar9 = uVar5 - uVar8;
      iVar7 = ((((iStack_10c - iStack_11c) - (uint)(uStack_110 < uStack_120)) * 1000000000 +
               (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8);
    }
    else {
      iVar9 = iStack_108 - iStack_118;
      iVar7 = iVar9 >> 0x1f;
    }
    uVar13 = FUN_0c67e7f8(iVar9,iVar7,1000000,0);
    uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar5 = (uint)uVar13;
    param_2 = uVar8 - (unaff_r6 > uVar5);
    if (uVar8 == 0 && (unaff_r6 <= uVar5) <= uVar8) {
      FUN_0c135d0c((unaff_r6 - uVar5) * 1000);
      param_2 = extraout_r1_01;
    }
  } while( true );
code_r0x0c60718c:
  FUN_0c135c14(1);
  param_2 = extraout_r1_00;
  goto LAB_0c607170;
}


