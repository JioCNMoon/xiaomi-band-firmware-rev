// FUN_0c1c427c @ 0xc1c427c  (thumb)

int FUN_0c1c427c(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  int aiStack_2c [2];
  
  uVar11 = FUN_0c1c0408(param_3,1);
  iVar4 = (int)uVar11;
  uVar5 = (param_3 << 0x17) >> 0x1b;
  if ((param_3 >> 4 & 0x18) != 0) {
    uVar5 = 7;
  }
  uVar5 = (int)((ulonglong)uVar11 >> 0x20) << uVar5 & 0xff;
  iVar3 = iVar4;
LAB_0c1c42a8:
  if (param_1 != (int *)0x0) {
    uVar2 = *(ushort *)(param_1 + 8);
    bVar1 = *(byte *)((int)param_1 + 0x22);
    for (uVar9 = 0; uVar9 < ((uint)*(ushort *)((int)param_1 + 0x22) << 0x17) >> 0x1a;
        uVar9 = uVar9 + 1) {
      iVar6 = param_1[3] + uVar9 * 8;
      iVar3 = (uint)*(byte *)(iVar6 + 7) << 0x1e;
      if (-1 < iVar3) break;
      if (((-1 < (int)((uint)bVar1 << 0x1d)) && (param_2 == (*(uint *)(iVar6 + 4) & 0xff0000))) &&
         (iVar3 = *(int *)(param_1[3] + uVar9 * 8), (uVar5 & *(byte *)(iVar3 + 6)) != 0)) {
        iVar3 = FUN_0c1ba59e(iVar3,param_3,aiStack_2c);
        if (iVar3 == 1) {
          return aiStack_2c[0];
        }
        if (iVar3 == 2) goto LAB_0c1c432e;
      }
    }
    uVar10 = 0xffffffff;
    for (; uVar9 < ((uint)*(ushort *)((int)param_1 + 0x22) << 0x17) >> 0x1a; uVar9 = uVar9 + 1) {
      iVar3 = *(int *)(param_1[3] + uVar9 * 8);
      if ((uVar5 & *(byte *)(iVar3 + 6)) != 0) {
        uVar7 = *(uint *)(param_1[3] + uVar9 * 8 + 4);
        if (((param_2 == (uVar7 & 0xff0000)) &&
            (uVar8 = uVar7 & 0xffff, (uVar7 & 0xffffff & ~(uint)uVar2 & 0xffff) == 0)) &&
           ((int)uVar10 < (int)uVar8)) {
          iVar3 = FUN_0c1ba59e(iVar3,param_3,aiStack_2c);
          if (iVar3 == 1) {
            iVar3 = aiStack_2c[0];
            uVar10 = uVar8;
            if (uVar2 == uVar8) {
              return aiStack_2c[0];
            }
          }
          else if (iVar3 == 2) goto LAB_0c1c432e;
        }
      }
    }
    if (uVar10 != 0xffffffff) {
      return aiStack_2c[0];
    }
    if (iVar4 != 0) {
      if (param_2 != 0) goto LAB_0c1c43ac;
      goto LAB_0c1c43a4;
    }
  }
LAB_0c1c42aa:
  if ((param_2 == 0) && ((param_3 == 1 || (param_3 == 4)))) {
    for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      if (param_3 == 1) {
        iVar3 = (int)*(short *)(param_1 + 6);
      }
      if (param_3 != 1) {
        iVar3 = (int)*(short *)((int)param_1 + 0x1a);
      }
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c1d85f0(param_3);
  }
  return iVar4;
LAB_0c1c432e:
  if (iVar4 == 0) goto LAB_0c1c42aa;
LAB_0c1c43a4:
  param_1 = (int *)param_1[1];
  goto LAB_0c1c42a8;
LAB_0c1c43ac:
  param_2 = 0;
  goto LAB_0c1c42a8;
}


