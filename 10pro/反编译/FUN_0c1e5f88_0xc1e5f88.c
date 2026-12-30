// FUN_0c1e5f88 @ 0xc1e5f88  (thumb)

undefined8 FUN_0c1e5f88(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];
  
  uVar13 = FUN_0c1e452c();
  uVar6 = (undefined4)(uVar13 >> 0x20);
  piVar1 = (int *)uVar13;
  uVar14 = FUN_0c1c7df4(param_1,&iStack_50,piVar1,uVar6);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 == 0) {
    iVar3 = iStack_4c - (uint)(iStack_50 == 0);
    if (iStack_4c < (int)(uint)(iStack_50 == 0)) {
LAB_0c1e60cc:
      if ((uVar13 < 0xfffffff500000000) || (iVar9 = *piVar1, *piVar1 = iVar9 + -1, 0 < iVar9 + -1))
      {
        uVar8 = 0xffffffff;
        uVar6 = 0;
        goto LAB_0c1e60d8;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,uVar6);
      uVar8 = 0xffffffff;
    }
    else {
      uStack_48 = iStack_50 - 1;
      iStack_44 = iStack_4c + -1 + (uint)(iStack_50 != 0);
      if (1 < in_stack_00000000) {
        uVar14 = FUN_0c1c58fc(param_1,&uStack_48,in_stack_00000004[2],in_stack_00000004[3],
                              0xffffffff,0xffffffff,uStack_48,iStack_44,iStack_50,iStack_4c);
        iVar3 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) goto LAB_0c1e6148;
        if (iStack_44 < 0) goto LAB_0c1e60cc;
      }
LAB_0c1e5ff2:
      do {
        iVar9 = iStack_44;
        uVar8 = uStack_48;
        if (iStack_44 < (int)(uint)(uStack_48 < 0x80000000)) {
          uVar14 = FUN_0c1ce93c(param_1,uStack_48 | 0x80000000,piVar1,uVar6,uStack_48 | 0x80000000);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if (0 < (int)uVar14) {
            uVar14 = FUN_0c1c7bf8(param_1,iVar3,piVar1,uVar6,uVar8,iVar9);
            iVar3 = (int)((ulonglong)uVar14 >> 0x20);
            if (iVar3 != 6) goto LAB_0c1e6028;
            goto LAB_0c1e6148;
          }
          if ((int)uVar14 != 0) goto LAB_0c1e6148;
        }
        else {
          iVar10 = iStack_44;
          FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,iStack_44 - (uint)(uStack_48 < 0x80000000),uStack_48,
             iStack_44);
          uVar2 = func_0x0c4c85b0(auStack_40);
          uVar14 = FUN_0c1d4b50(param_1,auStack_40,uVar2);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if (iVar3 == 6) goto LAB_0c1e6148;
          uVar14 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar14,1);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          iVar7 = (int)uVar14;
          if (iVar7 == 0) goto LAB_0c1e6148;
          uVar14 = FUN_0c1ce93c(param_1,iVar3,piVar1,uVar6,iVar7);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 < 1) {
            if (0xd3 < iVar7) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar7);
              iVar3 = extraout_r1_00;
            }
            if ((int)uVar14 != 0) goto LAB_0c1e6148;
            uStack_48 = uVar8 - 1;
            iStack_44 = iVar9 - (uint)(uVar8 == 0);
            goto LAB_0c1e5ff2;
          }
          uVar14 = FUN_0c1c7794(param_1,iVar3,piVar1,uVar6,iVar7,iVar10,uVar13,0);
          if ((int)((ulonglong)uVar14 >> 0x20) == 6) {
            iVar3 = 6;
            if (0xd3 < iVar7) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar7);
              iVar3 = extraout_r1;
            }
            goto LAB_0c1e6148;
          }
          if (0xd3 < iVar7) {
            FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10));
          }
LAB_0c1e6028:
          piVar11 = (int *)*in_stack_00000004;
          uVar4 = in_stack_00000004[1];
          if (0xfffffff4 < uVar4) {
            *piVar11 = *piVar11 + 1;
          }
          uVar14 = FUN_0c1b918c(param_1,uVar4,piVar11,uVar4,uVar14,0);
          iVar3 = (int)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 != 0) {
            iVar10 = (int)uVar8 >> 0x1f;
            break;
          }
        }
        bVar12 = uVar8 == 0;
        uVar8 = uVar8 - 1;
        iVar9 = iVar9 - (uint)bVar12;
        iVar10 = iVar9;
        uStack_48 = uVar8;
        iStack_44 = iVar9;
      } while (iVar9 != -1 || uVar8 != 0xffffffff);
      if ((0xfffffff4ffffffff < uVar13) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,uVar6);
      }
      if (iVar9 != iVar10) {
        uVar14 = FUN_0c67de50(uVar8,iVar9);
        uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
        uVar8 = 0;
        uVar5 = uVar4 & 0x7fffffff;
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((int)uVar14 == 0)) {
          return CONCAT44(uVar4 + 0x8007fff4,(int)uVar14);
        }
        uVar6 = 0xfffffff4;
        goto LAB_0c1e60d8;
      }
    }
    uVar6 = 0;
  }
  else {
LAB_0c1e6148:
    if ((0xfffffff4ffffffff < uVar13) && (iVar9 = *piVar1, *piVar1 = iVar9 + -1, iVar9 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,uVar6);
    }
    uVar8 = 0;
    uVar6 = 6;
  }
LAB_0c1e60d8:
  return CONCAT44(uVar6,uVar8);
}


