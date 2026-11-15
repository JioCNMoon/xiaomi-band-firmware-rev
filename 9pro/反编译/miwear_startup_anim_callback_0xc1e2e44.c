// miwear_startup_anim_callback @ 0xc1e2e44  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2631c0) */
/* WARNING: Removing unreachable block (ram,0x0c2631c2) */
/* WARNING: Removing unreachable block (ram,0x0c2634a8) */
/* WARNING: Removing unreachable block (ram,0x0c2631cc) */
/* WARNING: Removing unreachable block (ram,0x0c2631d0) */
/* WARNING: Removing unreachable block (ram,0x0c26349e) */
/* WARNING: Removing unreachable block (ram,0x0c2631ea) */
/* WARNING: Removing unreachable block (ram,0x0c263206) */
/* WARNING: Removing unreachable block (ram,0x0c2630ae) */
/* WARNING: Removing unreachable block (ram,0x0c263146) */
/* WARNING: Removing unreachable block (ram,0x0c262f80) */

short * miwear_startup_anim_callback
                  (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  byte param_5)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  byte *pbVar14;
  ushort uVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  short *psVar21;
  int iVar22;
  uint uVar23;
  undefined *puVar24;
  undefined4 unaff_r8;
  uint uVar25;
  int unaff_r9;
  uint uVar26;
  int unaff_r10;
  undefined4 *unaff_r11;
  byte *pbVar27;
  undefined8 extraout_d2;
  undefined8 unaff_d11;
  undefined8 in_d26;
  undefined1 auStack_34 [2];
  short sStack_32;
  
  psVar7 = (short *)func_0x0c1c098c(0x2c6837b0);
  if (psVar7 != (short *)0x1) {
LAB_0c1e3084:
    return psVar7;
  }
  psVar21 = (short *)*param_2;
  uVar17 = *(byte *)(param_2 + 2) & 0x7f;
  if (uVar17 == 0x2c) {
    sVar3 = func_0x0c1ba2b8(psVar21,0x50000);
    sVar4 = func_0x0c1ba2c6(psVar21,0x50000);
    iVar8 = func_0x0c1ba18c(psVar21,0x50000);
    iVar9 = func_0x0c1ba19a(psVar21,0x50000);
    uVar10 = func_0x0c1ba802(psVar21,0x50000);
    uVar11 = func_0x0c1ba810(psVar21,0x50000);
    iVar12 = func_0x0c1ba7f6(psVar21,0x50000);
    sVar5 = func_0x0c1c427c(psVar21,0x50000,5);
    sVar6 = func_0x0c1c427c(psVar21,0x50000,6);
    sVar16 = (short)iVar8 + (short)iVar9;
    for (uVar17 = 0; uVar17 < (ushort)psVar21[0x13]; uVar17 = uVar17 + 1) {
      uVar25 = 0;
      iVar22 = (int)(short)(*(short *)(iVar12 + 8) + sVar16);
      uVar18 = (uint)(ushort)(psVar21[0x12] * (short)uVar17);
      for (uVar23 = uVar18; uVar23 < uVar18 + (ushort)psVar21[0x12]; uVar23 = uVar23 + 1 & 0xffff) {
        pbVar14 = *(byte **)(*(int *)(psVar21 + 0x14) + uVar23 * 4);
        if (pbVar14 != (byte *)0x0) {
          uVar15 = 0;
          sVar1 = *(short *)(*(int *)(psVar21 + 0x18) + uVar25 * 2);
          while( true ) {
            uVar2 = (uint)uVar15;
            uVar26 = (uint)uVar15;
            if ((((int)((ushort)psVar21[0x12] - 1) <= (int)(uVar25 + uVar2)) ||
                (pbVar27 = *(byte **)(*(int *)(psVar21 + 0x14) + (uVar26 + uVar23) * 4),
                pbVar27 == (byte *)0x0)) || (uVar15 = uVar15 + 1, (*pbVar27 & 1) == 0)) break;
            sVar1 = *(short *)(*(int *)(psVar21 + 0x18) + (uVar25 + uVar2 + 1) * 2) + sVar1;
          }
          if ((*pbVar14 & 2) == 0) {
            FUN_0c1d9f40(auStack_34,pbVar14 + 1,iVar12,uVar10,uVar11,
                         (int)(short)(sVar1 - (sVar3 + sVar4)),*pbVar14 & 2);
            iVar19 = sStack_32 + iVar8 + iVar9;
            if (iVar19 < iVar22) {
              iVar19 = iVar22;
            }
            uVar23 = uVar23 + uVar26 & 0xffff;
            iVar22 = (int)(short)iVar19;
            uVar25 = uVar26 + uVar25 & 0xffff;
          }
          else if (iVar22 < *(short *)(iVar12 + 8) + iVar8 + iVar9) {
            iVar22 = (int)(short)(*(short *)(iVar12 + 8) + sVar16);
          }
        }
        uVar25 = uVar25 + 1 & 0xffff;
      }
      if (sVar6 <= iVar22) {
        iVar22 = (int)sVar6;
      }
      if (iVar22 < sVar5) {
        iVar22 = (int)sVar5;
      }
      *(short *)(*(int *)(psVar21 + 0x16) + uVar17 * 2) = (short)iVar22;
    }
    func_0x0c1bb0da(psVar21);
    psVar7 = (short *)func_0x0c1bb38a(psVar21);
    return psVar7;
  }
  if (0xe < uVar17) {
    if (uVar17 == 0x16) {
      psVar7 = (short *)motor_dev_set_calib_param(param_2);
      return psVar7;
    }
    if (uVar17 != 0x2e) {
      return (short *)0x1;
    }
    sVar16 = 0;
    psVar7 = (short *)param_2[4];
    for (uVar17 = 0; uVar17 < (ushort)psVar21[0x12]; uVar17 = uVar17 + 1) {
      sVar16 = *(short *)(*(int *)(psVar21 + 0x18) + uVar17 * 2) + sVar16;
    }
    sVar3 = 0;
    for (uVar17 = 0; uVar17 < (ushort)psVar21[0x13]; uVar17 = uVar17 + 1) {
      sVar3 = sVar3 + *(short *)(*(int *)(psVar21 + 0x16) + uVar17 * 2);
    }
    *psVar7 = sVar16 + -1;
    psVar7[1] = sVar3 + -1;
    return psVar7;
  }
  if ((*(byte *)(param_2 + 2) & 0x7f) == 0) {
    return (short *)0x1;
  }
  iVar8 = 1;
  switch(uVar17 - 1) {
  case 0:
  case 1:
    uVar10 = func_0x0c0645e0(1);
code_r0x0c2630b4:
    unaff_r8 = func_0x0c260a34(unaff_r8);
    func_0x0c2627f0();
    puVar24 = &UNK_0c2e1805;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
    VectorComplexMultiplyAccumulateByElement(extraout_d2,unaff_d11,in_d26,0x10e,4);
    param_2 = (int *)0x1;
    if (uVar17 - 1 < 0xe) {
      unaff_r8 = func_0x0c261ac4(*(undefined4 *)(unaff_r9 + 0x1c),1);
      uVar10 = func_0x0c260900(unaff_r8,1,9);
      goto code_r0x0c2630b4;
    }
    uVar10 = func_0x0c25fbb4();
    puVar24 = &UNK_0c2e3ded;
    break;
  case 7:
    goto code_r0x0c263170;
  case 0xc:
    uVar11 = *unaff_r11;
    uVar10 = func_0x0c2616fc();
    *unaff_r11 = uVar10;
    psVar7 = (short *)func_0x0c261b18();
    *unaff_r11 = uVar11;
    return psVar7;
  case 0xd:
    if (unaff_r10 < 2) {
      func_0x0c261f04(*(undefined2 *)(unaff_r10 * 2 + 0x2c6b713c),param_2,&param_5,0x40);
    }
    else if (unaff_r10 == 2) {
      func_0x0c261f04(1,param_2,&param_5,0x40);
      func_0x0c25fbd4();
    }
    psVar7 = (short *)func_0x0c26038c();
    return psVar7;
  default:
    goto LAB_0c1e3084;
  }
  puVar20 = (undefined1 *)(uint)param_5;
  if ((undefined1 *)(uint)param_5 != (undefined1 *)0x0) {
    puVar20 = (undefined1 *)register0x00000054;
  }
  if (param_2 == (int *)0x17) {
    puVar24 = &UNK_0c2e1823;
  }
  if (psVar21 == (short *)0x0) {
    psVar21 = (short *)func_0x0c1f02b4();
    func_0x0c1f5ad4(psVar21,0,uVar10,puVar20,0,0,10);
  }
  else {
    func_0x0c1f6ae4(psVar21,0,uVar10,puVar20,0,unaff_r8);
    psVar7 = *(short **)(psVar21 + 0x30);
    if (*(short **)(psVar21 + 0x30) == (short *)0x0) {
      psVar7 = psVar21;
    }
    func_0x0c2601b4(psVar7);
  }
  func_0x0c1f67f8(psVar21,2);
  psVar13 = *(short **)(psVar21 + 0x30);
  *(undefined4 **)(psVar21 + 8) = unaff_r11;
  psVar7 = psVar21;
  if (psVar13 != (short *)0x0) {
    func_0x0c1bba44(psVar13,0x4000);
    func_0x0c1bbaba(psVar13,2);
    psVar7 = psVar13;
  }
  func_0x0c1c1158(psVar7,puVar24,4,param_2);
  func_0x0c1f02ec(psVar21,unaff_r8);
  if (param_2 < (int *)0x2b) {
    iVar8 = func_0x0c1ba6ba(psVar21,0);
code_r0x0c263170:
    if (iVar8 == 0x28) {
      func_0x0c260288(psVar21);
    }
  }
  else {
    func_0x0c2604c0(psVar21);
  }
  return psVar21;
}


