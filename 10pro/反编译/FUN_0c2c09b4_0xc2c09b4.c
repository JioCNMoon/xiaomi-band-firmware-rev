// FUN_0c2c09b4 @ 0xc2c09b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c2c09b4(undefined4 *param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_r8;
  undefined1 *puVar12;
  int unaff_r9;
  uint unaff_r10;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
  if ((param_3 == 3) && (param_3 = param_1[8], param_3 == 0)) {
    unaff_r8 = *(int *)(**(int **)*param_1 + 0x2f4);
    uVar17 = FUN_0c2bd3e8(unaff_r8);
    if ((int)uVar17 != 0) {
      if ((unaff_r8 < 100000) &&
         ((unaff_r8 == 0 ||
          (iVar7 = unaff_r8 * 0xb + 2,
          iVar7 = FUN_0c2bd3e8(iVar7 / 5,(int)((ulonglong)uVar17 >> 0x20),iVar7 * 0x66666667),
          iVar7 == 0)))) {
        param_1[8] = 1;
        goto code_r0x0c2c09fc;
      }
      param_1[8] = 3;
      uVar6 = FUN_0c2bca90(unaff_r8);
      param_3 = param_1[8];
      param_1[9] = uVar6;
      goto LAB_0c2c09c4;
    }
    param_1[8] = 4;
code_r0x0c2c0a72:
    param_2 = param_2 * 0x101;
  }
  else {
LAB_0c2c09c4:
    uVar9 = param_3 - 1;
    bVar16 = 2 < uVar9;
    switch(param_3) {
    case 1:
code_r0x0c2c09fc:
      param_2 = (uint)*(ushort *)(param_2 * 2 + 0x2ccfd934);
    case 2:
      break;
    case 3:
      param_2 = FUN_0c2bd540(param_2 * 0x101,param_1[9]);
      break;
    case 4:
      goto code_r0x0c2c0a72;
    default:
      puVar10 = *(undefined4 **)*param_1;
      iVar15 = 0xc2c0ac1;
      iVar7 = FUN_0c2be4d4(*puVar10,0x2cb4f4e4);
      *(short *)(puVar10 + 0xd) = (short)&stack0xffffffe8;
      if (bVar16 && iVar7 != 0) {
        if (0xce < param_2) {
          if ((int)(param_2 - 0xcf) < 0) {
            *(undefined1 **)(param_2 + 100) = &stack0xffffffe8;
            *(undefined4 **)(param_2 + 100) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          goto LAB_0c2c0b38;
        }
      }
      else {
        unaff_r10 = (uint)*(byte *)(uVar9 + iVar15);
      }
      param_2 = param_2 * 0xff;
LAB_0c2c0b38:
      uVar14 = (uint)((int)param_1 * 0xff) >> 0xf;
      bVar1 = *(byte *)(uVar9 + uVar14);
      uVar8 = iVar7 * 0xff + 0x807f;
      uVar2 = *(ushort *)(iVar15 * 2 + 0x2ccfd534);
      uVar3 = *(ushort *)(uVar14 * 2 + 0x2ccfd534);
      uVar14 = uVar8 >> 0x10;
      uVar13 = (uint)(((uint)puVar10 & 0x21) == 0x21);
      uVar11 = (uint)puVar10 & 3;
      puVar12 = (undefined1 *)(uVar11 * unaff_r8 + unaff_r8 + *(int *)(unaff_r9 + 0xc));
      uVar4 = (undefined1)
              ((uint)*(ushort *)((param_2 >> 0xf) * 2 + 0x2ccfd534) +
               ((uint)*(byte *)(uVar9 + (param_2 >> 0xf)) * (param_2 & 0x7fff) >> 0xc) >> 8);
      if (uVar11 != 2) {
        uVar5 = (undefined1)(uVar8 >> 0x10);
        if (uVar11 != 3) {
          if (uVar11 == 1) {
            iVar7 = ((uint)puVar10 & 0x21) - 0x21;
            if (iVar7 != 0) {
              iVar7 = 1;
            }
            puVar12[iVar7] = uVar5;
          }
          puVar12[uVar13] = uVar4;
          return uVar14;
        }
        if (uVar13 == 0) {
          puVar12[3] = uVar5;
        }
        else {
          *puVar12 = uVar5;
        }
      }
      puVar12[(~((uint)puVar10 >> 3) & 2) + uVar13] =
           (char)((uint)uVar3 + ((uint)bVar1 * ((uint)((int)param_1 * 0x1fe0000) >> 0x11) >> 0xc) >>
                 8);
      puVar12[uVar13 + 1] = uVar4;
      puVar12[((uint)puVar10 >> 3 & 2) + uVar13] =
           (char)((uint)uVar2 + (unaff_r10 * (param_4 & 0x7fff) >> 0xc) >> 8);
      return uVar14;
    }
  }
  if (param_6 == 2) {
    uVar9 = ((0xff - param_4) * param_5 + param_4 * param_2) * 0x101;
    return uVar9 + 0x8000 + (uVar9 >> 0x10) >> 0x10;
  }
  uVar8 = (0xff - param_4) * (uint)*(ushort *)(param_5 * 2 + 0x2ccfd934) + param_4 * param_2;
  uVar9 = uVar8 >> 0xf;
  return ((uint)*(ushort *)(uVar9 * 2 + 0x2ccfd534) +
         ((uint)*(byte *)(uVar9 + 0x2ccfd334) * (uVar8 & 0x7fff) >> 0xc)) * 0x10000 >> 0x18;
}


