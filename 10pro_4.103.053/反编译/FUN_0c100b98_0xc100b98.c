// FUN_0c100b98 @ 0xc100b98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c100b98(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  int iVar8;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar10;
  int *piVar11;
  undefined4 unaff_r11;
  uint in_lr;
  undefined1 in_CY;
  char in_OV;
  bool bVar12;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined8 in_d2;
  undefined8 unaff_d12;
  uint in_stack_00000118;
  uint in_stack_00000194;
  
  while( true ) {
    *(uint *)(param_4 + param_1) = param_3 & param_4;
    uVar7 = unaff_r6 & 0xff;
    if ((int)(unaff_r6 << uVar7) < 0 == (bool)in_OV) {
      param_1 = param_1 << (param_3 & param_4 & unaff_r4 & 0xff);
      uVar7 = (uint)*(byte *)(param_1 + 0x15);
      *(char *)(uVar7 * 0x1000000) = (char)param_1;
      in_stack_00000118 = in_stack_00000118 & 0xbd041249;
      software_bkpt(0x88);
      *(uint *)((*(uint *)(((int)(uVar7 * 0x800000 & in_stack_00000118) >> 0x13) + 0x14) ^
                (in_stack_00000118 >> 0x19) + (uint)((in_stack_00000118 >> 0x18 & 1) != 0) +
                0x7afbfbfa) + 0x60) =
           in_stack_00000118 & ((param_2 & uVar7) >> (param_2 & uVar7) ^ 0x6c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = unaff_r5 & 0xff;
    uVar4 = *(uint *)(unaff_r4 + 4);
    uVar5 = *(uint *)(unaff_r4 + 8);
    uVar6 = *(uint *)(unaff_r4 + 0xc);
    uVar9 = *(uint *)(unaff_r4 + 0x10);
    uVar10 = *(uint *)(unaff_r4 + 0x14);
    *(uint *)(uVar4 * 2) = unaff_r4 + 0x18;
    *(short *)(unaff_r4 + 0x2e) = (short)(unaff_r4 + 0x18);
    piVar11 = (int *)(uVar10 & uVar6 & uVar5);
    *piVar11 = -(uint)((uVar2 != 0 ||
                       (uVar7 != 0 || !(bool)in_CY) &&
                       (uVar7 == 0 || (unaff_r6 << uVar7 - 1 & 0x80000000) == 0)) &&
                      (uVar2 == 0 || (param_2 << uVar2 - 1 & 0x80000000) == 0));
    piVar11[1] = uVar6;
    piVar11[2] = uVar9 ^ uVar4;
    VectorRoundHalvingAdd(unaff_d12,in_d2,4,1);
    if (!SBORROW4(uVar4,uVar4)) {
      if (in_stack_00000194 == 0xc) {
        iVar8 = 8;
      }
      else {
        if (in_stack_00000194 != 0x16) {
          FUN_0c3c2048(3,0x2cc113c4,0x2cc113b0,0x338,in_stack_00000194);
          return 0;
        }
        iVar8 = 10;
      }
      iVar3 = *(int *)(iVar8 * 0x10 + 0x2cda52f4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar8 = FUN_0c2877c0(iVar3,0,(int)uVar5 >> (uVar5 & 0xff),iVar8 * 0x10 + 0x2cda52ec,param_1,
                           param_3);
      return (uint)(iVar8 == 0);
    }
    software_bkpt(0xf8);
    param_4 = uVar6 * 2;
    software_bkpt(0xe3);
    software_bkpt(0xfc);
    software_bkpt(0x52);
    if (!CARRY4(uVar6,uVar6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar12 = in_lr < 0xc0;
    unaff_r5 = in_lr - 0xc0;
    if (unaff_r5 == 0) {
      *(uint *)(unaff_r7 + 0xc) = in_stack_00000194;
    }
    if (bVar12 || unaff_r5 == 0) {
      unaff_r11 = coprocessor_movefromRt(0xf,6,in_cr6);
      coprocessor_movefromRt2(0xf,6,in_cr6);
      uVar7 = in_stack_00000194;
    }
    else {
      uVar7 = (uint)*(byte *)(param_4 + 0x1f);
    }
    if ((bVar12) || (coprocessor_moveto(0xe,1,6,unaff_r11,in_cr4,in_cr9), bVar12)) break;
    if (piVar11 != (int *)0xe3) {
      if (piVar11 != (int *)0xe3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      software_bkpt(0x4d);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xe3,0xc100ca8);
      (*pcVar1)();
    }
    unaff_r6 = param_4 ^ 0xc100e14;
    unaff_r4 = uVar7 - 0x68;
    *(short *)(unaff_r6 + 0x20) = (short)unaff_r4;
    in_OV = '\0';
    param_2 = param_4 & 0xff;
    in_CY = param_2 != 0 && (10 << param_2 - 1 & 0x80000000U) != 0;
    param_2 = 10 << param_2;
    param_3 = unaff_r7;
    unaff_r7 = 0xffffff29;
  }
  software_bkpt(0x37);
  software_bkpt(0x8f);
  return param_5;
}


