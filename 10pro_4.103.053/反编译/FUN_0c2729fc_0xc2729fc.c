// FUN_0c2729fc @ 0xc2729fc  (thumb)

uint FUN_0c2729fc(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbStack_ac;
  byte abStack_a8 [64];
  byte abStack_68 [68];
  
  pbStack_ac = (byte *)*param_3;
  uVar3 = (uint)*pbStack_ac;
  if (uVar3 == 0) {
    pbVar12 = pbStack_ac;
    if (*(byte **)(param_1 + 0x1c) <= pbStack_ac) {
LAB_0c272aac:
      pbStack_ac = pbVar12;
      uVar3 = FUN_0c27159c(param_1,0x2cbe4ce8);
      return uVar3;
    }
    goto LAB_0c272a9c;
  }
  if (uVar3 != 0x5c) goto LAB_0c272a18;
  pbVar12 = pbStack_ac + 1;
  if (*(byte **)(param_1 + 0x1c) <= pbVar12) goto LAB_0c272aac;
  pbVar5 = pbStack_ac + 2;
  uVar8 = (uint)pbStack_ac[1];
  switch(uVar8) {
  case 0x44:
    iVar10 = 2;
    bVar2 = true;
    puVar9 = (ushort *)0x2cd8af3c;
    break;
  default:
    iVar10 = *(int *)(param_1 + 0x28);
    goto code_r0x0c272ac0;
  case 0x50:
  case 0x70:
    iVar10 = *(int *)(param_1 + 0x28);
    if (iVar10 != 0) {
      if (pbStack_ac[2] == 0x7b) {
        pbVar4 = abStack_a8;
        pbVar12 = pbStack_ac + 3;
        while( true ) {
          uVar3 = (uint)*pbVar12;
          if (((9 < uVar3 - 0x30) && (0x19 < (uVar3 & 0xffffffdf) - 0x41)) && (uVar3 != 0x5f)) {
            *pbVar4 = 0;
            if (*pbVar12 != 0x3d) {
              pbVar4 = abStack_68;
              goto code_r0x0c272b46;
            }
            pbVar4 = abStack_68;
            goto code_r0x0c272d4e;
          }
          pbStack_ac = pbVar5;
          if (0x3e < (uint)((int)pbVar4 - (int)abStack_a8)) break;
          *pbVar4 = *pbVar12;
          pbVar4 = pbVar4 + 1;
          pbVar12 = pbVar12 + 1;
        }
        goto code_r0x0c272ce4;
      }
      pbStack_ac = pbVar5;
      iVar10 = FUN_0c27159c(param_1,0x2cbe4cf8);
      goto code_r0x0c272b5c;
    }
code_r0x0c272ac0:
    pbStack_ac = pbVar12;
    uVar3 = FUN_0c2726d8(&pbStack_ac,iVar10 << 1);
    if ((int)uVar3 < 0) {
      if ((uVar3 == 0xfffffffe) && (*pbStack_ac != 0)) {
        iVar10 = FUN_0ca4edf8(0x2cbe4dd4);
        uVar3 = uVar8;
        if (iVar10 == 0) {
          iVar10 = *(int *)(param_1 + 0x28);
          goto LAB_0c272ad8;
        }
      }
      else {
LAB_0c272ad8:
        uVar3 = uVar8;
        pbVar5 = pbStack_ac;
        if (iVar10 != 0) {
LAB_0c272c6e:
          pbStack_ac = pbVar5;
          uVar3 = FUN_0c27159c(param_1,0x2cbe4de4);
          return uVar3;
        }
      }
LAB_0c272a18:
      if (uVar3 < 0x80) {
LAB_0c272a9c:
        pbStack_ac = pbStack_ac + 1;
      }
      else {
        uVar3 = FUN_0c277048(pbStack_ac,6,&pbStack_ac);
        if ((0xffff < uVar3) && (*(int *)(param_1 + 0x28) == 0)) {
          uVar3 = FUN_0c27159c(param_1,0x2cbe4e14);
          return uVar3;
        }
      }
    }
    goto LAB_0c272aa0;
  case 0x53:
    iVar10 = 0x14;
    bVar2 = true;
    puVar9 = (ushort *)0x2cd8af10;
    break;
  case 0x57:
    iVar10 = 8;
    bVar2 = true;
    puVar9 = (ushort *)0x2cd8aedc;
    break;
  case 99:
    uVar3 = (uint)pbStack_ac[2];
    if ((uVar3 & 0xffffffdf) - 0x41 < 0x1a) {
code_r0x0c272c64:
      pbStack_ac = pbStack_ac + 3;
      uVar3 = uVar3 & 0x1f;
    }
    else {
      if (((uVar3 - 0x30 < 10) || (uVar3 == 0x5f)) && (param_4 != 0)) {
        if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c272c6e;
        goto code_r0x0c272c64;
      }
      if (*(int *)(param_1 + 0x28) != 0) goto LAB_0c272c6e;
      uVar3 = 0x5c;
      pbStack_ac = pbVar12;
    }
    goto LAB_0c272aa0;
  case 100:
    iVar10 = 2;
    bVar2 = false;
    puVar9 = (ushort *)0x2cd8af3c;
    break;
  case 0x73:
    iVar10 = 0x14;
    bVar2 = false;
    puVar9 = (ushort *)0x2cd8af10;
    break;
  case 0x77:
    iVar10 = 8;
    bVar2 = false;
    puVar9 = (ushort *)0x2cd8aedc;
  }
  pbStack_ac = pbVar5;
  FUN_0c275910(param_2,*(undefined4 *)(param_1 + 0x40),0xc26dcb9);
  iVar7 = 0;
  do {
    iVar6 = *param_2;
    puVar9 = puVar9 + 1;
    uVar1 = *puVar9;
    if (param_2[1] <= iVar6) {
      iVar6 = FUN_0c275948(param_2,iVar6 + 1);
      if (iVar6 != 0) goto code_r0x0c272c44;
      iVar6 = *param_2;
    }
    iVar7 = iVar7 + 1;
    *param_2 = iVar6 + 1;
    *(uint *)(param_2[2] + iVar6 * 4) = (uint)uVar1;
  } while (iVar7 < iVar10);
  if ((bVar2) && (iVar10 = FUN_0c275c1c(param_2), iVar10 != 0)) {
code_r0x0c272c44:
    FUN_0c275934(param_2);
code_r0x0c272c4a:
    uVar3 = 0xffffffff;
  }
  else {
code_r0x0c272b60:
    uVar3 = 0x40000000;
LAB_0c272aa0:
    *param_3 = pbStack_ac;
  }
  return uVar3;
code_r0x0c272d4e:
  pbVar12 = pbVar12 + 1;
  uVar3 = (uint)*pbVar12;
  if (((9 < uVar3 - 0x30) && (0x19 < (uVar3 & 0xffffffdf) - 0x41)) && (uVar3 != 0x5f))
  goto code_r0x0c272b46;
  if (0x3e < (uint)((int)pbVar4 - (int)abStack_68)) goto code_r0x0c272d7a;
  *pbVar4 = *pbVar12;
  pbVar4 = pbVar4 + 1;
  goto code_r0x0c272d4e;
code_r0x0c272d7a:
  pbStack_ac = pbVar5;
  iVar10 = FUN_0c27159c(param_1,0x2cbe4d30);
code_r0x0c272b5c:
  if (iVar10 == 0) goto code_r0x0c272b60;
  goto code_r0x0c272c4a;
code_r0x0c272b46:
  *pbVar4 = 0;
  if (*pbVar12 != 0x7d) {
    pbStack_ac = pbVar5;
    iVar10 = FUN_0c27159c(param_1,0x2cbe4d50);
    goto code_r0x0c272b5c;
  }
  pbStack_ac = pbVar5;
  iVar10 = func_0x0c597140(abStack_a8,0x2cbe4d60);
  if ((iVar10 != 0) && (iVar10 = func_0x0c597140(abStack_a8,0x2cc683a4), iVar10 != 0)) {
    iVar10 = func_0x0c597140(abStack_a8,0x2cbe4d68);
    if ((iVar10 == 0) || (iVar10 = func_0x0c597140(abStack_a8,0x2cbe4d7c), iVar10 == 0)) {
      uVar11 = 1;
      goto code_r0x0c272d16;
    }
    iVar10 = func_0x0c597140(abStack_a8,0x2cbe4d98);
    if ((iVar10 == 0) || (iVar10 = func_0x0c597140(abStack_a8,0x2cbe4dac), iVar10 == 0)) {
      FUN_0c275910(param_2,*(undefined4 *)(param_1 + 0x40),0xc26dcb9);
      iVar10 = FUN_0c27665c(param_2,abStack_68);
      if (iVar10 != 0) {
        FUN_0c275934(param_2);
        if (iVar10 == -2) {
          iVar10 = FUN_0c27159c(param_1,0x2cbe4db0);
          goto code_r0x0c272b5c;
        }
        goto code_r0x0c272d96;
      }
      goto code_r0x0c272d2e;
    }
    if (abStack_68[0] != 0) {
code_r0x0c272ce4:
      iVar10 = FUN_0c27159c(param_1,0x2cbe4d10);
      goto code_r0x0c272b5c;
    }
    FUN_0c275910(param_2,*(undefined4 *)(param_1 + 0x40),0xc26dcb9);
    iVar10 = FUN_0c27665c(param_2,abStack_a8);
    if (iVar10 == -1) {
      FUN_0c275934(param_2);
    }
    else {
      if ((-1 < iVar10) || (iVar10 = FUN_0c27670c(param_2,abStack_a8), iVar10 == 0))
      goto code_r0x0c272d2e;
      FUN_0c275934(param_2);
      if (iVar10 == -2) goto code_r0x0c272ce4;
    }
code_r0x0c272d96:
    iVar10 = FUN_0c27159c(param_1,0x2cbf6e20);
    goto code_r0x0c272b5c;
  }
  uVar11 = 0;
code_r0x0c272d16:
  FUN_0c275910(param_2,*(undefined4 *)(param_1 + 0x40),0xc26dcb9);
  iVar10 = FUN_0c2762cc(param_2,abStack_68,uVar11);
  if (iVar10 != 0) {
    FUN_0c275934(param_2);
    if (iVar10 != -2) goto code_r0x0c272d96;
    iVar10 = FUN_0c27159c(param_1,0x2cbe4d80);
    goto code_r0x0c272b5c;
  }
code_r0x0c272d2e:
  if ((uVar8 != 0x50) || (iVar10 = FUN_0c275c1c(param_2), iVar10 == 0)) {
    uVar3 = 0x40000000;
    pbStack_ac = pbVar12 + 1;
    goto LAB_0c272aa0;
  }
  goto code_r0x0c272c44;
}


