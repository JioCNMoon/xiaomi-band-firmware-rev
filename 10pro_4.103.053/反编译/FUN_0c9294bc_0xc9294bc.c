// FUN_0c9294bc @ 0xc9294bc  (thumb)

void FUN_0c9294bc(int *param_1,int param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *unaff_r5;
  int iVar12;
  uint unaff_r8;
  uint unaff_r9;
  byte bVar13;
  undefined8 uVar14;
  int in_stack_fffffed0;
  uint in_stack_fffffed4;
  short in_stack_fffffed8;
  short sStack_124;
  uint uStack_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_110;
  byte *pbStack_10c;
  int iStack_108;
  short sStack_104;
  short sStack_102;
  byte *pbStack_100;
  byte *pbStack_fc;
  int iStack_f0;
  undefined1 auStack_a8 [132];
  
  if (param_1 == (int *)0x0) {
    pbVar11 = (byte *)0x2ce0b65c;
    pbVar10 = (byte *)0x2cbf0e80;
    uVar5 = 0xeb88;
    FUN_0ca4ef40(6,0,0x2ccdeb88,0x2cbf0e80,0x2ce0b65c);
    FUN_0ca54448(1);
    uVar3 = FUN_0ca454a4(0);
    goto LAB_0c9296dc;
  }
  do {
    while (cVar1 = (char)param_1[3], cVar1 == '\x02') {
LAB_0c929666:
      FUN_0ca54448(1);
      param_2 = extraout_r1_00;
    }
    if (cVar1 == '\x03') {
      iVar12 = FUN_0ca454a4(0,param_2);
LAB_0c929674:
      uVar7 = param_3 - iVar12;
      lVar2 = (ulonglong)(uStack_110 - uStack_120) * 1000000000;
      uVar9 = (uint)lVar2;
      iVar12 = uVar9 - uVar7;
      iVar4 = (((int)(pbStack_10c + (-(uint)(uStack_110 < uStack_120) - iStack_11c)) * 1000000000 +
               (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar7 >> 0x1f)) - (uint)(uVar9 < uVar7);
    }
    else {
      if (cVar1 != '\x01') {
        param_3 = 0x2ccdeb54;
        FUN_0ca4ef40(6,0,0x2ccdeb54,0x2cbf0e80,0x2ce0b65c);
        goto LAB_0c929666;
      }
      FUN_0ca61a5c(2,&uStack_120);
      pbVar11 = (byte *)0x2011ab3d;
      iVar12 = *param_1;
      unaff_r9 = (uint)*(short *)(iVar12 + 0x48);
      func_0x0c596e18(auStack_a8,0,0x80);
      FUN_0ca468b8(auStack_a8,0x2ccdeabc,0x2ccdeab0,iVar12 + 8,uRam2011ab3d);
      unaff_r8 = param_1[2];
      if (unaff_r8 == 0) {
LAB_0c9296bc:
        unaff_r5 = &uStack_110;
        uVar6 = 0;
      }
      else {
        piVar8 = (int *)*param_1;
        unaff_r5 = &uStack_110;
        in_stack_fffffed0 = *piVar8;
        sStack_124 = (short)*piVar8;
        uVar9 = (uint)*(ushort *)((int)piVar8 + 2);
        in_stack_fffffed4 = (uint)*(byte *)((int)param_1 + 0xe);
        iVar4 = FUN_0ca29b30(auStack_a8,unaff_r5);
        iVar12 = iStack_f0;
        if (iVar4 == -1) {
          FUN_0ca4ef40(3,0,0x2ccdeac8,0x2cbf0e80,0x2ce0b614,auStack_a8,in_stack_fffffed0,
                       in_stack_fffffed4,uVar9);
LAB_0c9296ac:
          FUN_0ca4ef40(3,0,0x2ccdeb2c,0x2cbf0e80,0x2ce0b644);
          goto LAB_0c9296bc;
        }
        if (0x9d7ff < iStack_f0 - 1U) goto LAB_0c9296ac;
        iVar4 = FUN_0ca284b8(auStack_a8,0x401);
        if (iVar4 < 0) {
          FUN_0ca4ef40(3,0,0x2ccdeaec,0x2cbf0e80,0x2ce0b630,auStack_a8,in_stack_fffffed0,
                       in_stack_fffffed4,uVar9);
          goto LAB_0c9296ac;
        }
        iVar12 = FUN_0ca28e80(iVar4,pbRam2011ab60,iVar12);
        if (iVar12 < 0) {
          FUN_0ca4ef40(3,0,0x2ccdeb0c,0x2cbf0e80,0x2ce0b630,iVar12,in_stack_fffffed0,
                       in_stack_fffffed4,uVar9);
          FUN_0ca2661c(iVar4);
          goto LAB_0c9296ac;
        }
        FUN_0ca2661c(iVar4);
        in_stack_fffffed8 = (short)uVar9;
        if (pbRam2011ab60 == (byte *)0x0) goto LAB_0c9296ac;
        if (*pbRam2011ab60 == 0x19) {
          iVar12 = 0xc;
          bVar13 = pbRam2011ab60[1];
          uVar3 = *(ushort *)(pbRam2011ab60 + 4);
          uVar5 = *(ushort *)(pbRam2011ab60 + 6);
LAB_0c9295b8:
          pbStack_10c = pbRam2011ab60 + iVar12;
          sStack_104 = uVar3 + sStack_124;
          sStack_102 = in_stack_fffffed8 + uVar5;
          pbStack_100 = (byte *)0x0;
          pbStack_fc = (byte *)0x0;
          uStack_110 = unaff_r8;
          if (bVar13 == 10) goto LAB_0c9296f6;
          iStack_108 = in_stack_fffffed0;
          FUN_0c929264(unaff_r5,in_stack_fffffed4,1);
        }
        else {
          uVar3 = (ushort)((uint)(*(int *)pbRam2011ab60 << 0xb) >> 0x15);
          uVar5 = *(ushort *)(pbRam2011ab60 + 2) >> 5;
          pbVar10 = pbRam2011ab60;
          if ((*pbRam2011ab60 & 0x1f) != 0xe) {
            iVar12 = 4;
            bVar13 = *pbRam2011ab60 & 0x1f;
            goto LAB_0c9295b8;
          }
LAB_0c9296dc:
          pbStack_10c = pbVar10 + 4;
          sStack_104 = sStack_124 + uVar3;
          sStack_102 = in_stack_fffffed8 + uVar5;
          uStack_110 = unaff_r8;
LAB_0c9296f6:
          pbStack_fc = pbStack_10c + 0x400;
          iStack_108 = in_stack_fffffed0;
          pbStack_100 = pbStack_10c;
          FUN_0c929054(unaff_r5,in_stack_fffffed4,1);
        }
        uVar6 = 1;
      }
      bVar13 = *pbVar11 + 1;
      if (*(short *)(*param_1 + 6) < (short)(ushort)bVar13) {
        bVar13 = *(byte *)(*param_1 + 4);
      }
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1,*pbVar11,uVar6);
      }
      *pbVar11 = bVar13;
      FUN_0ca61a5c(2,unaff_r5);
      iVar12 = iStack_108;
      param_3 = iStack_118;
      if (iStack_108 < iStack_118) goto LAB_0c929674;
      iVar12 = iStack_108 - iStack_118;
      iVar4 = iVar12 >> 0x1f;
    }
    uVar14 = FUN_0ca9dd58(iVar12,iVar4,1000000,0);
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar9 = (uint)uVar14;
    param_3 = 0x2011ab3c;
    bRam2011ab3c = bRam2011ab3c + 1;
    if (100 < bRam2011ab3c) {
      bRam2011ab3c = 0;
    }
    param_2 = uVar7 - (unaff_r9 > uVar9);
    if (uVar7 == 0 && (unaff_r9 <= uVar9) <= uVar7) {
      FUN_0ca545cc((unaff_r9 - uVar9) * 1000);
      param_2 = extraout_r1;
    }
  } while( true );
}


