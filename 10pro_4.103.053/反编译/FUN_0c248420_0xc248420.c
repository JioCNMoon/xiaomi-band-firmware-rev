// FUN_0c248420 @ 0xc248420  (thumb)

int * FUN_0c248420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  ulonglong param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  undefined8 *puVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int *piStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (param_8 << 0x1f < 0) {
    piVar3 = (int *)FUN_0c22c3a8(param_1,&piStack_48,param_3,param_4,0x60);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar6 = *piVar3;
    if ((piVar3[1] == -1) && ((int)((uint)*(byte *)(iVar6 + 5) << 0x1b) < 0)) {
      if (uStack_44 != 3) {
        uVar8 = FUN_0c248318(param_1,param_6,param_7);
        if ((int)(uVar8 >> 0x20) == 6) {
          if (uStack_44 < 0xfffffff5) {
            return (int *)0x0;
          }
          iVar6 = *piStack_48;
          *piStack_48 = iVar6 + -1;
          if (iVar6 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_48,uStack_44);
            return (int *)0x0;
          }
          return (int *)0x0;
        }
        uStack_40 = *(undefined8 *)piVar3;
        uStack_30 = param_5;
        uStack_38 = uVar8;
        uVar9 = FUN_0c21b9d8(param_1,3,piStack_48,uStack_44,*(undefined8 *)(piVar3 + 2),0x300000000,
                             3,&uStack_40,2);
        iVar6 = (int)(uVar9 >> 0x20);
        piVar3 = (int *)uVar9;
        if ((iVar6 != 6) && (iVar6 != -1)) {
          if ((0xfffffff4ffffffff < uVar9) &&
             (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar3,iVar6);
          }
          uVar9 = FUN_0c22687c(param_1,0x2cbe2f54);
        }
        uVar4 = (undefined4)(uVar9 >> 0x20);
        if ((0xfffffff4 < uStack_44) &&
           (iVar6 = *piStack_48, *piStack_48 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_48,uStack_44);
          uVar9 = CONCAT44(uVar4,(int)uVar9);
        }
        goto LAB_0c2484be;
      }
      iVar7 = *(int *)(param_1 + 0xd8) + -1;
      uStack_30 = CONCAT44(param_6,param_7);
      *(int *)(param_1 + 0xd8) = iVar7;
      uVar4 = 2;
      if (iVar7 < 1) {
        uStack_38 = CONCAT44(2,(undefined4)uStack_38);
        iVar7 = FUN_0c22c420();
        uVar4 = uStack_38._4_4_;
        if (iVar7 != 0) {
          return (int *)0x0;
        }
      }
      uStack_38 = CONCAT44(uVar4,(undefined4)uStack_38) | 0x100000000;
      iVar7 = (uint)*(byte *)(iVar6 + 5) << 0x1b;
      if (iVar7 < 0) {
        if (*(ushort *)(iVar6 + 6) == 0xd) {
          if ((int)((uint)*(byte *)(*(int *)(iVar6 + 0x20) + 0x11) << 0x1d) < 0) {
            uStack_40 = CONCAT44(uStack_40._4_4_,uStack_38._4_4_);
            uStack_44 = (undefined4)uStack_30;
            piStack_48 = uStack_30._4_4_;
            piVar3 = (int *)FUN_0c21b9d8(param_1,uStack_30._4_4_,iVar6,0xffffffff,0,3,
                                         (undefined4)param_5,param_5._4_4_);
            return piVar3;
          }
          uVar8 = FUN_0c23cc38(param_1,iVar7,(undefined4)param_5,param_5._4_4_,1);
          iVar7 = (int)(uVar8 >> 0x20);
          piVar3 = (int *)uVar8;
          if (iVar7 == 6) {
            return (int *)0x0;
          }
          uStack_40 = CONCAT44(uStack_40._4_4_,uStack_38._4_4_);
          uStack_44 = (undefined4)uStack_30;
          piStack_48 = uStack_30._4_4_;
          uVar9 = FUN_0c21b9d8(param_1,uStack_30._4_4_,iVar6,0xffffffff,uVar8,(undefined4)param_5,
                               param_5._4_4_);
          iVar6 = (int)(uVar9 >> 0x20);
          piVar1 = (int *)uVar9;
          if ((iVar6 != -1) && (iVar6 != 6)) {
            if (uVar9 < 0xfffffff500000000) {
              return piVar3;
            }
            iVar7 = *piVar1;
            *piVar1 = iVar7 + -1;
            if (iVar7 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar1,iVar6);
              return piVar3;
            }
            return piVar3;
          }
          if (uVar8 < 0xfffffff500000000) {
            return piVar1;
          }
          iVar5 = *piVar3;
          *piVar3 = iVar5 + -1;
          if (iVar5 + -1 < 1) {
            uStack_30 = CONCAT44(iVar6,(undefined4)uStack_30);
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar3,iVar7);
            return piVar1;
          }
          return piVar1;
        }
        UNRECOVERED_JUMPTABLE =
             *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                        (uint)*(ushort *)(iVar6 + 6) * 0x18 + 0x10);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c23d416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar3 = (int *)(*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,iVar6,0xffffffff);
          return piVar3;
        }
        uVar4 = 0x2cbe1cf0;
      }
      else {
        uVar4 = 0x2cbe22f4;
      }
    }
    else {
      uVar4 = 0x2cbe22f4;
    }
  }
  else {
    puVar2 = (undefined8 *)FUN_0c22c3a8(param_1,&piStack_48,param_3,param_4,0x5c);
    if (puVar2 == (undefined8 *)0x0) {
      return (int *)0x0;
    }
    if (*(char *)(puVar2 + 2) != '\0') {
      if (uStack_44 == 3) {
        piVar3 = (int *)FUN_0c21b9d8(param_1,2,*(undefined4 *)puVar2,
                                     *(undefined4 *)((int)puVar2 + 4),param_5,0,3,param_6,param_7,2)
        ;
        return piVar3;
      }
      uVar8 = FUN_0c248318(param_1,param_6,param_7);
      if ((int)(uVar8 >> 0x20) == 6) {
        if (uStack_44 < 0xfffffff5) {
          return (int *)0x0;
        }
        iVar6 = *piStack_48;
        *piStack_48 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_48,uStack_44);
          return (int *)0x0;
        }
        return (int *)0x0;
      }
      uStack_40 = *puVar2;
      uStack_38 = param_5;
      uStack_30 = uVar8;
      uVar9 = FUN_0c21b9d8(param_1,3,piStack_48,uStack_44,puVar2[1],0x300000000,3,&uStack_40,2);
      uVar4 = (undefined4)(uVar9 >> 0x20);
      if ((0xfffffff4 < uStack_44) &&
         (iVar6 = *piStack_48, *piStack_48 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_48,uStack_44);
        uVar9 = CONCAT44(uVar4,(int)uVar9);
      }
LAB_0c2484be:
      piVar3 = (int *)uVar8;
      if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar9 >> 0x20),piVar3,
                     (int)(uVar8 >> 0x20));
      }
      return (int *)uVar9;
    }
    if ((0xfffffff4 < uStack_44) && (iVar6 = *piStack_48, *piStack_48 = iVar6 + -1, iVar6 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    uVar4 = 0x2cbe1cf0;
  }
  piVar3 = (int *)FUN_0c226198(param_1,4,uVar4);
  return piVar3;
}


