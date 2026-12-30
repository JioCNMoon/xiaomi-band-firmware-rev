// FUN_0c34666c @ 0xc34666c  (thumb)

/* WARNING: Instruction at (ram,0x0c3466b6) overlaps instruction at (ram,0x0c3466b4)
    */
/* WARNING: Removing unreachable block (ram,0x0c3467aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c34666c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined1 *param_6,int param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *unaff_r5;
  uint uVar6;
  undefined1 *unaff_r7;
  undefined1 *puVar7;
  int unaff_r8;
  uint unaff_r10;
  int in_lr;
  char in_NG;
  char in_OV;
  undefined4 in_cr2;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_8;
  
  iVar2 = param_7;
  if (in_NG == in_OV) {
    *(char *)(param_4 + 0x81) = (char)param_4;
    software_bkpt(8);
    if ((0xfffe8dff < unaff_r10 || 0xfffffffe < unaff_r10 + 0x17200) && unaff_r10 != 0xfffe8dff) {
      coprocessor_load(3,in_cr2,unaff_r7 + -0x11e);
      *(undefined1 *)(unaff_r8 + unaff_r10) = 0x82;
      fVar10 = (float)(longlong)
                      (int)(short)((short)cRam201070ad *
                                  *(short *)(unaff_r7 + (uint)bRam201070b0 * 2 + -0x10e)) / 10.0;
      fVar8 = (float)(longlong)
                     (int)(short)((short)cRam201070ac *
                                 *(short *)(unaff_r7 + (uint)bRam201070af * 2 + -0x10e)) / 10.0;
      fVar9 = (float)(longlong)
                     (int)(short)((short)cRam201070ae *
                                 *(short *)(unaff_r7 + (uint)bRam201070b1 * 2 + -0x10e)) / 10.0;
      fVar11 = fVar10 * _FUN_0c34666c + fVar8 * 1.1198 + fVar9 * 0.0003;
      fVar12 = fVar10 * fRam0c346670 + fVar8 * -0.0132 + fVar9 * 0.0227;
      fVar8 = fVar10 * 0.0237 + fVar8 * -0.1331 + fVar9 * 0.9994;
      *unaff_r5 = fVar11;
      iVar4 = uRam201070b8 + 1;
      iRam201070bc = iRam201070bc + (uint)(0xfffffffe < uRam201070b8);
      bVar1 = uRam201070b8 != 0x3b;
      unaff_r5[1] = fVar12;
      unaff_r5[2] = fVar8;
      uRam201070b8 = iVar4;
      if (bVar1 || iRam201070bc != 0) {
        return param_7;
      }
      uVar13 = FUN_0c67ddfc(fVar11);
      _param_10 = FUN_0c67ddfc(fVar8);
      _param_8 = FUN_0c67ddfc(fVar12);
      FUN_0c130d20(6,0x2cb6c800,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uRam201070b8 = 0;
      iRam201070bc = 0;
      return iVar2;
    }
    puVar7 = unaff_r7 + -0x19d;
    *(undefined1 *)((int)unaff_r5 + 2) = 0x20;
    unaff_r7[-0x19b] = 0x10;
    param_3 = 0x10;
    param_5 = param_7;
    puStack_8 = param_6;
    unaff_r7 = auStack_3c;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    register0x00000054 = (BADSPACEBASE *)auStack_44;
    param_6 = puVar7;
    param_7 = in_lr;
  }
  FUN_0c142194(unaff_r7 + 0x10);
  uVar6 = *(uint *)(unaff_r7 + 0x10);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  iVar4 = iVar2 + ((((iVar2 << 5 | uVar6 >> 0x1b) - iVar2) - (uint)(uVar6 * 0x20 < uVar6)) * 0x200 |
                  uVar6 * 0x1f >> 0x17) + (uint)CARRY4(uVar6 * 0x3e00,uVar6);
  uVar5 = *(int *)(unaff_r7 + 0x18) / 1000;
  *(uint *)(unaff_r7 + 0x10) = uVar6 * 1000000 + uVar5;
  *(uint *)(unaff_r7 + 0x14) =
       iVar2 + (((iVar4 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) + (uint)CARRY4(uVar6 * 999999,uVar6) +
       ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6 * 1000000,uVar5);
  iVar2 = FUN_0c345fa8(param_3,9,unaff_r7 + 3);
  if (iVar2 < 0) {
    iVar4 = FUN_0c130d20(3,0x2cb6c84c);
  }
  else {
    iVar4 = iVar2;
    if ((iVar2 == 0) && ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0)) {
      cVar3 = *(char *)(param_3 + 0x24);
      goto LAB_0c346730;
    }
  }
  cVar3 = *(char *)(param_3 + 0x24);
  if (*(byte *)(param_3 + 0x58) < 10) {
    *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) + 1;
    if (cVar3 == '\0') {
      *(undefined1 *)(param_3 + 0x58) = 0;
      return iVar4;
    }
    *(uint *)((int)register0x00000054 + 0) = 0x32;
    *(uint *)((int)register0x00000054 + 4) = 0;
    iVar2 = FUN_0c14a59c(0,param_3 + 0x30,&UNK_0c4066a1,param_3);
    return iVar2;
  }
LAB_0c346730:
  *(undefined1 *)(param_3 + 0x58) = 0;
  if (cVar3 != '\0') {
    uVar5 = *(uint *)(param_3 + 0x28);
    *(uint *)((int)register0x00000054 + 4) = 0;
    *(uint *)register0x00000054 = uVar5 / 100;
    FUN_0c14a59c(0,param_3 + 0x30,&UNK_0c4066a1,param_3);
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0x41bb3333;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  iVar4 = FUN_0c34643c(param_3,unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    iVar4 = (**(code **)(param_3 + 0x10))(*(undefined4 *)(param_3 + 0x1c),unaff_r7 + 0x10,0x20);
  }
  return iVar4;
}


