// FUN_0cab97dc @ 0xcab97dc  (thumb)

undefined4 FUN_0cab97dc(undefined4 *param_1,int *param_2)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar2 = FUN_0caaf2b4(0x2cd07444);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0aee8,*(undefined2 *)(*param_2 + 10),*(undefined2 *)(*param_2 + 8),param_2);
  }
  piVar7 = (int *)*param_2;
  if (piVar7 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar7;
    if (iVar8 != 0) {
      iVar8 = FUN_0caaf644(iVar8);
      puVar1 = (ushort *)(piVar7 + 1);
      piVar7 = (int *)*param_2;
      iVar8 = iVar8 + *puVar1 + 4;
    }
  }
  if (*(short *)((int)piVar7 + 10) == 1) {
    uVar2 = FUN_0caaf2b4(0x2cd07444);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0af2c);
    }
    func_0x0cbbb388(param_1 + 2,iVar8,0x16);
    param_1[0x10] = 0xffffffff;
    uVar3 = FUN_0c1e8138();
    param_1[10] = uVar3;
    iVar9 = iVar8 + 0x16;
    uVar5 = *(ushort *)(*param_2 + 6) - 0x1a & 0xffff;
    uVar2 = uVar5;
  }
  else {
    uVar2 = *(ushort *)((int)piVar7 + 6) - 4 & 0xffff;
    uVar5 = param_1[0x11] + uVar2;
    iVar9 = iVar8;
  }
  param_1[0x11] = uVar5;
  uVar5 = FUN_0caaf2b4(0x2cd07444);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0af54,uVar2);
  }
  iVar4 = *param_2;
  uVar5 = (uint)*(ushort *)(iVar4 + 10);
  uVar6 = (uint)*(ushort *)(iVar4 + 8);
  if ((uVar6 <= uVar5) && (uVar2 < 5)) {
    func_0x0cbbb388((int)param_1 + (0x70 - uVar2),iVar8,uVar2);
    uVar5 = param_1[0x10];
    uVar2 = FUN_0caaf2b4(0x2cd07444);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0af78,param_1[0x1b],~uVar5);
    }
    if (param_1[0x1b] == ~uVar5) {
      uVar3 = FUN_0caba8b4(param_1);
      FUN_0cabae2c(param_1,uVar3,0);
      return 0;
    }
    uVar3 = FUN_0caba8b4(param_1);
    FUN_0cabae2c(param_1,uVar3,2);
    return 0xffffffff;
  }
  if (uVar5 == uVar6 - 1) {
    uVar12 = param_1[0x11];
    uVar11 = param_1[0x13];
    if (uVar11 < uVar12) {
      uVar5 = uVar12 - uVar11;
      if (uVar2 < uVar5) {
        iVar8 = FUN_0caaf2b4(0x2cd07444);
        if (iVar8 == 0) {
          return 0xffffffff;
        }
        FUN_0c1e805c(0x2cd0af98,uVar5,uVar2,param_1[0x11],param_1[0x13]);
        return 0xffffffff;
      }
      uVar10 = uVar5 & 0xffff;
      uVar6 = FUN_0caaf2b4(0x2cd07444);
      if (2 < uVar6) {
        FUN_0c1e805c(0x2cd0b008,param_1[0x11],param_1[0x13],uVar5,uVar2,
                     *(undefined2 *)(*param_2 + 10),*(undefined2 *)(*param_2 + 8));
      }
      param_1[0x11] = (uVar11 + param_1[0x11]) - uVar12;
      uVar6 = FUN_0caaf2b4(0x2cd07444);
      uVar2 = uVar2 - uVar10 & 0xffff;
      if (2 < uVar6) {
        FUN_0c1e805c(0x2cd0b044,uVar2,param_1[0x11]);
      }
      if (uVar10 < 5) {
        func_0x0cbbb388(param_1 + 0x1b,iVar8 + uVar2,uVar5);
      }
      iVar4 = *param_2;
      uVar5 = (uint)*(ushort *)(iVar4 + 10);
      uVar10 = (*(ushort *)(iVar4 + 6) - 4 & 0xffff) - uVar10;
      uVar6 = (uint)*(ushort *)(iVar4 + 8);
      goto LAB_0cab984e;
    }
  }
  uVar10 = *(ushort *)(iVar4 + 6) - 4;
LAB_0cab984e:
  uVar10 = uVar10 & 0xffff;
  if (uVar6 <= uVar5) {
    uVar10 = uVar10 - 4 & 0xffff;
    uVar2 = uVar2 - 4 & 0xffff;
    param_1[0x11] = param_1[0x11] + -4;
  }
  param_1[0x12] = param_1[0x12] + uVar2;
  uVar5 = FUN_0caaf2b4(0x2cd07444);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0b05c,param_1[0x12],param_1[0x13]);
  }
  uVar5 = FUN_0caae814(iVar8,uVar10,param_1[0x10]);
  param_1[0x10] = uVar5;
  iVar4 = *param_2;
  if (*(ushort *)(iVar4 + 8) <= *(ushort *)(iVar4 + 10)) {
    uVar6 = *(uint *)(iVar8 + (uint)*(ushort *)(iVar4 + 6) + -8);
    if (uVar6 != ~uVar5) {
      iVar8 = FUN_0caaf2b4(0x2cd07444);
      if (iVar8 != 0) {
        FUN_0c1e805c(0x2cd0b0b0,~uVar5,uVar6);
      }
      return 0xffffffff;
    }
    uVar5 = FUN_0caaf2b4(0x2cd07444);
    if (2 < uVar5) {
      FUN_0c1e805c(0x2cd0b110);
    }
  }
  FUN_0caba950(param_1,param_2);
  uVar5 = FUN_0caaf2b4(0x2cd07444);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0b150,*param_1,uVar2,param_1[0x11],*(undefined4 *)((int)param_1 + 0x1a),
                 param_1[0x12],param_1[0x13]);
  }
  if ((int)((uint)bRam200cebe5 << 0x1d) < 0) {
    FUN_0c1e81d8(*param_1,*(undefined4 *)*param_2,iVar9,uVar2,param_1[0x12],param_1[0x13],
                 &UNK_0cab9d09);
  }
  else {
    FUN_0c1e81c8(*param_1,iVar9,uVar2,param_1[0x12],param_1[0x13],&UNK_0cab9d09);
  }
  return 0;
}


