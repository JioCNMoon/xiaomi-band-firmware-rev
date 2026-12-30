// FUN_0c119798 @ 0xc119798  (thumb)

/* WARNING: Instruction at (ram,0x0c1998d8) overlaps instruction at (ram,0x0c1998d6)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c119798(byte *param_1,byte *param_2,undefined *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *unaff_r6;
  int iVar12;
  byte *pbVar13;
  uint unaff_r8;
  byte *unaff_r9;
  bool bVar14;
  float fVar15;
  float in_s13;
  float extraout_s13;
  float in_s14;
  float extraout_s14;
  float fVar16;
  undefined8 uVar17;
  byte *pbStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  
  if (param_2 == (byte *)0x0) {
LAB_0c1197ac:
    return;
  }
  if (param_1 < (byte *)0x4c) {
    FUN_0c119650();
    return;
  }
  if ((byte *)0x6a < param_1) {
    if ((byte *)0x8c < param_1) {
      return;
    }
    uVar17 = func_0x0c4349c0(&pbStack_bc,0,0xac);
    pbVar13 = (byte *)((ulonglong)uVar17 >> 0x20);
    pbVar4 = (byte *)uVar17;
    pbVar9 = param_1 + -0x80;
    bVar14 = pbVar9 == (byte *)0xb;
    param_3 = &UNK_0c1198a0;
    pbVar11 = param_1;
    in_s13 = extraout_s13;
    in_s14 = extraout_s14;
    switch(pbVar9) {
    case (byte *)0x0:
      goto FUN_0c1998d0;
    case (byte *)0x1:
    case (byte *)0x7:
    case (byte *)0x8:
FUN_0c1997ac:
      *(undefined **)(param_2 + 0x40) = param_3;
      if (bVar14) {
        pbVar13 = (byte *)(uint)pbVar13[0x18];
      }
      if (bVar14) {
        in_s13 = (float)pbVar13;
      }
      if (bVar14) {
        fVar15 = in_s13 / in_s14;
      }
      else {
        fVar15 = 0.0;
      }
      *(float *)(*(int *)(param_2 + 0xc) + 0x44) =
           *(float *)(*(int *)(param_2 + 0xc) + 0x44) + fVar15;
      goto code_r0x0c199640;
    case (byte *)0x2:
code_r0x0c1991a0:
      if (pbVar9 != (byte *)0x0) {
        *(short *)(*(int *)(param_2 + 0xc) + 0xce) = (short)pbVar9;
        *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 1;
      }
      uVar2 = *(ushort *)(pbVar11 + 0xc);
      if ((uVar2 < *(ushort *)(*(int *)(param_2 + 0xc) + 0xce)) && (uVar2 != 0)) {
        *(ushort *)(*(int *)(param_2 + 0xc) + 0xce) = uVar2;
      }
      if (*(short *)(pbVar11 + 10) != 0) {
        iVar8 = *(int *)(param_2 + 0x30);
        iVar7 = *(int *)(param_2 + 0x34);
        *(uint *)(param_2 + 0x30) = iVar8 + 1U;
        uVar2 = *(ushort *)(pbVar11 + 10);
        iVar12 = *(int *)(param_2 + 0xc);
        *(uint *)(param_2 + 0x34) = (uint)uVar2 + iVar7;
        uVar17 = FUN_0c486028((float)((uint)uVar2 + iVar7) / (float)(iVar8 + 1U));
        FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0c486688();
        *(undefined2 *)(iVar12 + 0xc6) = uVar3;
      }
      if (*(ushort *)(*(int *)(param_2 + 0xc) + 0xca) < *(ushort *)(pbVar11 + 10)) {
        *(ushort *)(*(int *)(param_2 + 0xc) + 0xca) = *(ushort *)(pbVar11 + 10);
      }
      if ((*(short *)(pbVar11 + 10) != 0) && (*(int *)(param_2 + 0x38) == 0)) {
        *(short *)(*(int *)(param_2 + 0xc) + 200) = *(short *)(pbVar11 + 10);
        *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + 1;
      }
      uVar2 = *(ushort *)(pbVar11 + 10);
      if ((uVar2 < *(ushort *)(*(int *)(param_2 + 0xc) + 200)) && (uVar2 != 0)) {
        *(ushort *)(*(int *)(param_2 + 0xc) + 200) = uVar2;
      }
      if (*(short *)(pbVar11 + 8) != 0) {
        iVar8 = *(int *)(param_2 + 0x40);
        iVar7 = *(int *)(param_2 + 0x3c);
        *(uint *)(param_2 + 0x40) = iVar8 + 1U;
        uVar2 = *(ushort *)(pbVar11 + 8);
        iVar12 = *(int *)(param_2 + 0xc);
        *(uint *)(param_2 + 0x3c) = (uint)uVar2 + iVar7;
        uVar17 = FUN_0c486028((float)((uint)uVar2 + iVar7) / (float)(iVar8 + 1U));
        FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0c486688();
        *(undefined2 *)(iVar12 + 0xc0) = uVar3;
      }
      if (*(ushort *)(*(int *)(param_2 + 0xc) + 0xc4) < *(ushort *)(pbVar11 + 8)) {
        *(ushort *)(*(int *)(param_2 + 0xc) + 0xc4) = *(ushort *)(pbVar11 + 8);
      }
      if ((*(short *)(pbVar11 + 8) != 0) && (*(int *)(param_2 + 0x44) == 0)) {
        *(short *)(*(int *)(param_2 + 0xc) + 0xc2) = *(short *)(pbVar11 + 8);
        *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
      }
      uVar2 = *(ushort *)(pbVar11 + 8);
      if ((uVar2 < *(ushort *)(*(int *)(param_2 + 0xc) + 0xc2)) && (uVar2 != 0)) {
        *(ushort *)(*(int *)(param_2 + 0xc) + 0xc2) = uVar2;
      }
      *(undefined2 *)(*(int *)(param_2 + 8) + 0x2e) = *(undefined2 *)(pbVar11 + 10);
      *(undefined2 *)(*(int *)(param_2 + 8) + 0x30) = *(undefined2 *)(pbVar11 + 0xc);
      uVar3 = *(undefined2 *)(pbVar11 + 8);
      *(undefined2 *)(*(int *)(param_2 + 8) + 0x2c) = uVar3;
      *(undefined2 *)(*(int *)(param_2 + 0x10) + 0x6c) = uVar3;
      *(undefined2 *)(*(int *)(param_2 + 0x10) + 0x70) = *(undefined2 *)(pbVar11 + 0xc);
      *(undefined2 *)(*(int *)(param_2 + 0x10) + 0x6e) = *(undefined2 *)(pbVar11 + 10);
      iVar7 = *(int *)(param_2 + 0xc);
      uStack_b4 = (uint)*(ushort *)(iVar7 + 200);
      uStack_b8 = (uint)*(ushort *)(iVar7 + 0xca);
      pbStack_bc = (byte *)(uint)*(ushort *)(iVar7 + 0xc6);
      FUN_0c06b0e8(7,0x2c674e87,0x2c674d55,*(undefined4 *)(param_2 + 0x30));
      iVar7 = *(int *)(param_2 + 0xc);
      uStack_b4 = (uint)*(ushort *)(iVar7 + 0xce);
      uStack_b8 = (uint)*(ushort *)(iVar7 + 0xd0);
      pbStack_bc = (byte *)(uint)*(ushort *)(iVar7 + 0xcc);
      FUN_0c06b0e8(7,0x2c674eb8,0x2c674d55,*(undefined4 *)(param_2 + 0x24));
      pbStack_bc = (byte *)(uint)*(ushort *)(*(int *)(param_2 + 0xc) + 0xc0);
      FUN_0c06b0e8(7,0x2c674eec,0x2c674d55,*(undefined4 *)(param_2 + 0x40));
      return;
    case (byte *)0x3:
      *(short *)(pbVar4 + 0x4ad) = (short)pbVar9;
      unaff_r9 = (byte *)0x2c674c88;
      param_2 = (byte *)(*pbVar13 & 4);
      bVar14 = (*pbVar13 & 4) != 0;
      if (bVar14) {
        param_2 = (byte *)(uint)pbVar13[1];
      }
      unaff_r6 = pbVar4 + 0x4c;
      if (bVar14) {
        param_2 = (byte *)((uint)((int)param_2 << 0x1d) >> 0x1f);
      }
      unaff_r8 = (uint)param_2 ^ 1;
      pbVar4[0x378] = (byte)unaff_r8;
      uVar17 = CONCAT44(&pbStack_bc,unaff_r6);
      param_1 = pbVar4;
    case (byte *)0x4:
      pbStack_bc = unaff_r9;
      pbVar13 = (byte *)FUN_0c187530((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      param_1 = param_1 + 0x50;
      if (param_1 != pbVar13) {
        pbVar9 = (byte *)0xffffffff;
        param_3 = (undefined *)0x2c674d55;
        uVar17 = 0x2c67500d00000006;
FUN_0c199954:
        FUN_0c06b0e8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),param_3,pbVar9);
        pbStack_bc = unaff_r9;
        puVar6 = (undefined4 *)FUN_0c198996(unaff_r6,&pbStack_bc);
        (**(code **)(*(int *)*puVar6 + 0x24))((int *)*puVar6,param_2,0xffffffff);
      }
FUN_0c199972:
      pbStack_bc = (byte *)0x2c676430;
      pbVar13 = (byte *)FUN_0c187530(unaff_r6,&pbStack_bc);
      if (param_1 != pbVar13) {
        FUN_0c06b0e8(6,0x2c67501b,0x2c674d55,0x1f);
        pbStack_bc = (byte *)0x2c676430;
        puVar6 = (undefined4 *)FUN_0c198996(unaff_r6,&pbStack_bc);
        (**(code **)(*(int *)*puVar6 + 0x24))((int *)*puVar6,unaff_r8,0x1f);
      }
      pbStack_bc = (byte *)0x2c676438;
      pbVar13 = (byte *)FUN_0c187530(unaff_r6,&pbStack_bc);
      if (param_1 != pbVar13) {
        FUN_0c06b0e8(6,0x2c67502d,0x2c674d55,1);
        pbStack_bc = (byte *)0x2c676438;
        puVar6 = (undefined4 *)FUN_0c198996(unaff_r6,&pbStack_bc);
        (**(code **)(*(int *)*puVar6 + 0x24))((int *)*puVar6,unaff_r8,1);
      }
      return;
    case (byte *)0x5:
    case (byte *)0x6:
      goto FUN_0c199954;
    case (byte *)0x9:
      goto FUN_0c199972;
    case (byte *)0xa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb:
      param_3 = &UNK_0c1198a4;
      break;
    default:
      goto LAB_0c1197ac;
    }
    goto code_r0x0c1998d6;
  }
  pbVar11 = param_1 + -0x60;
  bVar14 = pbVar11 == (byte *)0xa;
  pbVar9 = &UNK_0c1197c4;
  pbVar13 = param_2;
  switch(pbVar11) {
  case (byte *)0x1:
    if (!bVar14) goto code_r0x0c199640;
    in_s13 = (float)param_2[0x18] / in_s14;
    *(float *)(*(int *)(param_2 + 0xc) + 0x48) = *(float *)(*(int *)(param_2 + 0xc) + 0x48) + in_s13
    ;
  case (byte *)0x0:
    *(float *)(*(int *)(param_2 + 0x10) + 0x68) =
         *(float *)(*(int *)(param_2 + 0x10) + 0x68) + in_s13;
code_r0x0c199640:
    *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x40) =
         *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x48);
    *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x3c) =
         *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x44);
    *(float *)(*(int *)(param_2 + 0x10) + 0x28) = (float)(longlong)(int)pbVar9 / in_s14;
    fVar15 = *(float *)(*(int *)(param_2 + 0x10) + 0x44) * in_s14;
    *(ushort *)(*(int *)(param_2 + 8) + 0x1c) = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
    if (unaff_r6 == (byte *)0x1) {
      uVar10 = (uint)(0.0 < *(float *)(param_2 + 0x38)) * (int)*(float *)(param_2 + 0x38) -
               *(int *)(param_2 + 0x3c);
      if (0xfe < uVar10) {
        uVar10 = 0xff;
      }
      iVar7 = *(int *)(param_2 + 0x3c) + uVar10;
      *(int *)(param_2 + 0x3c) = iVar7;
      *(int *)(*(int *)(param_2 + 0xc) + 0xc0) = iVar7;
      *(int *)(*(int *)(param_2 + 0x10) + 0x38) = iVar7;
      *(uint *)(*(int *)(param_2 + 0x10) + 0x5c) =
           *(int *)(*(int *)(param_2 + 0x10) + 0x5c) + uVar10;
      iVar8 = *(int *)(param_2 + 8);
      *(char *)(iVar8 + 0x1b) = (char)uVar10;
      fVar16 = *(float *)(*(int *)(param_2 + 0x10) + 0x44);
      iVar7 = *(int *)(param_2 + 0xc);
      fVar15 = *(float *)(iVar7 + 0x30);
      if (fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
        *(float *)(iVar7 + 0x30) = fVar16;
        iVar7 = *(int *)(param_2 + 0x10);
        iVar8 = *(int *)(iVar7 + 0x44);
      }
      if (fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
        *(int *)(iVar7 + 0x4c) = iVar8;
      }
      iVar7 = *(int *)(param_2 + 0x10);
      fVar16 = *(float *)(iVar7 + 0x44);
      fVar15 = *(float *)(iVar7 + 100);
      if (fVar16 != fVar15 && fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
        *(float *)(iVar7 + 100) = fVar16;
      }
      *(int *)(*(int *)(param_2 + 0xc) + 200) = *(int *)(*(int *)(param_2 + 0xc) + 200) + 1;
      *(int *)(*(int *)(param_2 + 0x10) + 0x90) = *(int *)(*(int *)(param_2 + 0x10) + 0x90) + 1;
      *(int *)(*(int *)(param_2 + 0x10) + 0x8c) = *(int *)(*(int *)(param_2 + 0x10) + 0x8c) + 1;
      *(float *)(*(int *)(param_2 + 0xc) + 0x2c) =
           ((float)*(uint *)(param_2 + 0x3c) / (float)*(uint *)(*(int *)(param_2 + 0xc) + 200)) *
           3.6;
    }
    param_2[0x2c] = param_2[0x2d];
    *(char *)(*(int *)(param_2 + 0xc) + 0xc4) =
         (0.0 < *(float *)(pbVar11 + 0x58)) * (char)(int)*(float *)(pbVar11 + 0x58);
    **(undefined1 **)(param_2 + 0x10) = *(undefined1 *)(*(int *)(param_2 + 0xc) + 0xc4);
    bVar1 = pbVar11[8];
    param_2[0x1c] = bVar1;
    if (bVar1 != 0) {
      FUN_0c06b0e8(6,0x2c674fa0,0x2c674d55);
    }
    return;
  case (byte *)0x2:
    goto code_r0x0c1991a0;
  case (byte *)0x3:
    uStack_b8 = (uint)*(ushort *)(iRam000000d2 + 0xc6);
    pbVar9 = (byte *)(uint)*(ushort *)(iRam000000d6 + 0x94);
    param_2 = (byte *)(uint)*(ushort *)(iRam000000d2 + 0xc4);
    break;
  case (byte *)0x5:
  case (byte *)0x6:
  case (byte *)0x8:
  case (byte *)0x9:
    goto FUN_0c1997ac;
  case (byte *)0x7:
    break;
  case (byte *)0xa:
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
    uRam200be450 = 0;
    param_1[0x388] = 0;
    param_1[0x389] = 0;
    param_1[0x38a] = 0;
    param_1[0x38b] = 0;
    param_1[0x38c] = 0;
    param_1[0x38d] = 0;
    param_1[0x38e] = 0;
    param_1[0x38f] = 0;
    FUN_0c06b0e8(6,0x2c674fe7,0x2c674d55,0,param_2,0x68032201);
    uVar5 = widget_day22_enable();
    pbVar13 = *(byte **)(param_1 + 0x3a0);
    *(undefined4 *)(param_1 + 0x3a4) = uVar5;
    unaff_r8 = (uint)*pbVar13;
    func_0x0c4349f0(param_1 + 0x228,param_2,0x68);
    param_3 = *(undefined **)(param_1 + 0x1c0);
    *(undefined **)(param_1 + 0x4a4) = param_3;
    param_2 = param_1;
    if (*pbVar13 != 1) goto code_r0x0c1998ee;
  case (byte *)0x4:
FUN_0c1998d0:
    param_1 = param_2;
    if (unaff_r8 != 0) {
code_r0x0c1998d6:
      *(int *)(param_2 + 0x204) = *(int *)(param_2 + 0x204) + 1;
      param_1 = param_2;
    }
    *(undefined **)(param_1 + 0x49c) = param_3;
    *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_1 + 0x1e0);
code_r0x0c1998ee:
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x204);
    return;
  default:
    goto LAB_0c1197ac;
  }
  pbStack_bc = param_2;
  FUN_0c06b0e8(6,0x2c674fb4,_FUN_0c199874,pbVar9);
  return;
}


