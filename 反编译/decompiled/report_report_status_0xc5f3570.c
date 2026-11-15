/* report_report_status @ 0xc5f3570 */

/* WARNING: Instruction at (ram,0x0c5f3500) overlaps instruction at (ram,0x0c5f34fe)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c5f3588: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f358c) */
/* WARNING: Removing unreachable block (ram,0x0c5f358e) */
/* WARNING: Removing unreachable block (ram,0x0c5f35a6) */
/* WARNING: Removing unreachable block (ram,0x0c5f359c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int report_report_status(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint *unaff_r4;
  undefined4 unaff_r6;
  uint **unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar3;
  bool bVar4;
  undefined8 unaff_d10;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined8 uVar5;
  uint *puStack_10;
  
  if (in_ZR || in_NG != in_OV) {
    bVar4 = (uint *)0xbe < unaff_r4;
    bVar3 = unaff_r4 == (uint *)0xbf;
    if (0xbf < (int)unaff_r4) goto LAB_0c5f34d0;
    if (0xbf < (int)unaff_r4) {
LAB_0c5f363c:
      func_0x0c5ed2f0(param_1);
      return 1;
    }
    if (0xbf < (int)unaff_r4) {
      func_0x0c130d74(param_4,uRam0c5f3658,0);
      iVar1 = func_0x0c0e80b0(1);
      func_0x0c130d74(1,uRam0c5f365c,iVar1);
      param_1 = iRam0c5f3660;
      if (iVar1 == 3) {
        func_0x0c0e7e50(1,0);
        func_0x0c5ed2f0(iRam0c5f3660);
        return 1;
      }
      goto LAB_0c5f363c;
    }
    if (0xbf < (int)unaff_r4) {
      _report_report_status = 0x2cbfdc98;
      uRam0c5f3574 = 0x2cbfdcac;
      return param_1;
    }
    unaff_r7 = &puStack_10;
    in_lr = (uint *)0xc5f358d;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
    puStack_10 = param_4;
  }
  else {
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    uVar5 = CONCAT44(param_2 + 4,puRam0c5f3774);
    if (unaff_r4 < (uint *)0xc0) {
      return 1;
    }
    puVar2 = param_2 + 4;
    if ((int)unaff_r4 < 0xbf) goto code_r0x0c5f3428;
    if (0xbe < (int)unaff_r4) {
      *param_4 = (uint)unaff_r4;
      *unaff_r7 = unaff_r8;
      unaff_r7[1] = unaff_r9;
      uVar5 = func_0x0c229880();
      if ((int)uVar5 < 0) {
        func_0x0c5ed2f0(uRam0c5f34b0);
        return 1;
      }
code_r0x0c5f3408:
      iVar1 = (int)uVar5;
      func_0x0c5ed2f0(uRam0c5f34a0,(int)((ulonglong)uVar5 >> 0x20));
      if (iVar1 != 0) {
        iVar1 = 1;
      }
                    /* WARNING: Read-only address (ram,0x0c5f3570) is written */
                    /* WARNING: Read-only address (ram,0x0c5f3574) is written */
      return iVar1;
    }
    if (0xbe < (int)unaff_r4) {
      VectorComplexMultiplyAccumulateByElement(in_d20,unaff_d15,unaff_d10,0,4);
      goto code_r0x0c5f3554;
    }
    if (0xbe < (int)unaff_r4) {
      return param_1;
    }
    bVar3 = SBORROW4((int)unaff_r4,0xbf);
    iVar1 = (int)unaff_r4 - 0xbf;
    do {
      if (iVar1 < 0 == bVar3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      param_1 = 0x12;
      if ((uint *)0xbe < unaff_r4) {
        return 0;
      }
      bVar3 = SBORROW4((int)puRam0c5f3774,0xbf);
      iVar1 = (int)puRam0c5f3774 - 0xbf;
      unaff_r4 = puRam0c5f3774;
    } while (puRam0c5f3774 < (uint *)0xc0);
    if ((int)puRam0c5f3774 < 0xbf) goto code_r0x0c5f3408;
    bVar4 = (uint *)0xbe < puRam0c5f3774;
    bVar3 = puRam0c5f3774 == (uint *)0xbf;
LAB_0c5f34d0:
    puVar2 = puRam0c5f34ac;
    param_3 = _LAB_0c5f34a4;
    if (!bVar4 || bVar3) {
code_r0x0c5f3428:
      func_0x0c130d74(param_1,puVar2,param_3);
      return 1;
    }
  }
  *(uint **)((int)register0x00000054 + -4) = in_lr;
  *(uint ***)((int)register0x00000054 + -8) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r4;
  func_0x0c4c89d4((uint **)((int)register0x00000054 + -0x30),0,0x20);
  iVar1 = func_0x0c12a910((uint **)((int)register0x00000054 + -0x30),0x20,uRam0c5f3560,param_1);
  if (iVar1 == 7) {
    iVar1 = func_0x0c130c9c((uint **)((int)register0x00000054 + -0x30),_DAT_0c5f3564,7);
    if (iVar1 == 0) {
      iVar1 = func_0x0c5f7adc(_DAT_0c5f356c,_DAT_0c5f3564);
joined_r0x0c5f353a:
      if (iVar1 == 0) {
                    /* WARNING: Read-only address (ram,0x0c5f3570) is written */
                    /* WARNING: Read-only address (ram,0x0c5f3574) is written */
        func_0x0c5ed2f0(_report_report_status,(uint **)((int)register0x00000054 + -0x30));
        func_0x0c5ed2f0(uRam0c5f3574);
        return 1;
      }
                    /* WARNING: Read-only address (ram,0x0c5f3570) is written */
                    /* WARNING: Read-only address (ram,0x0c5f3574) is written */
      func_0x0c5ed2f0(0x2cbfdc60);
      func_0x0c5ed2f0(iRam0c5f357c);
      return 0;
    }
    iVar1 = func_0x0c130c9c((uint **)((int)register0x00000054 + -0x30),uRam0c5f3568,7);
    if (iVar1 == 0) {
      iVar1 = func_0x0c5f7adc(_DAT_0c5f356c,uRam0c5f3568);
      goto joined_r0x0c5f353a;
    }
  }
  func_0x0c5ed2f0(uRam0c5f3580,(uint **)((int)register0x00000054 + -0x30));
  param_1 = iRam0c5f357c;
code_r0x0c5f3554:
  func_0x0c5ed2f0(param_1);
                    /* WARNING: Read-only address (ram,0x0c5f3570) is written */
                    /* WARNING: Read-only address (ram,0x0c5f3574) is written */
  return 0;
}

