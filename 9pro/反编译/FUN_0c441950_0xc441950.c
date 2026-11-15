//  @ 0xc441950  (thumb)

undefined4 FUN_0c441950(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined1 auStack_50 [28];
  
  uVar5 = *(undefined4 *)(param_2 + 3);
  iVar15 = *(int *)((int)param_2 + 0x1c);
  uVar6 = *(undefined4 *)(param_2 + 4);
  uVar17 = *param_2;
  iVar7 = *(int *)((int)param_2 + 0x24);
  iVar14 = *(int *)(param_2 + 1);
  iVar12 = *(int *)(param_2 + 5);
  if ((*(int *)((int)param_2 + 0x2c) == -7) && (*(int *)((int)param_2 + 0xc) == -7)) {
    func_0x0c14e910(param_1,auStack_50,0);
    uStack_54 = 0;
    if ((iVar15 == 3) || (iVar1 = func_0x0c16cadc(param_1,&uStack_54,uVar5,iVar15), iVar1 == 0)) {
      uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = (undefined4)uVar17;
      iVar1 = func_0x0c16cadc(param_1,&iStack_58,uVar16,uVar8);
      if ((iVar1 == 0) &&
         (iVar1 = func_0x0c15285e(param_1,&uStack_5c,*(undefined4 *)(param_2 + 2),
                                  *(undefined4 *)((int)param_2 + 0x14)), -1 < iVar1)) {
        uVar9 = *(uint *)(iVar12 + 4) & 0x7fffffff;
        uVar11 = 0;
LAB_0c441a02:
        do {
          while( true ) {
            iVar1 = func_0x0c174ca8(iVar12,0x24,uVar11);
            if ((iVar1 < 0) || (uVar9 <= iVar1 + 1U)) {
              func_0x0c14e708(auStack_50,iVar12,uVar11,*(uint *)(iVar12 + 4) & 0x7fffffff);
              uVar5 = func_0x0c14efb0(auStack_50);
              return uVar5;
            }
            func_0x0c14e708(auStack_50,iVar12,uVar11,iVar1);
            iVar2 = func_0x0c14b04c(iVar12,iVar1 + 1U);
            uVar11 = iVar1 + 2;
            if (iVar2 != 0x24) break;
            func_0x0c14e63a(auStack_50);
          }
          iVar4 = iVar12;
          uVar10 = uVar11;
          if (0x39 < iVar2) {
            if (iVar2 == 0x3c) {
              if ((iVar7 != 3) && (iVar2 = func_0x0c174ca8(iVar12,0x3e,uVar11), -1 < iVar2)) {
                uVar17 = func_0x0c14ef0c(param_1,iVar12,uVar11,iVar2);
                iVar1 = (int)((ulonglong)uVar17 >> 0x20);
                if (iVar1 == 6) break;
                uVar17 = func_0x0c154eb4(param_1,iVar1,uVar6,iVar7,uVar17);
                iVar1 = (int)((ulonglong)uVar17 >> 0x20);
                if ((iVar1 == 6) ||
                   ((iVar1 != 3 &&
                    (iVar1 = func_0x0c14e810(auStack_50,iVar1,(int)uVar17,iVar1), iVar1 != 0))))
                break;
                uVar11 = iVar2 + 1;
                goto LAB_0c441a02;
              }
            }
            else if (iVar2 == 0x60) {
              iVar1 = 0;
              iVar4 = iVar14;
              uVar10 = uStack_5c;
            }
LAB_0c441a70:
            func_0x0c14e708(auStack_50,iVar4,iVar1,uVar10);
            goto LAB_0c441a02;
          }
          if (iVar2 < 0x30) {
            if (iVar2 != 0x26) {
              if (iVar2 == 0x27) {
                iVar1 = iStack_58 + uStack_5c;
                iVar4 = iVar14;
                uVar10 = *(uint *)(iVar14 + 4) & 0x7fffffff;
              }
              goto LAB_0c441a70;
            }
            iVar1 = func_0x0c14e7ae(auStack_50,0x26,uVar16,uVar8);
          }
          else {
            uVar13 = iVar2 - 0x30;
            if (uVar11 < uVar9) {
              uVar17 = func_0x0c14b04c(iVar12,uVar11);
              iVar2 = (int)((ulonglong)uVar17 >> 0x20);
              if (9 < (int)uVar17 - 0x30U) goto LAB_0c441af8;
              uVar3 = (uVar13 * 10 + (int)uVar17) - 0x30;
              if (uVar3 == 0) goto LAB_0c441a70;
              if (uStack_54 <= uVar3) goto LAB_0c441af8;
              uVar11 = iVar1 + 3;
              uVar13 = uVar3;
            }
            else {
LAB_0c441af8:
              if ((uVar13 == 0) || (uStack_54 <= uVar13)) goto LAB_0c441a70;
            }
            uVar17 = func_0x0c1550e8(param_1,iVar2,uVar5,iVar15,uVar13,(int)uVar13 >> 0x1f);
            iVar1 = (int)((ulonglong)uVar17 >> 0x20);
            if (iVar1 == 6) break;
            if (iVar1 == 3) goto LAB_0c441a02;
            iVar1 = func_0x0c14e810(auStack_50,iVar1,(int)uVar17,iVar1);
          }
        } while (iVar1 == 0);
      }
    }
    func_0x0c14b038(auStack_50);
    uVar5 = 0;
  }
  else {
    uVar5 = func_0x0c14d222(param_1,0x2c64a79b);
  }
  return uVar5;
}


