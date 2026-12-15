// FUN_0c23d430 @ 0xc23d430  (thumb)

ulonglong FUN_0c23d430(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6,uint param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int **ppiVar14;
  undefined4 uVar15;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  if (((param_4 != -1) || (param_7 != *(ushort *)(param_3 + 6))) ||
     (puVar8 = *(uint **)(param_3 + 0x20), puVar8 == (uint *)0x0)) {
    FUN_0c228448(param_1,param_7);
    return 0x600000000;
  }
  if ((char)puVar8[1] != '\0') {
    uVar11 = FUN_0c226198(param_1,4,0x2cbe23f8);
    return uVar11;
  }
  uVar4 = *puVar8;
  iVar6 = (int)uVar4 >> 0x1f;
  uVar10 = FUN_0c2220f4(param_1,&uStack_48,*param_6,param_6[1],0,uVar4,iVar6,uVar4,iVar6);
  uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    return 0x600000000;
  }
  uStack_40 = uVar4;
  iStack_3c = iVar6;
  if (param_6[3] != 3) {
    uVar10 = FUN_0c2220f4(param_1,&uStack_40,param_6[2],param_6[3],0,uVar4,iVar6,uVar4,iVar6);
    uVar15 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      return 0x600000000;
    }
  }
  piVar5 = (int *)(uStack_40 - uStack_48);
  uVar4 = (iStack_3c - iStack_44) - (uint)(uStack_40 < uStack_48);
  if ((int)uVar4 < 0) {
    piVar5 = (int *)0x0;
    uVar4 = 0;
  }
  uVar11 = FUN_0c228880(param_1,uVar15,param_3,0xffffffff,0,3);
  iVar6 = (int)(uVar11 >> 0x20);
  piVar7 = (int *)uVar11;
  if (iVar6 == 6) {
    return CONCAT44(6,piVar7);
  }
  if (iVar6 == 3) {
    ppiVar14 = (int **)0x0;
    uVar15 = 0xc20fdfd;
    uVar13 = param_7;
    uVar12 = FUN_0c23cd10(param_1,0xc20fdfd,0,3,piVar5,uVar4,param_7,0,0xc20fdfd,0,1);
  }
  else {
    piStack_38 = piVar5;
    uStack_34 = uVar4;
    if (uVar4 != (int)piVar5 >> 0x1f) {
      uVar10 = FUN_0ca9d3b0(piVar5,uVar4);
      uVar13 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar9 = uVar13 & 0x7fffffff;
      if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)((int *)uVar10 == (int *)0x0)) {
        piStack_38 = (int *)uVar10;
        uStack_34 = uVar13 + 0x8007fff4;
      }
      else {
        piStack_38 = (int *)0x0;
        uStack_34 = 0xfffffff4;
      }
    }
    uVar15 = 2;
    uVar13 = 1;
    ppiVar14 = &piStack_38;
    uVar12 = FUN_0c23d2cc(param_1);
    if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((0xfffffff4 < uStack_34) && (iVar6 = *piStack_38, *piStack_38 = iVar6 + -1, iVar6 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  iVar6 = (int)(uVar12 >> 0x20);
  piVar7 = (int *)uVar12;
  if (iVar6 == 6) {
    return uVar12;
  }
  if (iVar6 == -1) {
    if ((param_7 == *(ushort *)((int)piVar7 + 6)) &&
       (puVar2 = (undefined4 *)piVar7[8], puVar2 != (undefined4 *)0x0)) {
      iVar1 = FUN_0c21609c(param_1,puVar2,piVar7,0xffffffff,param_3,0xffffffff,uVar13,ppiVar14,
                           uVar15);
      if (iVar1 == 0) {
        if (*(char *)(puVar2 + 1) == '\0') {
          piVar3 = (int *)*puVar2;
          iVar1 = (int)piVar3 >> 0x1f;
          if ((int)((iVar1 - uVar4) - (uint)(piVar3 < piVar5)) < 0 !=
              (SBORROW4(iVar1,uVar4) != SBORROW4(iVar1 - uVar4,(uint)(piVar3 < piVar5)))) {
            FUN_0c22687c(param_1,0x2cbe2a30);
            uVar15 = extraout_r1_02;
            goto LAB_0c23d62e;
          }
          if ((char)puVar8[1] == '\0') {
            func_0x0c595e30(puVar2[2],uStack_48 + puVar8[2],piVar5);
            return uVar12;
          }
        }
        FUN_0c22687c(param_1,0x2cbe23f8);
        uVar15 = extraout_r1_00;
      }
      else {
        FUN_0c22687c(param_1,0x2cbe2a0c);
        uVar15 = extraout_r1_01;
      }
    }
    else {
      FUN_0c228448(param_1,param_7);
      uVar15 = extraout_r1_03;
    }
  }
  else {
    FUN_0c228448(param_1,param_7);
    uVar15 = extraout_r1;
    if (uVar12 < 0xfffffff500000000) {
      return 0x600000000;
    }
  }
LAB_0c23d62e:
  iVar1 = *piVar7;
  *piVar7 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar15,piVar7,iVar6);
  }
  return 0x600000000;
}


