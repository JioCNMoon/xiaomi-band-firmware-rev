// FUN_0ca78b74 @ 0xca78b74  (thumb)

int FUN_0ca78b74(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *****pppppiVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *****pppppiVar8;
  int *piVar9;
  int ******ppppppiVar10;
  int ******ppppppiVar11;
  int *****pppppiStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int ****ppppiStack_138;
  int aiStack_134 [71];
  undefined4 uStack_18;
  
  if ((param_3 != 0x100) && (param_3 != 0x200)) {
    return -0x20;
  }
  uStack_18 = param_4;
  iVar2 = FUN_0ca6df14(param_1 + 0x46,(param_3 >> 4) + param_2,param_3 >> 1);
  if (iVar2 != 0) {
    return iVar2;
  }
  func_0x0cbbb510(&iStack_140,0,0x118,uStack_18);
  param_1[1] = 0;
  iVar2 = FUN_0ca6df14(&iStack_140,param_2,param_3 >> 1);
  if (iVar2 == 0) {
    ppppppiVar10 = (int ******)&ppppiStack_138;
    iStack_13c = iStack_13c + iStack_140 * 4;
    pppppiVar8 = ppppppiVar10[iStack_13c];
    iVar7 = aiStack_134[iStack_13c + 2];
    iVar5 = iStack_140 + -1;
    iVar6 = aiStack_134[iStack_13c];
    iVar1 = aiStack_134[iStack_13c + 1];
    piVar4 = param_1 + 6;
    *param_1 = iStack_140;
    param_1[2] = (int)pppppiVar8;
    param_1[3] = iVar6;
    param_1[4] = iVar1;
    param_1[5] = iVar7;
    if (iVar5 < 1) {
      ppppppiVar10 = &pppppiStack_148;
    }
    ppppppiVar10 = ppppppiVar10 + iStack_13c;
    if (0 < iVar5) {
      pppppiStack_148 = (int *****)ppppppiVar10;
      iStack_144 = iStack_140;
      ppppppiVar11 = ppppppiVar10 + -8;
      piVar9 = param_1 + 10;
      iVar1 = iVar5;
      do {
        pppppiVar8 = ppppppiVar11[4];
        pppppiVar3 = ppppppiVar11[5];
        iVar1 = iVar1 + -1;
        piVar9[-4] = *(uint *)((uint)*(byte *)(((uint)pppppiVar8 & 0xff) + 0x2013abe8) * 4 +
                              0x201396e8) ^
                     *(uint *)((uint)*(byte *)(((uint)pppppiVar8 >> 0x18) + 0x2013abe8) * 4 +
                              0x20138ae8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar8 << 0x10) >> 0x18) +
                                              0x2013abe8) * 4 + 0x201392e8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar8 << 8) >> 0x18) + 0x2013abe8)
                               * 4 + 0x20138ee8);
        piVar9[-3] = *(uint *)((uint)*(byte *)(((uint)pppppiVar3 & 0xff) + 0x2013abe8) * 4 +
                              0x201396e8) ^
                     *(uint *)((uint)*(byte *)(((uint)pppppiVar3 >> 0x18) + 0x2013abe8) * 4 +
                              0x20138ae8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar3 << 0x10) >> 0x18) +
                                              0x2013abe8) * 4 + 0x201392e8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar3 << 8) >> 0x18) + 0x2013abe8)
                               * 4 + 0x20138ee8);
        pppppiVar8 = ppppppiVar11[6];
        pppppiVar3 = ppppppiVar11[7];
        ppppppiVar11 = ppppppiVar11 + -4;
        piVar9[-2] = *(uint *)((uint)*(byte *)(((uint)pppppiVar8 & 0xff) + 0x2013abe8) * 4 +
                              0x201396e8) ^
                     *(uint *)((uint)*(byte *)(((uint)pppppiVar8 >> 0x18) + 0x2013abe8) * 4 +
                              0x20138ae8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar8 << 0x10) >> 0x18) +
                                              0x2013abe8) * 4 + 0x201392e8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar8 << 8) >> 0x18) + 0x2013abe8)
                               * 4 + 0x20138ee8);
        piVar9[-1] = *(uint *)((uint)*(byte *)(((uint)pppppiVar3 & 0xff) + 0x2013abe8) * 4 +
                              0x201396e8) ^
                     *(uint *)((uint)*(byte *)(((uint)pppppiVar3 >> 0x18) + 0x2013abe8) * 4 +
                              0x20138ae8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar3 << 0x10) >> 0x18) +
                                              0x2013abe8) * 4 + 0x201392e8) ^
                     *(uint *)((uint)*(byte *)(((uint)((int)pppppiVar3 << 8) >> 0x18) + 0x2013abe8)
                               * 4 + 0x20138ee8);
        piVar9 = piVar9 + 4;
      } while (iVar1 != 0);
      ppppppiVar10 = ppppppiVar10 + iStack_140 * -4;
      piVar4 = piVar4 + iVar5 * 4;
    }
    pppppiVar8 = ppppppiVar10[3];
    piVar4[1] = (int)ppppppiVar10[1];
    pppppiVar3 = ppppppiVar10[2];
    piVar4[3] = (int)pppppiVar8;
    piVar4[2] = (int)pppppiVar3;
    *piVar4 = (int)*ppppppiVar10;
  }
  FUN_0ca87d4c(&iStack_140,0x118);
  return iVar2;
}


