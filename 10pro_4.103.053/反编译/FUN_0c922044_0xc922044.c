// FUN_0c922044 @ 0xc922044  (thumb)

undefined4
FUN_0c922044(uint *param_1,int param_2,uint param_3,undefined4 param_4,undefined2 *param_5,
            byte *param_6)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint *puVar10;
  uint uVar11;
  float fVar12;
  
  uVar6 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    uVar9 = 0;
  }
  else if (param_3 == 0) {
    uVar6 = 0;
    uVar9 = 0;
  }
  else {
    if (param_1 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccdcf00,0x2ccdccc0,0x2ce0938c);
      return 0xffffffff;
    }
    uVar8 = 0;
    iVar5 = 8;
    uVar7 = 0;
    uVar11 = param_1[1];
    uVar3 = *param_1;
    puVar10 = param_1;
LAB_0c92208e:
    *(uint *)(param_6 + uVar8 * 4 + 0x194) = uVar3;
    uVar3 = *puVar10;
    if (uVar3 == 0) goto LAB_0c922124;
    if (param_3 <= uVar6) goto LAB_0c922124;
    do {
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        if (*(char *)((int)param_1 + iVar5) == '\x01') {
          iVar5 = iVar5 + 10;
        }
        else {
          uVar4 = *(uint *)((int)param_1 + iVar5 + 1);
          uVar1 = *(undefined2 *)((int)param_1 + iVar5 + 6);
          sVar2 = (short)uVar4 - (short)uVar11;
          param_5[uVar6 * 2 + 1] = sVar2;
          param_5[uVar6 * 2 + 2] = uVar1;
          uVar9 = *(undefined1 *)((int)param_1 + iVar5 + 0x12);
          param_5[uVar6 * 2 + 0x322] = sVar2;
          *(undefined1 *)(param_5 + uVar6 * 2 + 0x323) = uVar9;
          uVar1 = *(undefined2 *)((int)param_1 + iVar5 + 8);
          param_5[uVar6 * 2 + 0x643] = sVar2;
          param_5[uVar6 * 2 + 0x644] = uVar1;
          uVar7 = uVar7 + *(ushort *)((int)param_1 + iVar5 + 10);
          *(undefined1 *)((int)param_5 + uVar6 + 0x12c7) = 0;
          uVar3 = *puVar10;
          iVar5 = iVar5 + 0x1a;
          uVar6 = uVar6 + 1 & 0xffff;
          uVar11 = uVar4;
        }
      } while ((uVar8 < uVar3) && (uVar6 < param_3));
      uVar8 = (uint)*param_6;
      if (uVar8 < 100) {
LAB_0c922124:
        *(uint *)(param_6 + uVar8 * 4 + 0x324) = uVar7;
        fVar12 = 0.0;
        if (1 < uVar7) {
          fVar12 = ((float)*(uint *)(param_6 + uVar8 * 4 + 0x194) * 1000.0) / (float)uVar7;
        }
        uVar7 = 0;
        *(float *)(param_6 + uVar8 * 4 + 0x7d4) = fVar12;
        *param_6 = (char)uVar8 + 1;
      }
      do {
        if ((param_2 <= iVar5) || (param_3 <= uVar6)) goto LAB_0c922182;
        uVar8 = (uint)*param_6;
        puVar10 = (uint *)((int)param_1 + iVar5);
        uVar11 = puVar10[1];
        uVar3 = *puVar10;
        iVar5 = iVar5 + 8;
        if (uVar8 < 100) goto LAB_0c92208e;
      } while (uVar3 == 0);
    } while (uVar6 < param_3);
LAB_0c922182:
    uVar9 = (undefined1)uVar6;
  }
  uVar1 = (undefined2)uVar6;
  *param_5 = uVar1;
  param_5[0x321] = uVar1;
  param_5[0x642] = uVar1;
  *(undefined1 *)(param_5 + 0x963) = uVar9;
  *(undefined4 *)(param_5 + 0x982) = 0;
  return 0;
}


