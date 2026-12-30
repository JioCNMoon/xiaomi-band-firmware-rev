// FUN_0c741d10 @ 0xc741d10  (thumb)

void FUN_0c741d10(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined2 auStack_2a [3];
  
  uVar14 = *(uint *)(param_3 + 2);
  uVar12 = (undefined2)uVar14;
  if ((uVar14 & 0xffff) < 0x40) {
    auStack_2a[0] = (undefined2)(uVar14 >> 0x10);
    iVar3 = FUN_0c72ad7c((int *)*puRam2013bdbc + 2,0x26,2,auStack_2a);
    if (iVar3 != 0) {
LAB_0c741e38:
      uVar18 = (uint)param_3[1];
      *(char *)((int)param_3 + uVar18 + 1) = (char)(*param_3 - uVar18 >> 8);
      uVar1 = param_3[1];
      uVar2 = *param_3;
      *(char *)((int)param_3 + uVar18 + 2) = (char)uVar12;
      *(char *)((int)param_3 + uVar18) = (char)uVar2 - (char)uVar1;
      *(char *)((int)param_3 + uVar18 + 3) = (char)((ushort)uVar12 >> 8);
      *(undefined1 *)(param_3 + 5) = 0x81;
      param_3[1] = param_3[1] - 4;
      FUN_0c73e4d0(param_3,(uint)*(ushort *)(iVar3 + 0x26) | uVar14 << 0x10,0);
      return;
    }
  }
  else {
    for (piVar10 = *(int **)*puRam2013bdbc; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[-2]) {
      if ((uint)*(ushort *)(piVar10 + 0x1d) == (uVar14 & 0xffff)) {
        if ((char)piVar10[0x1e] != '\t') {
          puVar6 = (undefined4 *)FUN_0c72ac14(4);
          FUN_0c72ac34(piVar10 + 3);
          *puVar6 = param_3;
          return;
        }
        iVar3 = *piVar10;
        uVar12 = *(undefined2 *)((int)piVar10 + 0x76);
        if (*(char *)((int)piVar10 + 0x7a) == '\0') {
          if (iVar3 == 0) break;
          if (*(char *)((int)piVar10 + 0x21) == '\0') goto LAB_0c741e38;
          if (1 < (byte)(*(char *)((int)piVar10 + 0x21) + 0x12U)) {
            UnderlinePosition(piVar10[1],param_3);
            return;
          }
        }
        else if (iVar3 == 0) break;
        iVar3 = piVar10[1];
        uVar14 = (uint)*param_3 - (uint)param_3[1] & 0xffff;
        uVar18 = (uint)*(ushort *)((int)piVar10 + 0x6a);
        if (uVar14 == 0) goto LAB_0c741eea;
        uVar15 = 1;
        uVar9 = uVar18 - 2 & 0xffff;
        goto LAB_0c741d92;
      }
    }
  }
  status_init(param_3);
  return;
LAB_0c741d92:
  piVar4 = (int *)FUN_0c72ac14(8);
  FUN_0c72ac34(iVar3,piVar4);
  uVar16 = uVar15 & 1;
  if (uVar16 == 0) {
    uVar11 = uVar18;
    if (uVar14 <= uVar18) {
      uVar11 = uVar14;
    }
    uVar17 = uVar14 - uVar11 & 0xffff;
    if (uVar17 == 0) goto LAB_0c741dc2;
    if (uVar15 != 0) {
      uVar15 = 0x80;
      goto LAB_0c741e9c;
    }
    uVar13 = 2;
  }
  else {
    uVar11 = uVar9;
    if (uVar14 <= uVar9) {
      uVar11 = uVar14;
    }
    uVar17 = uVar14 - uVar11 & 0xffff;
    if (uVar17 == 0) {
LAB_0c741dc2:
      uVar15 = uVar15 | 0x80;
      uVar13 = (undefined1)uVar15;
      uVar17 = 0;
    }
    else {
LAB_0c741e9c:
      uVar13 = (undefined1)uVar15;
    }
  }
  *(undefined1 *)(piVar4 + 1) = uVar13;
  iVar5 = FUN_0c72afbc((uVar15 & 1) * 2 + uVar11 & 0xffff,0xc);
  *piVar4 = iVar5;
  *(undefined1 *)(iVar5 + 8) = 1;
  uVar7 = (uint)*(ushort *)(*piVar4 + 2);
  iVar8 = *piVar4 + 4;
  iVar5 = iVar8 + uVar7;
  if (uVar16 != 0) {
    *(char *)(iVar5 + 1) = (char)(uVar17 + uVar11 >> 8);
    *(char *)(iVar8 + uVar7) = (char)uVar14;
    iVar5 = iVar5 + 2;
  }
  func_0x0c4c8db0(iVar5,(int)param_3 + param_3[1] + 4,uVar11);
  FUN_0c72b008(param_3,(int)(short)uVar11);
  uVar15 = uVar15 & 0xfe;
  uVar14 = uVar17;
  if (uVar17 == 0) {
LAB_0c741eea:
    status_init(param_3);
    FUN_0c741c7c(iVar3,piVar10);
    return;
  }
  goto LAB_0c741d92;
}


