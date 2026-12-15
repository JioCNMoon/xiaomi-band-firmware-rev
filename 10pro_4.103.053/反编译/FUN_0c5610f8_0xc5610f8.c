// FUN_0c5610f8 @ 0xc5610f8  (thumb)

int * FUN_0c5610f8(int *param_1,int *param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  
  iVar8 = *param_2;
  iVar10 = param_2[1];
  if ((iRam2010422c << 0x1f < 0) || (iVar3 = FUN_0c9ca63c(0x2010422c), iVar3 == 0)) {
    if (iVar8 != iRam200d7744) goto LAB_0c56111a;
LAB_0c56115c:
    if ((-1 < iRam200d7748) && (iVar10 != iRam200d7748)) goto LAB_0c56111a;
    iVar8 = 0x200d7744;
  }
  else {
    iRam200d7744 = iRam2cdbc564;
    FUN_0c9ca6a0(0x2010422c);
    if (iVar8 == iRam200d7744) goto LAB_0c56115c;
LAB_0c56111a:
    if ((iVar8 == iRam200d7750) && ((iRam200d7754 < 0 || (iVar10 == iRam200d7754)))) {
      iVar8 = 0x200d7750;
    }
    else if ((iVar8 == iRam200d775c) && ((iRam200d7760 < 0 || (iVar10 == iRam200d7760)))) {
      iVar8 = 0x200d775c;
    }
    else if ((iVar8 == iRam200d7768) && ((iRam200d776c < 0 || (iVar10 == iRam200d776c)))) {
      iVar8 = 0x200d7768;
    }
    else {
      if ((iVar8 != iRam200d7774) || ((-1 < iRam200d7778 && (iVar10 != iRam200d7778))))
      goto LAB_0c561132;
      iVar8 = 0x200d7774;
    }
  }
  if (param_3 != 0) {
    puVar9 = (uint *)*param_2;
    if (7 < (ushort)puVar9[1]) {
      puVar4 = (uint *)FUN_0c9c1e5c(0x20);
      if (puVar4 != (uint *)0x0) {
        puVar4[2] = *puVar9;
        puVar4[3] = param_2[1];
        puVar4[4] = 0;
        puVar4[5] = 0;
        uVar6 = *(uint *)(iVar8 + 8);
        *puVar4 = 1000000 / param_3;
        lVar1 = (ulonglong)(1000000 / param_3) * (ulonglong)uVar6;
        uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
        puVar4[6] = 0;
        uVar6 = (((uint)(lVar1 * 0x1000) >> 0xc) +
                 ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + (uVar7 >> 8)) % 0x19;
        uVar5 = (uint)lVar1 - uVar6;
        lVar2 = (ulonglong)uVar5 * 0xc28f5c29;
        puVar4[1] = (uint)lVar2 >> 2 |
                    ((uVar7 - ((uint)lVar1 < uVar6)) * -0x3d70a3d7 + uVar5 * -0x70a3d70b +
                    (int)((ulonglong)lVar2 >> 0x20)) * 0x40000000;
      }
      *param_1 = (int)puVar4;
      return param_1;
    }
  }
LAB_0c561132:
  *param_1 = 0;
  return param_1;
}


