// FUN_0c9294b0 @ 0xc9294b0  (thumb)

void FUN_0c9294b0(uint param_1,int param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  ushort uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *unaff_r5;
  int iVar13;
  uint unaff_r8;
  uint unaff_r9;
  byte bVar14;
  undefined8 uVar15;
  int in_stack_fffffeb8;
  uint in_stack_fffffebc;
  short in_stack_fffffec0;
  short sStack_13c;
  uint uStack_138;
  int iStack_134;
  int iStack_130;
  uint uStack_128;
  byte *pbStack_124;
  int iStack_120;
  short sStack_11c;
  short sStack_11a;
  byte *pbStack_118;
  byte *pbStack_114;
  int iStack_108;
  undefined1 auStack_c0 [132];
  
  piVar4 = (int *)(param_1 >> 0x1a);
  if (piVar4 == (int *)0x0) {
    pbVar12 = (byte *)0x2ce0b65c;
    pbVar11 = (byte *)0x2cbf0e80;
    uVar6 = 0xeb88;
    FUN_0ca4ef40(6,0,0x2ccdeb88,0x2cbf0e80,0x2ce0b65c);
    FUN_0ca54448(1);
    uVar3 = FUN_0ca454a4(0);
    goto LAB_0c9296dc;
  }
  do {
    while (cVar1 = (char)piVar4[3], cVar1 == '\x02') {
LAB_0c929666:
      FUN_0ca54448(1);
      param_2 = extraout_r1_00;
    }
    if (cVar1 == '\x03') {
      iVar13 = FUN_0ca454a4(0,param_2);
LAB_0c929674:
      uVar8 = param_3 - iVar13;
      lVar2 = (ulonglong)(uStack_128 - uStack_138) * 1000000000;
      uVar10 = (uint)lVar2;
      iVar13 = uVar10 - uVar8;
      iVar5 = (((int)(pbStack_124 + (-(uint)(uStack_128 < uStack_138) - iStack_134)) * 1000000000 +
               (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar8 >> 0x1f)) - (uint)(uVar10 < uVar8);
    }
    else {
      if (cVar1 != '\x01') {
        param_3 = 0x2ccdeb54;
        FUN_0ca4ef40(6,0,0x2ccdeb54,0x2cbf0e80,0x2ce0b65c);
        goto LAB_0c929666;
      }
      FUN_0ca61a5c(2,&uStack_138);
      pbVar12 = (byte *)0x2011ab3d;
      iVar13 = *piVar4;
      unaff_r9 = (uint)*(short *)(iVar13 + 0x48);
      func_0x0c596e18(auStack_c0,0,0x80);
      FUN_0ca468b8(auStack_c0,0x2ccdeabc,0x2ccdeab0,iVar13 + 8,uRam2011ab3d);
      unaff_r8 = piVar4[2];
      if (unaff_r8 == 0) {
LAB_0c9296bc:
        unaff_r5 = &uStack_128;
        uVar7 = 0;
      }
      else {
        piVar9 = (int *)*piVar4;
        unaff_r5 = &uStack_128;
        in_stack_fffffeb8 = *piVar9;
        sStack_13c = (short)*piVar9;
        uVar10 = (uint)*(ushort *)((int)piVar9 + 2);
        in_stack_fffffebc = (uint)*(byte *)((int)piVar4 + 0xe);
        iVar5 = FUN_0ca29b30(auStack_c0,unaff_r5);
        iVar13 = iStack_108;
        if (iVar5 == -1) {
          FUN_0ca4ef40(3,0,0x2ccdeac8,0x2cbf0e80,0x2ce0b614,auStack_c0,in_stack_fffffeb8,
                       in_stack_fffffebc,uVar10);
LAB_0c9296ac:
          FUN_0ca4ef40(3,0,0x2ccdeb2c,0x2cbf0e80,0x2ce0b644);
          goto LAB_0c9296bc;
        }
        if (0x9d7ff < iStack_108 - 1U) goto LAB_0c9296ac;
        iVar5 = FUN_0ca284b8(auStack_c0,0x401);
        if (iVar5 < 0) {
          FUN_0ca4ef40(3,0,0x2ccdeaec,0x2cbf0e80,0x2ce0b630,auStack_c0,in_stack_fffffeb8,
                       in_stack_fffffebc,uVar10);
          goto LAB_0c9296ac;
        }
        iVar13 = FUN_0ca28e80(iVar5,pbRam2011ab60,iVar13);
        if (iVar13 < 0) {
          FUN_0ca4ef40(3,0,0x2ccdeb0c,0x2cbf0e80,0x2ce0b630,iVar13,in_stack_fffffeb8,
                       in_stack_fffffebc,uVar10);
          FUN_0ca2661c(iVar5);
          goto LAB_0c9296ac;
        }
        FUN_0ca2661c(iVar5);
        in_stack_fffffec0 = (short)uVar10;
        if (pbRam2011ab60 == (byte *)0x0) goto LAB_0c9296ac;
        if (*pbRam2011ab60 == 0x19) {
          iVar13 = 0xc;
          bVar14 = pbRam2011ab60[1];
          uVar3 = *(ushort *)(pbRam2011ab60 + 4);
          uVar6 = *(ushort *)(pbRam2011ab60 + 6);
LAB_0c9295b8:
          pbStack_124 = pbRam2011ab60 + iVar13;
          sStack_11c = uVar3 + sStack_13c;
          sStack_11a = in_stack_fffffec0 + uVar6;
          pbStack_118 = (byte *)0x0;
          pbStack_114 = (byte *)0x0;
          uStack_128 = unaff_r8;
          if (bVar14 == 10) goto LAB_0c9296f6;
          iStack_120 = in_stack_fffffeb8;
          FUN_0c929264(unaff_r5,in_stack_fffffebc,1);
        }
        else {
          uVar3 = (ushort)((uint)(*(int *)pbRam2011ab60 << 0xb) >> 0x15);
          uVar6 = *(ushort *)(pbRam2011ab60 + 2) >> 5;
          pbVar11 = pbRam2011ab60;
          if ((*pbRam2011ab60 & 0x1f) != 0xe) {
            iVar13 = 4;
            bVar14 = *pbRam2011ab60 & 0x1f;
            goto LAB_0c9295b8;
          }
LAB_0c9296dc:
          pbStack_124 = pbVar11 + 4;
          sStack_11c = sStack_13c + uVar3;
          sStack_11a = in_stack_fffffec0 + uVar6;
          uStack_128 = unaff_r8;
LAB_0c9296f6:
          pbStack_114 = pbStack_124 + 0x400;
          iStack_120 = in_stack_fffffeb8;
          pbStack_118 = pbStack_124;
          FUN_0c929054(unaff_r5,in_stack_fffffebc,1);
        }
        uVar7 = 1;
      }
      bVar14 = *pbVar12 + 1;
      if (*(short *)(*piVar4 + 6) < (short)(ushort)bVar14) {
        bVar14 = *(byte *)(*piVar4 + 4);
      }
      if ((code *)piVar4[1] != (code *)0x0) {
        (*(code *)piVar4[1])(piVar4,*pbVar12,uVar7);
      }
      *pbVar12 = bVar14;
      FUN_0ca61a5c(2,unaff_r5);
      iVar13 = iStack_120;
      param_3 = iStack_130;
      if (iStack_120 < iStack_130) goto LAB_0c929674;
      iVar13 = iStack_120 - iStack_130;
      iVar5 = iVar13 >> 0x1f;
    }
    uVar15 = FUN_0ca9dd58(iVar13,iVar5,1000000,0);
    uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar10 = (uint)uVar15;
    param_3 = 0x2011ab3c;
    bRam2011ab3c = bRam2011ab3c + 1;
    if (100 < bRam2011ab3c) {
      bRam2011ab3c = 0;
    }
    param_2 = uVar8 - (unaff_r9 > uVar10);
    if (uVar8 == 0 && (unaff_r9 <= uVar10) <= uVar8) {
      FUN_0ca545cc((unaff_r9 - uVar10) * 1000);
      param_2 = extraout_r1;
    }
  } while( true );
}


