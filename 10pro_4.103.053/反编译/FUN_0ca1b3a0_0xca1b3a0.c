// FUN_0ca1b3a0 @ 0xca1b3a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca1b3a0(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int unaff_r5;
  uint uVar11;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  uint uVar12;
  undefined8 uVar13;
  undefined2 uStack0000001e;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  for (piVar8 = *(int **)(param_1 + 0x28); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if (piVar8 == (int *)param_2) goto LAB_0ca1b3ce;
    unaff_r9 = param_4;
    unaff_r8 = param_3;
    unaff_r6 = param_1;
    unaff_r5 = param_2;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x1764,0);
  param_2 = unaff_r5;
  param_1 = unaff_r6;
  param_3 = unaff_r8;
  param_4 = unaff_r9;
LAB_0ca1b3ce:
  iVar7 = *(int *)(param_2 + 0x30);
  if (iVar7 << 0x1f < 0) {
    if ((iVar7 << 0xe < 0) && (uVar2 = FUN_0ca17e4c(param_1,param_2), uVar2 != 0)) {
      return uVar2;
    }
    uVar2 = *(uint *)(param_2 + 0x34);
    if (*(uint *)(param_2 + 0x2c) <= uVar2) {
      return 0;
    }
    uStack_30 = *(uint *)(param_2 + 0x2c) - uVar2;
    uStack_44 = uStack_30;
    puStack_34 = (undefined1 *)param_3;
    if (param_4 <= uStack_30) {
      uStack_30 = param_4;
      uStack_44 = param_4;
    }
joined_r0x0ca156fc:
    if (uStack_30 == 0) {
      return uStack_44;
    }
    do {
      uVar4 = *(uint *)(param_2 + 0x30);
      if ((int)(uVar4 << 0xd) < 0) {
        iVar7 = *(int *)(param_1 + 0x68);
        uVar12 = *(uint *)(iVar7 + 0x1c);
        uVar10 = *(uint *)(param_2 + 0x3c);
        if (*(uint *)(param_2 + 0x3c) == uVar12) goto LAB_0ca15822;
      }
      else {
LAB_0ca15822:
        if ((int)(uVar4 << 0xb) < 0) {
          *(undefined4 *)(param_2 + 0x38) = 0xfffffffe;
          *(uint *)(param_2 + 0x3c) = uVar2;
        }
        else {
          uVar2 = FUN_0ca14690(param_1,param_2 + 0x40,*(undefined4 *)(param_2 + 0x28),
                               *(undefined4 *)(param_2 + 0x2c),uVar2,param_2 + 0x38,param_2 + 0x3c);
          if (uVar2 != 0) {
            return uVar2;
          }
          uVar4 = *(uint *)(param_2 + 0x30);
          uVar2 = *(uint *)(param_2 + 0x3c);
        }
        uVar4 = uVar4 | 0x40000;
        *(uint *)(param_2 + 0x30) = uVar4;
        iVar7 = *(int *)(param_1 + 0x68);
        uVar12 = *(uint *)(iVar7 + 0x1c);
        uVar10 = uVar2;
      }
      uVar11 = uVar12 - uVar10;
      if (uStack_30 <= uVar12 - uVar10) {
        uVar11 = uStack_30;
      }
      if ((uVar4 & 0x100000) == 0) {
        if ((*(uint *)(iVar7 + 0x20) <= *(uint *)(param_2 + 0x38)) || (uVar12 < uVar11 + uVar10)) {
          return 0xffffffac;
        }
        uVar2 = FUN_0ca14018(param_1,0,param_2 + 0x40,uVar12,*(uint *)(param_2 + 0x38),uVar10,
                             puStack_34,uVar11);
        if (uVar2 != 0) {
          return uVar2;
        }
        iVar7 = *(int *)(param_2 + 0x3c) + uVar11;
        goto LAB_0ca157f8;
      }
      uStack_2c = param_2 + 8;
      uVar1 = *(ushort *)(param_2 + 4);
      if (uVar12 < uVar11 + uVar10) {
        return 0xffffffac;
      }
      if (uVar11 != 0) goto code_r0x0ca15758;
      uVar2 = *(uint *)(param_2 + 0x34);
      *(uint *)(param_2 + 0x3c) = uVar10;
    } while( true );
  }
  uVar6 = 0;
  uVar13 = FUN_0ca3dfe4(0x2ccf87fc,0xd92,0);
  uStack0000001e = SUB42(piVar8,0);
  for (piVar9 = *(int **)((int)uVar13 + 0x28); uStack_2c = param_2, piVar9 != (int *)0x0;
      piVar9 = (int *)*piVar9) {
    uStack_30 = (uint)piVar8;
    if (piVar9 == (int *)(int)((ulonglong)uVar13 >> 0x20)) goto FUN_0ca18020;
  }
  uVar6 = 0;
  uStack_30 = (uint)piVar8;
  uVar13 = FUN_0ca3dfe4(0x2ccf87fc,0x1776,0);
FUN_0ca18020:
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  iStack_3c = uStack_2c;
  uStack_40 = uStack_30;
  uVar2 = *(uint *)(iVar5 + 0x30);
  uStack_38 = param_1;
  puStack_34 = &stack0xffffffe0;
  uStack_30 = param_3;
  uStack_2c = param_4;
  if ((uVar2 & 2) == 0) {
    FUN_0ca3dfe4(0x2ccf87fc,0xdfd);
  }
  else {
    if ((int)(uVar2 << 0xd) < 0) {
      uVar2 = FUN_0ca17e4c();
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(iVar5 + 0x30);
    }
    uVar10 = *(uint *)(iVar5 + 0x34);
    uVar4 = uVar10;
    if ((int)(uVar2 << 0x14) < 0) {
      uVar12 = *(uint *)(iVar5 + 0x2c);
      if (uVar10 < uVar12) {
        uVar4 = uVar12;
      }
      if (uVar10 < uVar12) {
        *(uint *)(iVar5 + 0x34) = uVar12;
      }
    }
    if (iVar7 + uVar4 <= *(uint *)(iVar3 + 0x70)) {
      if (((uVar2 & 0x20000) == 0) && (*(uint *)(iVar5 + 0x2c) < uVar4)) {
        *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x2c);
        do {
          uStack_44 = uStack_44 & 0xffffff;
          uVar2 = FUN_0ca17a44(iVar3,iVar5,(int)&uStack_44 + 3,1);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
        } while (*(uint *)(iVar5 + 0x34) < uVar4);
      }
      uVar2 = FUN_0ca17a44(iVar3,iVar5,uVar6,iVar7);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) & 0xfff7ffff;
      return uVar2;
    }
  }
  return 0xffffffe5;
code_r0x0ca15758:
  iStack_3c = (int)puStack_34;
  uStack_40 = uVar11;
  uStack_38 = uVar11;
  do {
    while (*(int *)(param_2 + 0x40) != -2) {
LAB_0ca15762:
      *(undefined4 *)(param_2 + 0x40) = 0xfffffffe;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
      iVar7 = uVar2 * (uVar10 / uVar2);
      *(int *)(param_2 + 0x44) = iVar7;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x28);
      uVar2 = uVar2 * (((uVar2 - 1) + uVar12 + uVar10) / uVar2);
      if (uVar4 <= uVar2) {
        uVar2 = uVar4;
      }
      *(uint *)(param_2 + 0x48) = uVar2;
      uVar2 = FUN_0ca15540(param_1,uStack_2c,(uint)uVar1 << 10 | 0x20100000,iVar7,
                           *(int *)(param_2 + 0x4c),uVar2);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    uVar4 = *(uint *)(param_2 + 0x44);
    uVar2 = *(int *)(param_2 + 0x48) + uVar4;
    if ((uVar2 <= uVar10) || (uVar10 < uVar4)) goto LAB_0ca15762;
    uVar2 = uVar2 - uVar10;
    if (uStack_38 <= uVar2) {
      uVar2 = uStack_38;
    }
    func_0x0cbbb388(iStack_3c,(uVar10 - uVar4) + *(int *)(param_2 + 0x4c),uVar2);
    uStack_38 = uStack_38 - uVar2;
    if (uStack_38 == 0) break;
    uVar10 = uVar10 + uVar2;
    iStack_3c = iStack_3c + uVar2;
  } while( true );
  iVar7 = *(int *)(param_2 + 0x3c) + uStack_40;
  uStack_38 = 0;
  uVar11 = uStack_40;
LAB_0ca157f8:
  *(int *)(param_2 + 0x3c) = iVar7;
  puStack_34 = (undefined1 *)((int)puStack_34 + uVar11);
  uVar2 = *(int *)(param_2 + 0x34) + uVar11;
  uStack_30 = uStack_30 - uVar11;
  *(uint *)(param_2 + 0x34) = uVar2;
  goto joined_r0x0ca156fc;
}


