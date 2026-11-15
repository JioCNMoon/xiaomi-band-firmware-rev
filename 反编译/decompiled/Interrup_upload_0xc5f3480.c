/* Interrup_upload @ 0xc5f3480 */

/* WARNING: Instruction at (ram,0x0c5f3500) overlaps instruction at (ram,0x0c5f34fe)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Interrup_upload(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *in_r3;
  uint unaff_r4;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_OV;
  bool bVar6;
  undefined8 unaff_d10;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined8 uVar7;
  undefined1 auStack_30 [36];
  uint uStack_c;
  
  uVar5 = _DAT_0c5f37d0;
  puVar1 = puRam0c5f3484;
  uVar2 = 0x12;
  if (in_OV != '\0') {
    func_0x0c5ed2f0(uRam0c5f34c8);
    return 1;
  }
  if ((int)unaff_r4 < 0xc0) {
    bVar6 = SBORROW4(unaff_r4,0xbf);
    iVar3 = unaff_r4 - 0xbf;
    puVar4 = in_r3;
    if ((int)unaff_r4 < 0xc0) {
      bVar6 = unaff_r4 == 0xbf;
      if (0xbe < (int)unaff_r4) goto code_r0x0c5f3410;
      goto code_r0x0c5f34a0;
    }
code_r0x0c5f34cc:
    uVar7 = CONCAT44(puVar4,unaff_r4);
    if (iVar3 < 0 == bVar6) {
      puVar4 = puRam0c5f34ac;
      uVar5 = uRam0c5f34a4;
      if (unaff_r4 < 0xc0) {
code_r0x0c5f3428:
        func_0x0c130d74(0x12,puVar4,uVar5);
        return 1;
      }
      uStack_c = unaff_r4;
      func_0x0c4c89d4(auStack_30,0,0x20);
      iVar3 = func_0x0c12a910(auStack_30,0x20,uRam0c5f3560,0x12);
      if (iVar3 == 7) {
        iVar3 = func_0x0c130c9c(auStack_30,uRam0c5f3564,7);
        if (iVar3 == 0) {
          iVar3 = func_0x0c5f7adc(uRam0c5f356c,uRam0c5f3564);
joined_r0x0c5f353a:
          if (iVar3 == 0) {
            func_0x0c5ed2f0(uRam0c5f3570,auStack_30);
            func_0x0c5ed2f0(uRam0c5f3574);
            return 1;
          }
          func_0x0c5ed2f0(uRam0c5f3578);
          func_0x0c5ed2f0(uRam0c5f357c);
          return 0;
        }
        iVar3 = func_0x0c130c9c(auStack_30,uRam0c5f3568,7);
        if (iVar3 == 0) {
          iVar3 = func_0x0c5f7adc(uRam0c5f356c,uRam0c5f3568);
          goto joined_r0x0c5f353a;
        }
      }
      func_0x0c5ed2f0(uRam0c5f3580,auStack_30);
      uVar2 = uRam0c5f357c;
code_r0x0c5f3554:
      func_0x0c5ed2f0(uVar2);
      return 0;
    }
  }
  else {
code_r0x0c5f34a0:
    if (0xbe < (int)unaff_r4) {
      *unaff_r7 = unaff_r8;
      unaff_r7[1] = unaff_r9;
      *puVar1 = unaff_r4;
      iVar3 = func_0x0c229880();
      if (iVar3 < 0) {
        func_0x0c5ed2f0(uRam0c5f349c);
        return 1;
      }
      return (uint)(iVar3 != 0);
    }
    *in_r3 = _DAT_0c5f37d0;
    in_r3[1] = (uint)in_r3;
    in_r3[2] = unaff_r6;
    in_r3[3] = (uint)unaff_r7;
    puVar4 = in_r3 + 4;
    if (unaff_r4 < 0xc0) {
      return 1;
    }
    if ((int)unaff_r4 < 0xbf) goto code_r0x0c5f3428;
    if ((int)unaff_r4 < 0xbf) {
      if (0xbe < (int)unaff_r4) {
        VectorComplexMultiplyAccumulateByElement(in_d20,unaff_d15,unaff_d10,0,4);
        goto code_r0x0c5f3554;
      }
      if (0xbe < (int)unaff_r4) {
        return uVar2;
      }
      bVar6 = SBORROW4(unaff_r4,0xbf);
      iVar3 = unaff_r4 - 0xbf;
      do {
        if (iVar3 < 0 == bVar6) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (0xbe < unaff_r4) {
          return 0;
        }
        bVar6 = SBORROW4(uRam0c5f3774,0xbf);
        iVar3 = uRam0c5f3774 - 0xbf;
        unaff_r4 = uRam0c5f3774;
      } while (uRam0c5f3774 < 0xc0);
      bVar6 = SBORROW4(uRam0c5f3774,0xbf);
      iVar3 = uRam0c5f3774 - 0xbf;
      goto code_r0x0c5f34cc;
    }
    *in_r3 = unaff_r4;
    *unaff_r7 = unaff_r8;
    unaff_r7[1] = unaff_r9;
    uVar7 = func_0x0c229880();
    if ((int)uVar7 < 0) {
      func_0x0c5ed2f0(uRam0c5f34b0);
      return 1;
    }
  }
  unaff_r4 = (uint)uVar7;
  func_0x0c5ed2f0(uRam0c5f34a0,(int)((ulonglong)uVar7 >> 0x20));
  bVar6 = unaff_r4 == 0;
code_r0x0c5f3410:
  if (!bVar6) {
    return 1;
  }
  return unaff_r4;
}

