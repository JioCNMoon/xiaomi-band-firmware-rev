// FUN_0c1cc8b8 @ 0xc1cc8b8  (thumb)

int * FUN_0c1cc8b8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 *puVar11;
  int iVar12;
  undefined4 in_lr;
  bool bVar13;
  undefined8 uVar14;
  
  uVar8 = *(undefined4 *)(iRam200b8060 + 0x34);
  uVar1 = FUN_0ca45e9c();
  FUN_0ca4688c(0x2cbc5518,uVar8,uVar1);
  if ((param_1 == (undefined4 *)0x0) || (piVar10 = (int *)*param_1, piVar10 == (int *)0x0)) {
    iVar12 = FUN_0ca47eb0(1);
    FUN_0ca47e70();
    iVar2 = FUN_0ca47ad4(0x2cbc5538,iVar12);
    if (((0 < iVar2) && (iVar5 = FUN_0ca4773c(&stack0xffffffef,1,iVar12), 0 < iVar5)) &&
       ((-1 < (int)((uint)*(byte *)(iVar12 + 0x7e) << 0x1d) ||
        (iVar5 = FUN_0ca47954(iVar12), -1 < iVar5)))) {
      FUN_0ca47e80(iVar12);
      return (int *)(iVar2 + 1);
    }
    FUN_0ca47e80(iVar12);
    return (int *)0xffffffff;
  }
  if ((char)piVar10[0x23] == '\0') {
    iVar12 = *piVar10;
    puVar9 = (undefined4 *)0x2cd77380;
    puVar11 = (undefined4 *)piVar10[1];
    while ((iVar2 = func_0x0c597140(*puVar9,*puVar11), iVar2 != 0 ||
           ((code *)puVar9[1] == (code *)0x0))) {
      puVar9 = puVar9 + 3;
      if (puVar9 == (undefined4 *)0x2cd773bc) {
        FUN_0ca4688c(0x2cbc5558,*puVar11);
        FUN_0ca46bb8(0x2cbc5408);
        FUN_0ca46bb8(0x2cbc3a18);
        FUN_0ca46bb8(0x2cbc3a38);
        puVar9 = (undefined4 *)0x2cd77380;
        do {
          puVar11 = puVar9 + 3;
          FUN_0ca4688c(0x2cbc5444,*puVar9,puVar9[2]);
          puVar9 = puVar11;
        } while (puVar11 != (undefined4 *)0x2cd773bc);
        FUN_0ca46bb8(0x2cbc5454);
LAB_0c1cc942:
        FUN_0c2799f4(piVar10 + 0x16);
        if (0 < *piVar10) {
          puVar9 = (undefined4 *)(piVar10[1] + -4);
          puVar11 = puVar9 + *piVar10;
          do {
            puVar9 = puVar9 + 1;
            FUN_0ca57f88(*puVar9);
            *puVar9 = 0;
          } while (puVar9 != puVar11);
        }
        *(undefined1 *)((int)piVar10 + 0x8d) = 1;
        FUN_0c279bdc(piVar10 + 0x1d);
        iVar12 = FUN_0ca458a8(piVar10 + 0x16);
        if (iVar12 == 0) {
          return (int *)0x0;
        }
        uVar14 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
        *(undefined4 *)((int)((ulonglong)uVar14 >> 0x20) * 2) = unaff_r4;
        iVar12 = FUN_0ca45934((int)uVar14,0);
        return (int *)-iVar12;
      }
    }
    (*(code *)puVar9[1])(iVar12,puVar11);
    goto LAB_0c1cc942;
  }
  FUN_0c3795b0();
  piVar4 = piVar10 + 5;
  if ((piVar10[0x11] & 3U) == 0) {
    piVar10[0x11] = piVar10[0x11] | 1;
    piVar10[8] = 0;
    switch((char)piVar10[7]) {
    case '\x01':
      piVar3 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar3 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar3 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar3 = (int *)FUN_0c278a10();
      if (piVar3 == (int *)0x0) goto code_r0x0c280914;
      piVar3 = (int *)piVar10[0x12];
      if (piVar3 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar4 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar10 = (int *)*extraout_r1;
        iVar12 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar2 = piVar4[1];
        iVar6 = piVar4[2];
        *extraout_r1 = *piVar4;
        extraout_r1[1] = iVar2;
        extraout_r1[2] = iVar6;
        *piVar4 = (int)piVar10;
        piVar4[1] = iVar12;
        piVar4[2] = iVar5;
        extraout_r1[2] = (int)piVar4;
        piVar3 = (int *)*piVar4;
        bVar13 = piVar3 == piVar4;
        if (bVar13) {
          *piVar3 = (int)extraout_r1;
          piVar3 = (int *)piVar3[1];
        }
        if (!bVar13) {
          piVar4[1] = (int)extraout_r1;
        }
        if (piVar3 != (int *)0x0) {
          piVar3[2] = (int)piVar4;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar9 = (undefined4 *)piVar4[2];
        if (puVar9 != (undefined4 *)0x0) {
          piVar3 = (int *)*puVar9;
          if (piVar3 == extraout_r1) {
            *puVar9 = piVar4;
          }
          if (piVar3 != extraout_r1) {
            puVar9[1] = piVar4;
          }
          return piVar10;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar4;
        return piVar10;
      }
      if (piVar4 != (int *)*piVar3) goto code_r0x0c280956;
      iVar12 = FUN_0c278a10(piVar3 + 8);
      if (iVar12 == 0) {
        uVar7 = piVar10[0x11];
        piVar3 = (int *)0x0;
        if (-1 < (int)(uVar7 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar10[0x11] = uVar7 & 0xfffffffb;
        if (-1 < (int)(uVar7 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar10[6] + 4) = *(int *)(piVar10[6] + 4) + -1;
        iVar12 = piVar10[0x12];
      }
      else {
        piVar3 = (int *)FUN_0c278508(piVar3 + 8,&UNK_0c28087d);
        uVar7 = piVar10[0x11];
        if ((int)(uVar7 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar12 = piVar10[0x12];
      }
      if (iVar12 != 0) {
        return piVar3;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar3 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar3 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar3 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar3 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar3 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar3 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar3 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar3 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar3 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar3 = (int *)FUN_0c27cd48();
    }
    if ((~piVar10[0x11] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar10[0x11] << 0x1e) {
      piVar10[0x10] = *(int *)(piVar10[6] + 0xec);
      *(int **)(piVar10[6] + 0xec) = piVar4;
      return piVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  piVar4 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~piVar4[0xc] & 1U) == 0) {
    if (-1 < piVar4[0xc] << 0x1e) {
      piVar4[0xb] = *(int *)(piVar4[1] + 0xec);
      *(int **)(piVar4[1] + 0xec) = piVar4;
      return piVar4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


