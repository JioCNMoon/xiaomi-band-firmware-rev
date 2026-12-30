// FUN_0c1e2488 @ 0xc1e2488  (thumb)

ulonglong FUN_0c1e2488(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6,uint param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  int **ppiVar15;
  undefined *puVar16;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  if (((param_4 != -1) || (param_7 != *(ushort *)(param_3 + 6))) ||
     (puVar9 = *(uint **)(param_3 + 0x20), puVar9 == (uint *)0x0)) {
    FUN_0c1cbe30(param_1,param_7);
    return 0x600000000;
  }
  if ((char)puVar9[1] != '\0') {
    uVar12 = ActResBP(param_1,0x2cb3b05c);
    return uVar12;
  }
  uVar5 = *puVar9;
  iVar7 = (int)uVar5 >> 0x1f;
  uVar11 = FUN_0c1c58fc(param_1,&uStack_48,*param_6,param_6[1],0,uVar5,iVar7,uVar5,iVar7);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    return 0x600000000;
  }
  uStack_40 = uVar5;
  iStack_3c = iVar7;
  if (param_6[3] != 3) {
    uVar11 = FUN_0c1c58fc(param_1,&uStack_40,param_6[2],param_6[3],0,uVar5,iVar7,uVar5,iVar7);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      return 0x600000000;
    }
  }
  piVar6 = (int *)(uStack_40 - uStack_48);
  uVar5 = (iStack_3c - iStack_44) - (uint)(uStack_40 < uStack_48);
  if ((int)uVar5 < 0) {
    piVar6 = (int *)0x0;
    uVar5 = 0;
  }
  uVar12 = FUN_0c1cc268(param_1,uVar3,param_3,0xffffffff,0,3);
  iVar7 = (int)(uVar12 >> 0x20);
  piVar8 = (int *)uVar12;
  if (iVar7 == 6) {
    return CONCAT44(6,piVar8);
  }
  if (iVar7 == 3) {
    ppiVar15 = (int **)0x0;
    puVar16 = &UNK_0c27369d;
    uVar14 = param_7;
    uVar13 = FUN_0c1e1a68(param_1,&UNK_0c27369d,0,3,piVar6,uVar5,param_7,0,&UNK_0c27369d,0,1);
  }
  else {
    piStack_38 = piVar6;
    uStack_34 = uVar5;
    if (uVar5 != (int)piVar6 >> 0x1f) {
      uVar11 = FUN_0c67de50(piVar6,uVar5);
      uVar14 = (uint)((ulonglong)uVar11 >> 0x20);
      uVar10 = uVar14 & 0x7fffffff;
      if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)((int *)uVar11 == (int *)0x0)) {
        piStack_38 = (int *)uVar11;
        uStack_34 = uVar14 + 0x8007fff4;
      }
      else {
        piStack_38 = (int *)0x0;
        uStack_34 = 0xfffffff4;
      }
    }
    puVar16 = (undefined *)0x2;
    uVar14 = 1;
    ppiVar15 = &piStack_38;
    uVar13 = FUN_0c1e2318(param_1);
    if ((0xfffffff4ffffffff < uVar12) && (iVar7 = *piVar8, *piVar8 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    if ((0xfffffff4 < uStack_34) && (iVar7 = *piStack_38, *piStack_38 = iVar7 + -1, iVar7 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
  }
  iVar7 = (int)(uVar13 >> 0x20);
  piVar8 = (int *)uVar13;
  if (iVar7 == 6) {
    return uVar13;
  }
  if (iVar7 == -1) {
    if ((param_7 == *(ushort *)((int)piVar8 + 6)) &&
       (puVar2 = (undefined4 *)piVar8[8], puVar2 != (undefined4 *)0x0)) {
      iVar1 = FUN_0c1b9850(param_1,puVar2,piVar8,0xffffffff,param_3,0xffffffff,uVar14,ppiVar15,
                           puVar16);
      if (iVar1 == 0) {
        if (*(char *)(puVar2 + 1) == '\0') {
          piVar4 = (int *)*puVar2;
          iVar1 = (int)piVar4 >> 0x1f;
          if ((int)((iVar1 - uVar5) - (uint)(piVar4 < piVar6)) < 0 !=
              (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)(piVar4 < piVar6)))) {
            ActResBP(param_1,0x2cb3b6e8);
            uVar3 = extraout_r1_02;
            goto LAB_0c1e2680;
          }
          if ((char)puVar9[1] == '\0') {
            func_0x0c4c8db0(puVar2[2],uStack_48 + puVar9[2],piVar6);
            return uVar13;
          }
        }
        ActResBP(param_1,0x2cb3b05c);
        uVar3 = extraout_r1_00;
      }
      else {
        ActResBP(param_1,0x2cb3b6c4);
        uVar3 = extraout_r1_01;
      }
    }
    else {
      FUN_0c1cbe30(param_1,param_7);
      uVar3 = extraout_r1_03;
    }
  }
  else {
    FUN_0c1cbe30(param_1,param_7);
    uVar3 = extraout_r1;
    if (uVar13 < 0xfffffff500000000) {
      return 0x600000000;
    }
  }
LAB_0c1e2680:
  iVar1 = *piVar8;
  *piVar8 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar8,iVar7);
  }
  return 0x600000000;
}


