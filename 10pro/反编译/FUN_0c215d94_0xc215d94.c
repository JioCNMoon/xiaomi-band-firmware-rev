// FUN_0c215d94 @ 0xc215d94  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c215d94(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  ushort *puVar10;
  undefined1 uVar11;
  int iVar12;
  byte *pbStack_ac;
  undefined4 uStack_a8;
  short sStack_a4;
  char cStack_a2;
  byte abStack_68 [68];
  
  pbVar8 = (byte *)*param_3;
  uVar3 = (uint)*pbVar8;
  pbStack_ac = pbVar8;
  if (uVar3 == 0) {
    if (*(byte **)(param_1 + 0x1c) <= pbVar8) {
LAB_0c215e7a:
      uVar3 = FUN_0c214944(param_1,0x2cb3d9cc);
      return uVar3;
    }
    goto LAB_0c215e6a;
  }
  if (uVar3 != 0x5c) goto LAB_0c215db0;
  pbStack_ac = pbVar8 + 1;
  if (*(byte **)(param_1 + 0x1c) <= pbStack_ac) goto LAB_0c215e7a;
  pbVar6 = pbVar8 + 2;
  uVar9 = (uint)pbVar8[1];
  switch(uVar9) {
  case 0x44:
    iVar12 = 2;
    bVar2 = true;
    puVar10 = (ushort *)0x2cce9f84;
    break;
  default:
    iVar12 = *(int *)(param_1 + 0x28);
    goto code_r0x0c215e8e;
  case 0x50:
  case 0x70:
    iVar12 = *(int *)(param_1 + 0x28);
    if (iVar12 != 0) {
      if (pbVar8[2] == 0x7b) {
        pbVar4 = (byte *)&uStack_a8;
        pbVar8 = pbVar8 + 3;
        while( true ) {
          uVar3 = (uint)*pbVar8;
          if (((9 < uVar3 - 0x30) && (0x19 < (uVar3 & 0xffffffdf) - 0x41)) && (uVar3 != 0x5f)) {
            *pbVar4 = 0;
            if (*pbVar8 != 0x3d) {
              pbVar4 = abStack_68;
              goto code_r0x0c215f16;
            }
            pbVar4 = abStack_68;
            goto code_r0x0c21610c;
          }
          pbStack_ac = pbVar6;
          if (0x3e < (uint)((int)pbVar4 - (int)&uStack_a8)) break;
          *pbVar4 = *pbVar8;
          pbVar4 = pbVar4 + 1;
          pbVar8 = pbVar8 + 1;
        }
        goto code_r0x0c2160ee;
      }
      pbStack_ac = pbVar6;
      iVar12 = FUN_0c214944(param_1,0x2cb3d9dc);
      goto joined_r0x0c216142;
    }
code_r0x0c215e8e:
    uVar3 = FUN_0c215a70(&pbStack_ac,iVar12 << 1);
    pbVar8 = pbStack_ac;
    if ((int)uVar3 < 0) {
      if ((((uVar3 != 0xfffffffe) || (*pbStack_ac == 0)) ||
          (iVar5 = FUN_0c130bb0(0x2cb3dab8), uVar3 = uVar9, iVar5 == 0)) &&
         (pbVar8 = pbStack_ac, uVar3 = uVar9, pbVar6 = pbStack_ac, iVar12 != 0)) {
LAB_0c2160ba:
        pbStack_ac = pbVar6;
        uVar3 = FUN_0c214944(param_1,0x2cb3dac8);
        return uVar3;
      }
LAB_0c215db0:
      if (uVar3 < 0x80) {
LAB_0c215e6a:
        pbStack_ac = pbVar8 + 1;
      }
      else {
        uVar3 = FUN_0c21a42c(pbVar8,6,&pbStack_ac);
        if ((0xffff < uVar3) && (*(int *)(param_1 + 0x28) == 0)) {
          uVar3 = FUN_0c214944(param_1,0x2cb3daf8);
          return uVar3;
        }
      }
    }
    goto LAB_0c215e6e;
  case 0x53:
    iVar12 = 0x14;
    bVar2 = true;
    puVar10 = (ushort *)0x2cce9f58;
    break;
  case 0x57:
    iVar12 = 8;
    bVar2 = true;
    puVar10 = (ushort *)0x2cce9f24;
    break;
  case 99:
    uVar3 = (uint)pbVar8[2];
    if ((uVar3 & 0xffffffdf) - 0x41 < 0x1a) {
code_r0x0c2160b0:
      pbStack_ac = pbVar8 + 3;
      uVar3 = uVar3 & 0x1f;
    }
    else {
      if (((uVar3 - 0x30 < 10) || (uVar3 == 0x5f)) && (param_4 != 0)) {
        if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c2160ba;
        goto code_r0x0c2160b0;
      }
      if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c2160ba;
      uVar3 = 0x5c;
    }
    goto LAB_0c215e6e;
  case 100:
    iVar12 = 2;
    bVar2 = false;
    puVar10 = (ushort *)0x2cce9f84;
    break;
  case 0x73:
    iVar12 = 0x14;
    bVar2 = false;
    puVar10 = (ushort *)0x2cce9f58;
    break;
  case 0x77:
    iVar12 = 8;
    bVar2 = false;
    puVar10 = (ushort *)0x2cce9f24;
  }
  pbStack_ac = pbVar6;
  FUN_0c218d38(param_2,*(undefined4 *)(param_1 + 0x40),&UNK_0c2d10f9);
  iVar5 = 0;
  do {
    iVar7 = *param_2;
    puVar10 = puVar10 + 1;
    uVar1 = *puVar10;
    if (param_2[1] <= iVar7) {
      iVar7 = FUN_0c218d6c(param_2,iVar7 + 1);
      if (iVar7 != 0) goto code_r0x0c216090;
      iVar7 = *param_2;
    }
    iVar5 = iVar5 + 1;
    *param_2 = iVar7 + 1;
    *(uint *)(param_2[2] + iVar7 * 4) = (uint)uVar1;
  } while (iVar5 < iVar12);
  if ((bVar2) && (iVar12 = FUN_0c219040(param_2), iVar12 != 0)) {
code_r0x0c216090:
    FUN_0c218d5c(param_2);
code_r0x0c216096:
    uVar3 = 0xffffffff;
  }
  else {
code_r0x0c21607c:
    uVar3 = 0x40000000;
LAB_0c215e6e:
    *param_3 = pbStack_ac;
  }
  return uVar3;
code_r0x0c21610c:
  pbVar8 = pbVar8 + 1;
  uVar3 = (uint)*pbVar8;
  if (((9 < uVar3 - 0x30) && (0x19 < (uVar3 & 0xffffffdf) - 0x41)) && (uVar3 != 0x5f))
  goto code_r0x0c215f16;
  if (0x3e < (uint)((int)pbVar4 - (int)abStack_68)) goto code_r0x0c216138;
  *pbVar4 = *pbVar8;
  pbVar4 = pbVar4 + 1;
  goto code_r0x0c21610c;
code_r0x0c216138:
  pbStack_ac = pbVar6;
  iVar12 = FUN_0c214944(param_1,0x2cb3da14);
joined_r0x0c216142:
  if (iVar12 == 0) goto code_r0x0c21607c;
  goto code_r0x0c216096;
code_r0x0c215f16:
  *pbVar4 = 0;
  if (*pbVar8 != 0x7d) {
    pbStack_ac = pbVar6;
    iVar12 = FUN_0c214944(param_1,0x2cb3da34);
    goto joined_r0x0c216142;
  }
  if (((uStack_a8 == 0x69726353) && (sStack_a4 == 0x7470)) && (cStack_a2 == '\0')) {
    uVar11 = 0;
    pbStack_ac = pbVar6;
code_r0x0c21619c:
    FUN_0c218d38(param_2,*(undefined4 *)(param_1 + 0x40),&UNK_0c2d10f9);
    iVar12 = FUN_0c2196ec(param_2,abStack_68,uVar11);
    if (iVar12 != 0) {
      FUN_0c218d5c(param_2);
      if (iVar12 == -2) {
        iVar12 = FUN_0c214944(param_1,0x2cb3da64);
      }
      else {
code_r0x0c2161c4:
        iVar12 = FUN_0c214944(param_1,0x2cb4f760);
      }
      goto joined_r0x0c216142;
    }
  }
  else {
    if (((uStack_a8 & 0xffff) == 0x6373) && (uStack_a8._2_1_ == '\0')) {
      uVar11 = 0;
      pbStack_ac = pbVar6;
      goto code_r0x0c21619c;
    }
    pbStack_ac = pbVar6;
    iVar12 = func_0x0c4c9518(&uStack_a8,0x2cb3da4c);
    if ((iVar12 == 0) || (iVar12 = func_0x0c4c9518(&uStack_a8,0x2cb3da60), iVar12 == 0)) {
      uVar11 = 1;
      goto code_r0x0c21619c;
    }
    iVar12 = func_0x0c4c9518(&uStack_a8,0x2cb3da7c);
    if ((iVar12 != 0) && (iVar12 = func_0x0c4c9518(&uStack_a8,0x2cb3da90), iVar12 != 0)) {
      if (abStack_68[0] != 0) {
code_r0x0c2160ee:
        iVar12 = FUN_0c214944(param_1,0x2cb3d9f4);
        goto joined_r0x0c216142;
      }
      FUN_0c218d38(param_2,*(undefined4 *)(param_1 + 0x40),&UNK_0c2d10f9);
      iVar12 = FUN_0c219a34(param_2,&uStack_a8);
      if (iVar12 == -1) {
        FUN_0c218d5c(param_2);
      }
      else {
        if ((-1 < iVar12) || (iVar12 = FUN_0c219ae0(param_2,&uStack_a8), iVar12 == 0))
        goto code_r0x0c215f9a;
        FUN_0c218d5c(param_2);
        if (iVar12 == -2) goto code_r0x0c2160ee;
      }
      goto code_r0x0c2161c4;
    }
    FUN_0c218d38(param_2,*(undefined4 *)(param_1 + 0x40),&UNK_0c2d10f9);
    iVar12 = FUN_0c219a34(param_2,abStack_68);
    if (iVar12 != 0) {
      FUN_0c218d5c(param_2);
      if (iVar12 == -2) {
        iVar12 = FUN_0c214944(param_1,0x2cb3da94);
        goto joined_r0x0c216142;
      }
      goto code_r0x0c2161c4;
    }
  }
code_r0x0c215f9a:
  if ((uVar9 != 0x50) || (iVar12 = FUN_0c219040(param_2), iVar12 == 0)) {
    uVar3 = 0x40000000;
    pbStack_ac = pbVar8 + 1;
    goto LAB_0c215e6e;
  }
  goto code_r0x0c216090;
}


