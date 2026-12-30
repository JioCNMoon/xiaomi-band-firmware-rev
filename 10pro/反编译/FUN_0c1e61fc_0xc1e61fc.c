// FUN_0c1e61fc @ 0xc1e61fc  (thumb)

undefined8 FUN_0c1e61fc(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint extraout_r1_00;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [28];
  
  uVar12 = FUN_0c1e452c();
  iVar2 = (int)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  uVar13 = FUN_0c1c7df4(param_1,&uStack_50,piVar1,iVar2);
  uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 != 0) {
LAB_0c1e63bc:
    if ((0xfffffff4ffffffff < uVar12) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
    }
    uVar8 = 0;
    uVar5 = 6;
    goto LAB_0c1e635e;
  }
  if ((int)uStack_4c < (int)(uint)(uStack_50 == 0)) {
LAB_0c1e6350:
    if (0xfffffff4ffffffff < uVar12) goto LAB_0c1e6494;
LAB_0c1e6358:
    uVar8 = 0xffffffff;
    uVar5 = 0;
    goto LAB_0c1e635e;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  if ((int)in_stack_00000000 < 2) {
    uVar4 = 0;
    uVar9 = uVar4;
    if ((iVar2 != -1) || ((piVar1[1] & 0xffff0800U) != 0x20800)) goto LAB_0c1e6278;
LAB_0c1e63e4:
    uVar4 = piVar1[10];
    if ((int)uStack_44 < (int)(uint)(uStack_48 < uVar4)) {
      piVar11 = (int *)(piVar1[9] + (uStack_48 + 0x1fffffff) * 8);
      do {
        uVar9 = uStack_44;
        uVar8 = uStack_48;
        if (0xfffffff4 < (uint)in_stack_00000004[1]) {
          *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
        }
        piVar6 = (int *)piVar11[2];
        if (0xfffffff4 < (uint)piVar11[3]) {
          *piVar6 = *piVar6 + 1;
        }
        uVar13 = FUN_0c1b918c(param_1);
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          uVar10 = (int)uVar8 >> 0x1f;
          goto LAB_0c1e6518;
        }
        uStack_48 = uVar8 + 1;
        uStack_44 = uVar9 + (0xfffffffe < uVar8);
        piVar11 = piVar11 + 2;
      } while (uStack_44 != 0 || uStack_48 != uVar4);
      in_stack_00000000 = uVar3;
      uVar9 = 0;
      if ((int)-uStack_4c < (int)(uint)(uVar4 < uStack_50)) goto LAB_0c1e6278;
    }
    else {
      uVar3 = uStack_48;
      in_stack_00000000 = uStack_48;
      uVar4 = uStack_48;
      uVar9 = uStack_44;
      if ((int)((uStack_44 - uStack_4c) - (uint)(uStack_48 < uStack_50)) < 0 !=
          (SBORROW4(uStack_44,uStack_4c) !=
          SBORROW4(uStack_44 - uStack_4c,(uint)(uStack_48 < uStack_50)))) goto LAB_0c1e6278;
    }
LAB_0c1e6494:
    iVar7 = *piVar1;
    *piVar1 = iVar7 + -1;
    if (0 < iVar7 + -1) goto LAB_0c1e6358;
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
    uVar8 = 0xffffffff;
  }
  else {
    uVar13 = FUN_0c1c58fc(param_1,&uStack_48,in_stack_00000004[2],in_stack_00000004[3],0,0,uStack_50
                          ,uStack_4c,uStack_50,uStack_4c);
    uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != 0) goto LAB_0c1e63bc;
    uVar9 = uStack_44;
    in_stack_00000000 = uVar3;
    uVar4 = uStack_48;
    if (iVar2 == -1) {
      if ((piVar1[1] & 0xffff0800U) == 0x20800) goto LAB_0c1e63e4;
      if ((int)((uStack_44 - uStack_4c) - (uint)(uStack_48 < uStack_50)) < 0 ==
          (SBORROW4(uStack_44,uStack_4c) !=
          SBORROW4(uStack_44 - uStack_4c,(uint)(uStack_48 < uStack_50)))) goto LAB_0c1e6494;
    }
    else if ((int)((uStack_44 - uStack_4c) - (uint)(uStack_48 < uStack_50)) < 0 ==
             (SBORROW4(uStack_44,uStack_4c) !=
             SBORROW4(uStack_44 - uStack_4c,(uint)(uStack_48 < uStack_50)))) goto LAB_0c1e6350;
LAB_0c1e6278:
    do {
      if (uVar9 == 0 && (0x7fffffff < uVar4) <= uVar9) {
        piVar6 = (int *)(uVar4 | 0x80000000);
        uVar13 = FUN_0c1ce93c(param_1,in_stack_00000000,piVar1,iVar2,piVar6);
        if ((int)uVar13 < 1) goto joined_r0x0c1e64c6;
        uVar13 = FUN_0c1c7bf8(param_1,(int)((ulonglong)uVar13 >> 0x20),piVar1,iVar2,uVar4,uVar9);
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        if (uVar3 == 6) goto LAB_0c1e63bc;
LAB_0c1e62ae:
        piVar6 = (int *)uVar13;
        uVar3 = in_stack_00000004[1];
        piVar11 = (int *)*in_stack_00000004;
        if (0xfffffff4 < uVar3) {
          *piVar11 = *piVar11 + 1;
        }
        uVar13 = FUN_0c1b918c(param_1,0,piVar11,uVar3,uVar13,0);
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          uVar10 = (int)uVar4 >> 0x1f;
          uVar8 = uVar4;
          goto LAB_0c1e62e4;
        }
      }
      else {
        uVar8 = uVar9;
        FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,uVar9 - (0x7fffffff >= uVar4),uVar4,uVar9);
        uVar5 = func_0x0c4c85b0(auStack_40);
        uVar13 = FUN_0c1d4b50(param_1,auStack_40,uVar5);
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        if (uVar3 == 6) goto LAB_0c1e63bc;
        uVar13 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar13,1);
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        piVar11 = (int *)uVar13;
        if (piVar11 == (int *)0x0) goto LAB_0c1e63bc;
        piVar6 = piVar11;
        uVar13 = FUN_0c1ce93c(param_1,uVar3,piVar1,iVar2,piVar11);
        if (0 < (int)uVar13) {
          uVar13 = FUN_0c1c7794(param_1,(int)((ulonglong)uVar13 >> 0x20),piVar1,iVar2,piVar11,uVar8,
                                uVar12,0);
          if ((int)((ulonglong)uVar13 >> 0x20) != 6) {
            if (0xd3 < (int)piVar11) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10));
            }
            goto LAB_0c1e62ae;
          }
          uVar3 = 6;
          if (0xd3 < (int)piVar11) {
            FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),piVar11);
            uVar3 = extraout_r1_00;
          }
          goto LAB_0c1e63bc;
        }
        if (0xd3 < (int)piVar11) {
          FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),piVar11);
          uVar13 = CONCAT44(extraout_r1,(int)uVar13);
        }
joined_r0x0c1e64c6:
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) goto LAB_0c1e63bc;
      }
      uStack_48 = uVar4 + 1;
      uStack_44 = uVar9 + (0xfffffffe < uVar4);
      in_stack_00000000 = uVar3;
      uVar4 = uStack_48;
      uVar9 = uStack_44;
    } while (uStack_4c != uStack_44 || uStack_50 != uStack_48);
    uVar9 = 0xffffffff;
    uVar10 = 0xffffffff;
    uVar8 = uVar9;
LAB_0c1e62e4:
    if (0xfffffff4ffffffff < uVar12) {
LAB_0c1e6518:
      iVar7 = *piVar1;
      *piVar1 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2,piVar6);
      }
    }
    if (uVar9 != uVar10) {
      uVar13 = FUN_0c67de50(uVar8,uVar9);
      uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar8 = 0;
      uVar4 = uVar3 & 0x7fffffff;
      if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar13 == 0)) {
        return CONCAT44(uVar3 + 0x8007fff4,(int)uVar13);
      }
      uVar5 = 0xfffffff4;
      goto LAB_0c1e635e;
    }
  }
  uVar5 = 0;
LAB_0c1e635e:
  return CONCAT44(uVar5,uVar8);
}


