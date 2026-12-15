// FUN_0ca2afbc @ 0xca2afbc  (thumb)

int FUN_0ca2afbc(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0ca42be8(0x100);
  if (iVar1 == 0) {
    iVar8 = -0xc;
  }
  else {
    if (((*(ushort *)(*(int *)(param_1 + 0x10) + 0x10) & 0xd) == 1) &&
       (-1 < *(int *)(iRam200b8060 + 0x4c) << 0x19)) {
      iVar8 = FUN_0ca26758(param_1,0xf,iVar1);
      if ((-1 < iVar8) && (iVar8 = FUN_0ca2aec4(param_1,param_2,param_2), -1 < iVar8)) {
        uVar3 = *(uint *)(iRam200b8060 + 0x34);
        while( true ) {
          bVar10 = uRam200ee61c == 0x7fffffff;
          if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(0x200ee61c), bVar10)) {
            uRam200ee61c = uVar3;
          }
          if (((bVar10) || (iVar9 = FUN_0ca67ca8(0x200ee61c), -1 < iVar9)) ||
             ((iVar9 != -4 && (iVar9 != -0x7d)))) break;
          uVar3 = *(uint *)(iRam200b8060 + 0x34);
        }
        uStack_24 = 0;
        iStack_28 = iVar1;
        piVar2 = (int *)FUN_0ca460bc(iVar1,0,0,&iStack_2c,0x2012e16c);
        if (((piVar2 == (int *)0x1) && (piVar2 = *(int **)(iStack_2c + 4), piVar2 != (int *)0x0)) &&
           (piVar5 = (int *)*piVar2, piVar2 != piVar5)) {
          iVar9 = param_2[3];
          do {
            iVar6 = piVar5[-4];
            if ((int)((iVar6 - iVar9) - (uint)((uint)piVar5[-5] < (uint)param_2[2])) < 0 ==
                (SBORROW4(iVar6,iVar9) !=
                SBORROW4(iVar6 - iVar9,(uint)((uint)piVar5[-5] < (uint)param_2[2])))) {
              iVar6 = piVar5[-6];
              iVar7 = param_2[5];
              if ((((int)((iVar7 - iVar6) - (uint)((uint)param_2[4] < (uint)piVar5[-7])) < 0 ==
                    (SBORROW4(iVar7,iVar6) !=
                    SBORROW4(iVar7 - iVar6,(uint)((uint)param_2[4] < (uint)piVar5[-7])))) &&
                  (((short)*param_2 == 1 || ((short)piVar5[-9] == 1)))) &&
                 (param_2[6] != piVar5[-3])) {
                iVar9 = piVar5[-8];
                iVar6 = piVar5[-7];
                iVar7 = piVar5[-6];
                *param_2 = piVar5[-9];
                param_2[1] = iVar9;
                param_2[2] = iVar6;
                param_2[3] = iVar7;
                piVar2 = (int *)piVar5[-5];
                iVar9 = piVar5[-4];
                iVar6 = piVar5[-3];
                iVar7 = piVar5[-2];
                param_2[4] = (int)piVar2;
                param_2[5] = iVar9;
                param_2[6] = iVar6;
                param_2[7] = iVar7;
                goto LAB_0ca2b068;
              }
            }
            piVar5 = (int *)*piVar5;
          } while (piVar2 != piVar5);
        }
        *(short *)param_2 = 2;
LAB_0ca2b068:
        ExclusiveAccess(0x200ee61c);
        bVar10 = uRam200ee61c != (uRam200ee61c & 0x7fffffff);
        if (!bVar10) {
          uRam200ee61c = 0x7fffffff;
          piVar2 = (int *)0x0;
        }
        if (bVar10 || piVar2 != (int *)0x0) {
          FUN_0ca67ffc(0x200ee61c);
        }
        uVar3 = param_2[4];
        if (param_2[5] == 0x7fffffff && uVar3 == 0xffffffff) {
          param_2[4] = 0;
          param_2[5] = 0;
        }
        else {
          uVar4 = uVar3 - param_2[2];
          param_2[4] = uVar4 + 1;
          param_2[5] = ((param_2[5] - param_2[3]) - (uint)(uVar3 < (uint)param_2[2])) +
                       (uint)(0xfffffffe < uVar4);
        }
      }
    }
    else {
      iVar8 = -9;
    }
    FUN_0ca42c48(iVar1);
  }
  return iVar8;
}


