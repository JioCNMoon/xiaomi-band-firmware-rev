/* ZbpG @ 0xc00bbd4 */

/* WARNING: Instruction at (ram,0x0c00bc94) overlaps instruction at (ram,0x0c00bc92)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ZbpG(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,uint param_5,
         uint param_6)

{
  uint uVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r10;
  char in_OV;
  undefined4 in_cr12;
  float fVar2;
  float fVar3;
  undefined4 unaff_s16;
  
  do {
    if (in_OV != '\0') {
      *unaff_r7 = (char)unaff_r4;
code_r0x0c00bc86:
      fVar2 = (float)func_0x0c006730(unaff_s16,unaff_r4[0x39a] + 0x2f0,unaff_r4[0x39a] + 0x344);
      *(float *)(unaff_r4[0x39a] + 0x14) = *(float *)(unaff_r4[0x39a] + 0x14) + fVar2;
      fVar3 = *(float *)(unaff_r4[0x39a] + 0xc);
      if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
        *(float *)(unaff_r4[0x39a] + 0xc) = fVar2;
      }
      if ((int)((uint)(fVar2 < *(float *)(unaff_r4[0x39a] + 0x10)) << 0x1f) < 0) {
        *(float *)(unaff_r4[0x39a] + 0x10) = fVar2;
      }
      return;
    }
    *param_4 = (uint)param_4;
    param_4[1] = param_5;
    param_4[2] = param_6;
    param_4[3] = unaff_r5;
    uVar1 = param_6 + 0x33;
    unaff_r6 = unaff_r6 + -0xf3;
    param_4 = (uint *)((int)param_4 << ((uint)unaff_r4 & 0xff));
    if (0x1f < unaff_r5) {
      *param_4 = (uint)param_3;
      param_4[1] = uVar1;
      param_4[2] = unaff_r5 - 0x20;
      *param_3 = param_4 + 3;
      param_3[1] = param_5;
      param_3[2] = uVar1;
      param_3[3] = unaff_r4;
      param_3[4] = unaff_r6;
      uRam0c00bfbc = _LAB_0c00bc94;
      unaff_r4 = param_3 + 5;
      uRam0c00bfc8 = (uint)*(byte *)(*(ushort *)(unaff_r5 - 0xd3) + 4);
      *(short *)unaff_r4 = (short)unaff_r4;
      uRam0c00bfc4 = (uint)*(ushort *)(param_6 + 0x6d);
      uRam0c00bfc0 = 0xc00bfbc;
      if (*(char *)(param_3 + 8) == '\0') {
        uRam0c00bfc0 = 0xc00bfbc;
        return;
      }
      fVar2 = (float)func_0x0c006730(param_3[0x39f] + 0x298,param_3[0x39f] + 0x2ec);
      *(float *)(param_3[0x39f] + 8) = *(float *)(param_3[0x39f] + 8) + fVar2;
      fVar3 = *(float *)param_3[0x39f];
      if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
        *(float *)param_3[0x39f] = fVar2;
      }
      unaff_s16 = param_2;
      if ((int)((uint)(fVar2 < *(float *)(param_3[0x39f] + 4)) << 0x1f) < 0) {
        *(float *)(param_3[0x39f] + 4) = fVar2;
      }
      goto code_r0x0c00bc86;
    }
    coprocessor_load(0,in_cr12,unaff_r10 + -0x3b4);
    in_OV = SBORROW4((uint)unaff_r7 ^ (uint)param_3,0x67);
    unaff_r7 = (undefined1 *)(((uint)unaff_r7 ^ (uint)param_3) - 0x67);
    param_3 = puRam0c00be38;
    param_6 = uVar1;
    unaff_r5 = unaff_r5 - 0x20;
  } while( true );
}

