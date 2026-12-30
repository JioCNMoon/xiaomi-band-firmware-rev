// FUN_0c1e5a20 @ 0xc1e5a20  (thumb)

longlong FUN_0c1e5a20(int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5,
                     undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_30;
  uint uStack_2c;
  
  uVar3 = param_5;
  piVar6 = param_3;
  if (1 < (int)param_5) {
    piVar6 = (int *)param_6[2];
    uVar3 = param_6[3];
  }
  uVar12 = *param_6;
  uVar14 = param_6[1];
  if ((int)param_5 < 2) {
    piVar6 = (int *)0x0;
    uVar3 = 3;
  }
  uVar17 = CONCAT44(uVar3,piVar6);
  if ((param_4 == -1) && ((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9)) {
    if (uVar3 < 0xfffffff5) {
      if (uVar3 + 0xb < 0x12) {
        if (3 < (int)uVar3) {
          if (uVar3 != 6) goto LAB_0c1e5c5a;
          goto LAB_0c1e5be4;
        }
        goto LAB_0c1e5a62;
      }
LAB_0c1e5b90:
      uVar10 = (undefined4)uVar17;
      iVar11 = (int)(uVar17 >> 0x20) + 0x7ff8000c;
      uVar17 = FUN_0c67e3e0(uVar10,iVar11,uVar10,iVar11);
      if ((int)uVar17 == 0) {
        iVar2 = FUN_0c67e390(uVar10,iVar11,0,0xc3e00000);
        if (iVar2 == 0) {
          uVar18 = FUN_0c67e3cc(uVar10,iVar11,0,0x43e00000);
          if ((int)uVar18 != 0) {
            uVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),0xffffffff);
            iVar11 = 0x7fffffff;
            goto LAB_0c1e5a76;
          }
          uVar17 = _fusion_center_update_device(uVar10,iVar11);
          iVar11 = (int)(uVar17 >> 0x20);
          goto LAB_0c1e5a6e;
        }
        goto LAB_0c1e5bf0;
      }
      iVar11 = 0;
      uVar17 = uVar17 & 0xffffffff00000000;
    }
    else {
      *piVar6 = *piVar6 + 1;
LAB_0c1e5a62:
      while( true ) {
        uVar3 = (uint)(uVar17 >> 0x20);
        if (-1 < (longlong)uVar17) break;
LAB_0c1e5c5a:
        do {
          uVar17 = FUN_0c1c4fdc(param_1,uVar3,(int)uVar17,(int)(uVar17 >> 0x20));
          iVar11 = (int)(uVar17 >> 0x20);
          uVar3 = iVar11 + 0xb;
          if (iVar11 == 6) goto LAB_0c1e5be4;
          if (0x11 < uVar3) goto LAB_0c1e5b90;
        } while (0x3ffffffff < (longlong)uVar17);
      }
      iVar11 = (int)uVar17 >> 0x1f;
LAB_0c1e5a6e:
      if (iVar11 < 0) {
LAB_0c1e5bf0:
        FUN_0c1cf28c(param_1,0x2cb3b130);
        goto LAB_0c1e5be4;
      }
    }
LAB_0c1e5a76:
    uVar3 = (uint)uVar17;
    if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) == '\0') {
      uVar17 = FUN_0c1e452c(param_1,(int)(uVar17 >> 0x20),uVar12,uVar14);
      iVar2 = (int)(uVar17 >> 0x20);
      piVar6 = (int *)uVar17;
      if (iVar2 != 6) {
        if (*(ushort *)((int)piVar6 + 6) - 0x15 < 9) {
          iVar4 = *(int *)(*(int *)(piVar6[8] + 0xc) + 0x20);
          uVar7 = (uint)*(byte *)(*(ushort *)((int)param_3 + 6) + 0x2cce9e6b);
          uVar8 = (uint)*(byte *)(iVar4 + 4);
          if (uVar8 == 0) {
            uStack_30 = piVar6[10];
            uVar5 = param_3[10] - uStack_30;
            iVar1 = -(uint)((uint)param_3[10] < uStack_30);
            uStack_2c = 0;
            if ((int)((iVar1 - iVar11) - (uint)(uVar5 < uVar3)) < 0 ==
                (SBORROW4(iVar1,iVar11) != SBORROW4(iVar1 - iVar11,(uint)(uVar5 < uVar3)))) {
              uStack_2c = uVar8;
              if ((uint)*(ushort *)((int)piVar6 + 6) != (uint)*(ushort *)((int)param_3 + 6))
              goto LAB_0c1e5af2;
              func_0x0c4c7d80(*(int *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 8) +
                              *(int *)(param_3[8] + 0x10) + (uVar3 << uVar7),
                              *(int *)(piVar6[8] + 0x10) + *(int *)(iVar4 + 8),uStack_30 << uVar7);
              uVar5 = extraout_r1_01;
LAB_0c1e5ce6:
              if ((0xfffffff4ffffffff < uVar17) &&
                 (iVar11 = *piVar6, *piVar6 = iVar11 + -1, iVar11 + -1 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar6,iVar2);
              }
              uVar3 = 3;
              goto LAB_0c1e5be8;
            }
LAB_0c1e5c26:
            FUN_0c1cf28c(param_1,0x2cb3b130);
            uVar5 = extraout_r1;
          }
          else {
            ActResBP(param_1,0x2cb3b05c);
            uVar5 = extraout_r1_00;
          }
        }
        else {
          uVar18 = FUN_0c1c7df4(param_1,&uStack_30,piVar6,iVar2);
          uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
            iVar4 = -uStack_2c - (uint)((uint)param_3[10] < uStack_30);
            bVar16 = param_3[10] - uStack_30 < uVar3;
            if ((int)((iVar4 - iVar11) - (uint)bVar16) < 0 ==
                (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)bVar16))) {
LAB_0c1e5af2:
              uVar8 = uStack_2c;
              uVar7 = uStack_30;
              if ((int)(uint)(uStack_30 == 0) <= (int)uStack_2c) {
                uVar13 = 0;
                do {
                  if ((int)uVar13 < 0) {
                    uVar18 = FUN_0c67ddb8();
                    uVar15 = (uint)((ulonglong)uVar18 >> 0x20);
                    uVar9 = uVar15 & 0x7fffffff;
                    uVar5 = 0x7ff00000;
                    if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)((uint)uVar18 == 0)) {
                      iVar11 = uVar15 + 0x8007fff4;
                      uVar15 = (uint)uVar18;
                    }
                    else {
                      iVar11 = -0xc;
                      uVar15 = 0;
                    }
                  }
                  else {
                    iVar11 = 0;
                    uVar15 = uVar13;
                  }
                  uVar18 = FUN_0c1c7bf8(param_1,uVar5,piVar6,iVar2,uVar15,iVar11);
                  uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
                  if (uVar5 == 6) goto LAB_0c1e5c2e;
                  iVar11 = uVar13 + uVar3;
                  if (iVar11 < 0) {
                    uVar19 = FUN_0c67ddb8();
                    uVar5 = (uint)((ulonglong)uVar19 >> 0x20);
                    iVar11 = (int)uVar19;
                    uVar15 = uVar5 & 0x7fffffff;
                    if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)(iVar11 == 0)) {
                      iVar4 = uVar5 + 0x8007fff4;
                    }
                    else {
                      iVar11 = 0;
                      iVar4 = -0xc;
                    }
                  }
                  else {
                    iVar4 = 0;
                  }
                  uVar18 = FUN_0c1df9b0(param_1,iVar4,param_3,0xffffffff,iVar11,iVar4,uVar18,0x4000)
                  ;
                  uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
                  if ((int)uVar18 < 0) goto LAB_0c1e5c2e;
                  uVar13 = uVar13 + 1;
                } while ((int)-uVar8 < (int)(uint)(uVar13 < uVar7));
              }
              goto LAB_0c1e5ce6;
            }
            goto LAB_0c1e5c26;
          }
        }
LAB_0c1e5c2e:
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar11 = *piVar6, *piVar6 = iVar11 + -1, iVar11 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar6,iVar2);
        }
      }
    }
    else {
      ActResBP(param_1,0x2cb3b05c);
    }
  }
  else {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
  }
LAB_0c1e5be4:
  uVar3 = 6;
LAB_0c1e5be8:
  return (ulonglong)uVar3 << 0x20;
}


