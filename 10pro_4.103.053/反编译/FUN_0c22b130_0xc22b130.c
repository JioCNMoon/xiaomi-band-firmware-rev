// FUN_0c22b130 @ 0xc22b130  (thumb)

undefined4 FUN_0c22b130(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  
  if (param_4 != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return 0xffffffff;
  }
  iVar1 = FUN_0c22af5c();
  if (iVar1 == 0) {
    uVar2 = 0x606;
    uStack_40 = 0x604;
    uStack_3c = 0x600;
    uStack_38 = 0x606;
    uStack_34 = 0x602;
    uStack_44 = 0x202;
    uVar5 = 0x404;
    uVar4 = 0x400;
    piStack_30 = (int *)0x200;
    piVar3 = (int *)0x0;
  }
  else {
    uVar7 = FUN_0c223e3c(param_1,0,param_3,0xffffffff,0x3f);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 6) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c215e58(param_1,iVar1,(int)uVar7,iVar1);
    bVar6 = iVar1 == 0;
    uStack_40 = 0x704;
    if (!bVar6) {
      uStack_40 = 0x705;
    }
    uVar2 = 0x707;
    uStack_38 = 0x706;
    if (!bVar6) {
      uStack_38 = 0x707;
    }
    uVar5 = 0x505;
    if (bVar6) {
      uVar5 = 0x504;
    }
    uStack_3c = 0x701;
    if (bVar6) {
      uStack_3c = 0x700;
    }
    uStack_34 = 0x702;
    if (!bVar6) {
      uStack_34 = 0x703;
    }
    uStack_44 = 0x302;
    if (!bVar6) {
      uStack_44 = 0x303;
    }
    piStack_30 = (int *)0x301;
    if (bVar6) {
      piStack_30 = (int *)0x300;
    }
    uVar4 = 0x501;
    piVar3 = (int *)0x101;
    if (bVar6) {
      uVar4 = 0x500;
      piVar3 = (int *)0x100;
    }
  }
  uVar7 = FUN_0c22af5c(param_1,uVar2,param_3,0xffffffff,0x40);
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uVar7 = FUN_0c223e3c(param_1,uVar2,param_3,0xffffffff,0x40);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 6) {
      return 0xffffffff;
    }
    uVar7 = FUN_0c215e58(param_1,iVar1,(int)uVar7,iVar1);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    piVar3 = (int *)uStack_44;
    uVar4 = uStack_34;
    uVar5 = uStack_38;
    if ((int)uVar7 == 0) {
      piVar3 = piStack_30;
      uVar4 = uStack_3c;
      uVar5 = uStack_40;
    }
  }
  uVar7 = FUN_0c22af5c(param_1,uVar2,param_3,0xffffffff,0x41);
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uVar7 = FUN_0c223e3c(param_1,uVar2,param_3,0xffffffff,0x41);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 6) {
      return 0xffffffff;
    }
    uVar7 = FUN_0c215e58(param_1,iVar1,(int)uVar7,iVar1);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    piVar3 = (int *)uVar5;
    if ((int)uVar7 == 0) {
      piVar3 = (int *)uVar4;
    }
  }
  uVar7 = FUN_0c22af5c(param_1,uVar2,param_3,0xffffffff,0x42);
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    uStack_34 = 3;
    lVar8 = (ulonglong)uVar5 << 0x20;
  }
  else {
    lVar8 = FUN_0c223e3c(param_1,uVar5,param_3,0xffffffff,0x42);
    uStack_34 = (uint)((ulonglong)lVar8 >> 0x20);
    piVar3 = (int *)((uint)piVar3 | 0x2000);
    if (uStack_34 == 6) {
      return 0xffffffff;
    }
  }
  piStack_30 = (int *)lVar8;
  uVar7 = FUN_0c22af5c(param_1,(int)((ulonglong)lVar8 >> 0x20),param_3,0xffffffff,0x43);
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    uStack_3c = 3;
    uVar9 = (ulonglong)uVar5 << 0x20;
LAB_0c22b39c:
    uVar10 = uVar9 >> 0x20;
    uVar5 = (uint)uVar9;
    uVar9 = CONCAT44(uStack_3c,uVar5);
    uVar7 = FUN_0c22af5c(param_1,(int)uVar10,param_3,0xffffffff,0x44);
    if ((int)uVar7 == 0) {
      uVar10 = 0x300000000;
LAB_0c22b3b8:
      if ((((uint)piVar3 & 0x1800) == 0) || (((uint)piVar3 & 0x2200) == 0)) {
        param_2[4] = uVar5;
        param_2[5] = uStack_3c;
        param_2[2] = (uint)piStack_30;
        *(ulonglong *)(param_2 + 6) = uVar10;
        *param_2 = (uint)piVar3;
        param_2[3] = uStack_34;
        return 0;
      }
      FUN_0c22687c(param_1,0x2cbe2488);
      uVar2 = extraout_r1_05;
    }
    else {
      uVar10 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,0xffffffff,0x44);
      iVar1 = (int)(uVar10 >> 0x20);
      piVar3 = (int *)((uint)piVar3 | 0x1000);
      if (iVar1 != 6) {
        if (iVar1 != 3) {
          if (iVar1 != -1) goto LAB_0c22b49e;
          uVar4 = (uint)*(ushort *)((int)uVar10 + 6);
          if (uVar4 != 0xd) {
            if (uVar4 == 0x29) {
              if (*(char *)(*(int *)((int)uVar10 + 0x20) + 0x10) == '\0') goto LAB_0c22b49e;
            }
            else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) == 0)
            goto LAB_0c22b49e;
          }
        }
        goto LAB_0c22b3b8;
      }
LAB_0c22b49e:
      FUN_0c22687c(param_1,0x2cbe2478);
      uVar2 = extraout_r1_02;
    }
    if (0xfffffff4 < uStack_34) {
LAB_0c22b46e:
      iVar1 = *piStack_30;
      *piStack_30 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piStack_30,uStack_34);
        uVar2 = extraout_r1_01;
      }
    }
    if (uStack_3c < 0xfffffff5) goto LAB_0c22b2dc;
  }
  else {
    uVar9 = FUN_0c223e3c(param_1,uVar5,param_3,0xffffffff,0x43);
    uStack_3c = (uint)(uVar9 >> 0x20);
    piVar3 = (int *)((uint)piVar3 | 0x800);
    if (uStack_3c == 6) {
      FUN_0c22687c(param_1,0x2cbe2468);
      uVar2 = extraout_r1_03;
      if (uStack_34 < 0xfffffff5) {
        return 0xffffffff;
      }
LAB_0c22b4c0:
      uVar10 = 0x300000000;
      goto LAB_0c22b46e;
    }
    if (uStack_3c == 3) goto LAB_0c22b39c;
    if (uStack_3c == 0xffffffff) {
      uVar5 = (uint)*(ushort *)((int)uVar9 + 6);
      if (uVar5 == 0xd) goto LAB_0c22b39c;
      if (uVar5 == 0x29) {
        if (*(char *)(*(int *)((int)uVar9 + 0x20) + 0x10) != '\0') goto LAB_0c22b39c;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
      goto LAB_0c22b39c;
      FUN_0c22687c(param_1,0x2cbe2468);
      uVar2 = extraout_r1_00;
      if (0xfffffff4 < uStack_34) {
        uVar10 = 0x300000000;
        uStack_3c = 0xffffffff;
        goto LAB_0c22b46e;
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe2468);
      uVar2 = extraout_r1;
      if (0xfffffff4 < uStack_34) goto LAB_0c22b4c0;
      if (uVar9 < 0xfffffff500000000) {
        return 0xffffffff;
      }
    }
    uVar10 = 0x300000000;
  }
  piVar3 = (int *)uVar9;
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar3,(int)(uVar9 >> 0x20));
    uVar2 = extraout_r1_04;
  }
LAB_0c22b2dc:
  piVar3 = (int *)uVar10;
  if ((0xfffffff4ffffffff < uVar10) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar3,(int)(uVar10 >> 0x20));
  }
  return 0xffffffff;
}


