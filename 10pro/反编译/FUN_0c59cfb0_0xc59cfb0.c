// FUN_0c59cfb0 @ 0xc59cfb0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c59cfde */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c59cfb0(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5,
                undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 in_d0;
  undefined8 uVar16;
  undefined8 in_d1;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uStack_54;
  
  uVar13 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar14 = (undefined4)in_d0;
  uVar1 = FUN_0c67ddd8(param_3);
  FUN_0c685170(uVar14,uVar13,uVar1);
  uVar1 = FUN_0c67ddd8(param_1);
  FUN_0c6804d8(uVar1,uVar13,uVar14);
  uVar1 = FUN_0c67ddd8(param_4);
  uVar15 = (undefined4)in_d1;
  FUN_0c685170(uVar15,uVar13,uVar1);
  uVar1 = FUN_0c67ddd8(param_2);
  uVar16 = FUN_0c6804d8(uVar1,uVar13,uVar15);
  uVar18 = FUN_0c67db3c();
  uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar1 = (undefined4)uVar18;
  uStack_54 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar16 = FUN_0c67db3c(uVar15,uStack_54,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (undefined4)uVar16;
  uVar16 = _fusion_async_cb(uVar1,uVar6,uVar1,uVar6);
  uVar18 = _fusion_async_cb(uVar2,uVar7,uVar2,uVar7);
  uVar16 = fusion_center_subscribe_all
                     ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                      (int)((ulonglong)uVar18 >> 0x20));
  iVar5 = iRam2011f170;
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar18 = FUN_0c67ddd8(iRam2011f170 * iRam2011f170);
  uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar3 = FUN_0c67e3a4((int)uVar16,uVar12,(int)uVar18,uVar8);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  iVar4 = FUN_0c67e3a4((int)uVar16,uVar12,(int)uVar18,uVar8);
  uVar8 = uRam2011f12c;
  uVar12 = uRam2011f128;
  if (iVar4 == 0) {
    return iVar3;
  }
  uVar16 = FUN_0c67db3c(uVar14,uVar13,uRam2011f120,uRam2011f124);
  iVar4 = FUN_0c67e37c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
  if (iVar4 != 0) {
    uVar16 = FUN_0c67db3c(uVar15,uStack_54,uVar12,uVar8);
    iVar4 = FUN_0c67e37c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
    if (iVar4 != 0) {
      return iVar3;
    }
  }
  uVar10 = (undefined4)((ulonglong)uRam2011f130 >> 0x20);
  uVar17 = (undefined4)uRam2011f130;
  uVar16 = FUN_0c67db3c(uVar14,uVar13,uVar17,uVar10);
  uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar12 = (undefined4)uVar16;
  uVar16 = FUN_0c67db3c(uVar15,uStack_54,uRam2011f138,uRam2011f13c);
  uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar8 = (undefined4)uVar16;
  iVar4 = FUN_0c67e37c(uVar12,uVar13,0,0);
  if (iVar4 == 0) {
    uVar16 = FUN_0c67ddd8(param_3 + iVar5);
    uVar16 = FUN_0c67db3c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar17,uVar10);
    uVar16 = _fusion_center_update_image((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar12,uVar13)
    ;
    uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar4 = FUN_0c67e3b8((int)uVar16,uVar15,0,0);
    if (iVar4 == 0) {
LAB_0c59d188:
      uVar11 = 4;
      uVar16 = 0x7ff0000000000000;
    }
    else {
      iVar4 = FUN_0c67e3a4((int)uVar16,uVar15,0,0x3ff00000);
      uVar11 = 0;
      if (iVar4 == 0) goto LAB_0c59d188;
    }
    uVar18 = FUN_0c67ddd8(param_1 - iVar5);
    uVar18 = FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
    uVar18 = _fusion_center_update_image((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13)
    ;
    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar15 = (undefined4)uVar18;
    iVar4 = FUN_0c67e3b8(uVar15,uVar9,0,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0c67e3a4(uVar15,uVar9,0,0x3ff00000), iVar4 == 0)) {
      iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
      if (iVar4 == 0) goto LAB_0c59d1da;
LAB_0c59d25c:
      uVar18 = uVar16;
      uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if (param_5 == (undefined1 *)0x0) goto LAB_0c59d288;
      iVar5 = FUN_0c67e3e0((int)uVar18,uVar12,0xffffffff,0x7fefffff);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0c67e3a4((int)uVar18,uVar12,0xffffffff,0x7fefffff), iVar5 == 0))
      goto LAB_0c59d2b4;
    }
    else {
      iVar4 = FUN_0c67e390(uVar15,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if (iVar4 == 0) {
        iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
        if (iVar4 == 0) goto LAB_0c59d1da;
joined_r0x0c59d35e:
        uVar18 = uVar16;
        if (param_5 == (undefined1 *)0x0) goto LAB_0c59d288;
      }
      else {
        iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
        if (iVar4 == 0) {
          uVar11 = 1;
          uVar16 = uVar18;
LAB_0c59d1da:
          uVar18 = FUN_0c67ddd8(param_4 + iVar5);
          uVar18 = FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
          uVar18 = _fusion_center_update_image
                             ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13);
          uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar15 = (undefined4)uVar18;
          iVar4 = FUN_0c67e3b8(uVar15,uVar9,0,0);
          if (iVar4 != 0) {
            iVar4 = FUN_0c67e3a4(uVar15,uVar9,0,0x3ff00000);
            if (iVar4 == 0) {
              iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
              if (iVar4 != 0) goto LAB_0c59d25c;
            }
            else {
              iVar4 = FUN_0c67e390(uVar15,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
              if (iVar4 == 0) {
                iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
                if (iVar4 != 0) goto joined_r0x0c59d35e;
              }
              else {
                iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
                if (iVar4 != 0) {
                  if (param_5 == (undefined1 *)0x0) goto LAB_0c59d288;
                  uVar11 = 2;
                  goto LAB_0c59d282;
                }
                uVar11 = 2;
                uVar16 = uVar18;
              }
            }
          }
          uVar18 = FUN_0c67ddd8(param_2 - iVar5);
          uVar18 = FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar10);
          uVar18 = _fusion_center_update_image
                             ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar12,uVar13);
          uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar12 = (undefined4)uVar18;
          iVar5 = FUN_0c67e3b8(uVar12,uVar8,0,0);
          if ((iVar5 == 0) || (iVar5 = FUN_0c67e3a4(uVar12,uVar8,0,0x3ff00000), iVar5 == 0))
          goto LAB_0c59d25c;
          iVar5 = FUN_0c67e390(uVar12,uVar8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          if (iVar5 == 0) goto joined_r0x0c59d35e;
          if (param_5 == (undefined1 *)0x0) goto LAB_0c59d288;
          uVar11 = 3;
        }
        else {
          if (param_5 == (undefined1 *)0x0) goto LAB_0c59d288;
          uVar11 = 1;
        }
      }
    }
LAB_0c59d282:
    *param_5 = uVar11;
  }
  else {
    iVar4 = FUN_0c67e37c(uVar8,uVar14,0,0);
    if (iVar4 == 0) {
      uVar11 = 4;
      uVar16 = 0x7ff0000000000000;
      goto LAB_0c59d1da;
    }
    if (param_5 != (undefined1 *)0x0) {
LAB_0c59d2b4:
      iVar5 = FUN_0c67e3cc(uVar1,uVar6 & 0x7fffffff,uVar2,uVar7 & 0x7fffffff);
      if (iVar5 == 0) {
        iVar5 = FUN_0c67e3cc(uVar2,uVar7,0,0);
        if (iVar5 == 0) {
          *param_5 = 2;
        }
        else {
          *param_5 = 3;
        }
      }
      else {
        iVar5 = FUN_0c67e3cc(uVar1,uVar6,0,0);
        if (iVar5 == 0) {
          *param_5 = 0;
        }
        else {
          *param_5 = 1;
        }
      }
    }
    uVar18 = 0x7ff0000000000000;
  }
LAB_0c59d288:
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = uVar18;
  }
  return iVar3;
}


