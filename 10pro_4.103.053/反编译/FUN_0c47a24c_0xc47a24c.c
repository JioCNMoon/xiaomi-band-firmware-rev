// FUN_0c47a24c @ 0xc47a24c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c7c6702) */
/* WARNING: Removing unreachable block (ram,0x0c7c66aa) */
/* WARNING: Removing unreachable block (ram,0x0c7c678a) */
/* WARNING: Removing unreachable block (ram,0x0c7c66c8) */
/* WARNING: Removing unreachable block (ram,0x0c7c672e) */
/* WARNING: Removing unreachable block (ram,0x0c7c66d0) */

undefined4
FUN_0c47a24c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint unaff_r4;
  int unaff_r5;
  uint uVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint in_lr;
  uint uVar10;
  undefined4 in_pc;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  uVar13 = (int)uRam20103b5c < 0;
  uVar14 = uRam20103b5c == 0;
  uVar11 = true;
  uVar12 = false;
  if (!(bool)uVar14) {
    uVar7 = uRam20103b5c - 1;
    if ((uRam20103b5c & uVar7) == 0) {
      uVar10 = param_2 & uVar7;
      piVar8 = *(int **)(iRam20103b58 + uVar10 * 4);
      uVar14 = piVar8 == (int *)0x0;
      uVar11 = true;
      uVar12 = false;
      bVar1 = (bool)uVar14;
      piVar2 = piVar8;
    }
    else {
      uVar11 = uRam20103b5c <= param_2;
      uVar12 = SBORROW4(param_2,uRam20103b5c);
      piVar2 = (int *)(param_2 - uRam20103b5c);
      uVar14 = param_2 == uRam20103b5c;
      uVar10 = param_2;
      if ((bool)uVar11) {
        uVar10 = param_2 - uRam20103b5c * (param_2 / uRam20103b5c);
      }
      piVar8 = *(int **)(iRam20103b58 + uVar10 * 4);
      bVar1 = piVar8 == (int *)0x0;
    }
    uVar13 = (int)piVar2 < 0;
    if ((!bVar1) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uRam20103b5c & uVar7) == 0) {
        do {
          uVar9 = uVar7 & piVar8[1];
          if (param_2 == piVar8[1]) {
            uVar9 = piVar8[2];
            uVar11 = param_2 <= uVar9;
            uVar12 = SBORROW4(uVar9,param_2);
            uVar13 = (int)(uVar9 - param_2) < 0;
            uVar14 = uVar9 == param_2;
            if ((bool)uVar14) {
LAB_0c47a2aa:
              (*(code *)piVar8[4])();
              return 0;
            }
          }
          else {
            uVar11 = uVar9 <= uVar10;
            uVar12 = SBORROW4(uVar10,uVar9);
            uVar13 = (int)(uVar10 - uVar9) < 0;
            uVar14 = uVar10 == uVar9;
            if (!(bool)uVar14) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar7 = piVar8[1];
        if (param_2 == uVar7) goto LAB_0c47a2a0;
        while( true ) {
          if (uRam20103b5c <= uVar7) {
            uVar7 = uVar7 - uRam20103b5c * (uVar7 / uRam20103b5c);
          }
          uVar14 = uVar10 == uVar7;
          uVar13 = (int)(uVar10 - uVar7) < 0;
          uVar12 = SBORROW4(uVar10,uVar7);
          uVar11 = uVar7 <= uVar10;
          if (!(bool)uVar14) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c47a2de;
            uVar7 = piVar8[1];
            if (param_2 != uVar7) break;
LAB_0c47a2a0:
            uVar7 = piVar8[2];
            uVar11 = param_2 <= uVar7;
            uVar12 = SBORROW4(uVar7,param_2);
            uVar13 = (int)(uVar7 - param_2) < 0;
            uVar14 = uVar7 == param_2;
            if ((bool)uVar14) goto LAB_0c47a2aa;
          }
        }
      }
    }
  }
LAB_0c47a2de:
  if ((bool)uVar13) {
    in_lr = 0xc435014;
    uVar15 = func_0x0cd627f8();
  }
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  if ((bool)uVar12) {
    return (int)uVar15;
  }
  if (unaff_r5 != 0) {
    if (!(bool)uVar11) {
      coprocessor_function(1,0xf,0,in_cr15,in_cr15,in_cr5);
    }
    if ((bool)uVar13) {
      iVar6 = iVar6 + param_2 * -0x2000;
      *(BADSPACEBASE **)(param_2 + 0x3a) = register0x00000054;
    }
    func_0x0b364cdc((int)uVar15,iVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar13 != uVar12) {
    unaff_r8 = unaff_r8 + 4;
    coprocessor_loadlong(0,in_cr2,unaff_r8);
  }
  if ((bool)uVar14 || uVar13 != uVar12) {
    unaff_r4 = (uint)*(ushort *)(unaff_r11 + 0x22);
  }
  if ((bool)uVar11) {
    in_lr = 0xc435086;
    uVar15 = func_0x0c44f0f6();
  }
  if (!(bool)uVar12) {
                    /* WARNING: Could not recover jumptable at 0x0c7c6722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar12) {
      uVar5 = (*(code *)*param_4)();
      return uVar5;
    }
    *unaff_r6 = in_pc;
    param_5 = (int)unaff_r6 - (in_lr >> 0x17) >> 5;
    param_6 = param_3;
    FUN_0c88eedc(unaff_r4,(int)((ulonglong)uVar15 >> 0x20),0x2cc9e188);
    func_0x0c597210(unaff_r4,0);
    FUN_0c7ae58c();
    iVar6 = func_0x0c597210(unaff_r4,0);
    if (iVar6 != 0) {
      FUN_0c7ae58c();
      iVar3 = func_0x0c597210(unaff_r4,1);
      if (iVar3 != 0) {
        param_5 = 0x1d;
        func_0x0c596ac8(iVar3,iVar6,0x13,0);
      }
    }
    if (unaff_r9 == 0) {
      unaff_r9 = 0x2ccef414;
    }
    iVar6 = func_0x0c597170();
    func_0x0c597290(iVar6,2,0,0x191);
    uVar5 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(iVar6,uVar5,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c5966a0(iVar6,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c596868(iVar6,0x99,0);
    if (iVar6 == 0) {
      param_5 = 0x2cde60c0;
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904);
    }
    else {
      func_0x0c596288(iVar6,0x10e,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,3);
    }
    if (0x418937 < (unaff_r8 * 0x26e978d5 >> 3 | unaff_r8 * -0x60000000)) {
      uVar5 = 0x2cc9dfe0;
      if (0x28f5c28 < (unaff_r8 * -0x3d70a3d7 >> 2 | unaff_r8 * 0x40000000)) {
        uVar5 = 0x2cc9e17c;
      }
      uVar4 = FUN_0ca41974(0x2cc9dfc0);
      param_7 = unaff_r9;
      _param_5 = FUN_0ca9d35c((float)unaff_r8 / 1000.0);
      uVar5 = func_0x0c5973b8(iVar6,uVar5,uVar4);
      return uVar5;
    }
    uVar5 = FUN_0ca41974(0x2cc9dfc0);
    param_5 = unaff_r9;
    uVar5 = func_0x0c5973b8(iVar6,0x2cc9e1e0,uVar5,
                            (uint)((int)((ulonglong)unaff_r8 * 0x10624dd3 >> 0x20) << 10) >> 0x10);
    return uVar5;
  }
  return (int)uVar15;
}


