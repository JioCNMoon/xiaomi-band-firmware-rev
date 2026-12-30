// FUN_0c47a87c @ 0xc47a87c  (thumb)

int FUN_0c47a87c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar8;
  undefined4 *unaff_r9;
  int unaff_r10;
  bool bVar9;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3);
    FUN_0c130d20(3,0x2cba3ae0,0x2cb8629c);
    FUN_0c130d20(3,0x2cba3b08,0x2cb8629c);
    if (*(char *)(unaff_r4 + 2) == '\0') {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
    }
    else {
      uVar7 = *(int *)(unaff_r7 + 0xc) + unaff_r5 * 0x3c;
      iVar5 = unaff_r4[5];
      uVar8 = unaff_r10 + unaff_r8 * 0x3c;
      iVar4 = (int)uVar8 >> 0x1f;
      *(int *)(unaff_r7 + 0xc) = (int)uVar7 >> 0x1f;
      if (iVar5 == 0x100) {
        FUN_0c130d20(3,0x2cba3b9c,0x2cb8629c,0x2cd22c70);
        iVar5 = FUN_0c980cac(unaff_r7 + 0x2c);
        if ((iVar5 == 0) ||
           (iVar5 = *(int *)(unaff_r7 + 0xc),
           (int)((iVar4 - iVar5) - (uint)(uVar8 < uVar7)) < 0 ==
           (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar8 < uVar7))))) {
          uVar6 = *(uint *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r7 + 0x20) = uVar6 + 0x1e;
          *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + (uint)(0xffffffe1 < uVar6);
          FUN_0c1349ac(unaff_r7 + 0x20,unaff_r7 + 0x2c);
          iVar5 = FUN_0c980cac(unaff_r7 + 0x2c);
          goto joined_r0x0c47aba0;
        }
LAB_0c47ab3e:
        *(uint *)(unaff_r7 + 0x10) = uVar7 - uVar8;
        *(uint *)(unaff_r7 + 0x18) = (iVar5 - iVar4) - (uint)(uVar7 < uVar8);
LAB_0c47ab4a:
        bVar9 = *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r7 + 8);
        iVar5 = *(int *)(unaff_r7 + 0x18);
        iVar4 = *(int *)(unaff_r7 + 4);
        if ((int)((iVar5 - iVar4) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar9))) {
LAB_0c47a924:
          *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
        }
      }
      else {
        if (iVar5 == 0x200) {
          FUN_0c130d20(3,0x2cba3b6c,0x2cb8629c,0x2cd22c70);
          iVar5 = FUN_0c980b94(unaff_r7 + 0x2c);
          if ((iVar5 != 0) &&
             (iVar5 = *(int *)(unaff_r7 + 0xc),
             (int)((iVar4 - iVar5) - (uint)(uVar8 < uVar7)) < 0 !=
             (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar8 < uVar7)))))
          goto LAB_0c47ab3e;
          uVar6 = *(uint *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r7 + 0x20) = uVar6 + 0x1e;
          *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + (uint)(0xffffffe1 < uVar6);
          FUN_0c1349ac(unaff_r7 + 0x20,unaff_r7 + 0x2c);
          iVar5 = FUN_0c980b94(unaff_r7 + 0x2c);
joined_r0x0c47aba0:
          if (iVar5 != 0) {
            *(uint *)(unaff_r7 + 0x10) = (uVar7 - uVar8) + 0x1e;
            *(uint *)(unaff_r7 + 0x18) =
                 ((*(int *)(unaff_r7 + 0xc) - iVar4) - (uint)(uVar7 < uVar8)) +
                 (uint)(0xffffffe1 < uVar7 - uVar8);
          }
          goto LAB_0c47ab4a;
        }
        if (iVar5 == 0) {
          uVar6 = uVar7 - uVar8;
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          *(uint *)(unaff_r7 + 0x18) = (((int)uVar7 >> 0x1f) - iVar4) - (uint)(uVar7 < uVar8);
          FUN_0c130d20(3,0x2cba3bcc,0x2cb8629c,0x2cd22c70);
          iVar4 = *(int *)(unaff_r7 + 0x18);
          bVar9 = uVar6 < *(uint *)(unaff_r7 + 8);
          iVar5 = *(int *)(unaff_r7 + 4);
          if ((int)((iVar4 - iVar5) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar9))) goto LAB_0c47a92e;
          goto LAB_0c47a924;
        }
        FUN_0c130d20(3,0x2cba3b4c,0x2cb8629c,0x2cd22c70);
        uVar6 = unaff_r4[5];
        if ((int)(uVar6 << 0x1f) < 0) {
          uVar2 = (uVar7 - uVar8) + 0x1e;
          iVar5 = ((*(int *)(unaff_r7 + 0xc) - iVar4) - (uint)(uVar7 < uVar8)) +
                  (uint)(0xffffffe1 < uVar7 - uVar8);
          *(uint *)(unaff_r7 + 0x10) = uVar2;
          *(int *)(unaff_r7 + 0x18) = iVar5;
          bVar9 = uVar2 < *(uint *)(unaff_r7 + 8);
          iVar3 = *(int *)(unaff_r7 + 4);
          if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) {
LAB_0c47a9aa:
            if ((int)(uVar6 << 0x1d) < 0) {
              uVar2 = *(uint *)(unaff_r7 + 0x10);
              iVar5 = *(int *)(unaff_r7 + 0x18);
              bVar9 = uVar2 < *(uint *)(unaff_r7 + 8);
              iVar3 = *(int *)(unaff_r7 + 4);
              if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
                  (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) {
                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
                *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
                goto LAB_0c47ad54;
              }
              if (-1 < (int)(uVar6 << 0x1c)) {
                *(int *)(unaff_r7 + 4) = iVar5;
                *(uint *)(unaff_r7 + 8) = uVar2;
                *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
                goto LAB_0c47a9cc;
              }
              *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
              goto LAB_0c47ad6a;
            }
          }
          else {
            if (-1 < (int)(uVar6 << 0x1e)) {
              *(int *)(unaff_r7 + 4) = iVar5;
              *(uint *)(unaff_r7 + 8) = uVar2;
              *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
              goto LAB_0c47a9aa;
            }
            uVar2 = *(uint *)(unaff_r7 + 0x10);
            *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
LAB_0c47ad9c:
            if ((int)(uVar6 << 0x1d) < 0) goto LAB_0c47ad54;
            uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
            *(uint *)(unaff_r7 + 0x10) = uVar2;
            *(undefined4 *)(unaff_r7 + 8) = uVar1;
            uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
            *(int *)(unaff_r7 + 0x18) = iVar5;
            *(undefined4 *)(unaff_r7 + 4) = uVar1;
          }
LAB_0c47aa9e:
          if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c47a9cc;
          uVar2 = *(uint *)(unaff_r7 + 0x10);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar9 = uVar2 < *(uint *)(unaff_r7 + 8);
          iVar3 = *(int *)(unaff_r7 + 4);
          if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) {
            *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
            *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
            goto LAB_0c47ad6a;
          }
          if ((int)(uVar6 << 0x1b) < 0) {
            *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
            goto LAB_0c47ad80;
          }
          *(int *)(unaff_r7 + 4) = iVar5;
          *(uint *)(unaff_r7 + 8) = uVar2;
          *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
LAB_0c47aac0:
          if (-1 < (int)(uVar6 << 0x1a)) goto LAB_0c47aae6;
          uVar2 = *(uint *)(unaff_r7 + 0x10);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar9 = uVar2 < *(uint *)(unaff_r7 + 8);
          iVar3 = *(int *)(unaff_r7 + 4);
          if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) goto LAB_0c47a9f2;
          if ((uVar6 & 0x40) == 0) {
            *(int *)(unaff_r7 + 4) = iVar5;
            *(uint *)(unaff_r7 + 8) = uVar2;
            *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
            goto LAB_0c47a92e;
          }
          *(uint *)(unaff_r7 + 8) = uVar2;
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
          *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
LAB_0c47a9f6:
          iVar5 = *(int *)(unaff_r7 + 0xc);
          if ((int)((iVar4 - iVar5) - (uint)(uVar8 < uVar7)) < 0 ==
              (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar8 < uVar7))))
          goto LAB_0c47a92e;
LAB_0c47aaf4:
          *(uint *)(unaff_r7 + 0x10) = uVar7 - uVar8;
          *(uint *)(unaff_r7 + 0x18) = (*(int *)(unaff_r7 + 0xc) - iVar4) - (uint)(uVar7 < uVar8);
        }
        else {
          if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0c47a9aa;
          uVar2 = *(uint *)(unaff_r7 + 0x10);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar9 = uVar2 < *(uint *)(unaff_r7 + 8);
          iVar3 = *(int *)(unaff_r7 + 4);
          if ((int)((iVar5 - iVar3) - (uint)bVar9) < 0 ==
              (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar9))) {
            *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
            *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
            goto LAB_0c47ad9c;
          }
          if (-1 < (int)(uVar6 << 0x1d)) {
            *(int *)(unaff_r7 + 4) = iVar5;
            *(uint *)(unaff_r7 + 8) = uVar2;
            *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
            goto LAB_0c47aa9e;
          }
          *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
LAB_0c47ad54:
          if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c47ad6a:
            if (-1 < (int)(uVar6 << 0x1b)) {
              uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
              *(uint *)(unaff_r7 + 0x10) = uVar2;
              *(undefined4 *)(unaff_r7 + 8) = uVar1;
              uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
              *(int *)(unaff_r7 + 0x18) = iVar5;
              *(undefined4 *)(unaff_r7 + 4) = uVar1;
              goto LAB_0c47aac0;
            }
LAB_0c47ad80:
            uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
            *(uint *)(unaff_r7 + 0x10) = uVar2;
            *(undefined4 *)(unaff_r7 + 8) = uVar1;
            uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
            *(int *)(unaff_r7 + 0x18) = iVar5;
            *(undefined4 *)(unaff_r7 + 4) = uVar1;
          }
          else {
            uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
            *(uint *)(unaff_r7 + 0x10) = uVar2;
            *(undefined4 *)(unaff_r7 + 8) = uVar1;
            uVar1 = *(undefined4 *)(unaff_r7 + 0x18);
            *(int *)(unaff_r7 + 0x18) = iVar5;
            *(undefined4 *)(unaff_r7 + 4) = uVar1;
LAB_0c47a9cc:
            if (-1 < (int)(uVar6 << 0x1b)) goto LAB_0c47aac0;
            bVar9 = *(uint *)(unaff_r7 + 0x10) < *(uint *)(unaff_r7 + 8);
            iVar3 = *(int *)(unaff_r7 + 0x18);
            iVar5 = *(int *)(unaff_r7 + 4);
            if ((int)((iVar3 - iVar5) - (uint)bVar9) < 0 ==
                (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar9))) {
              uVar2 = *(uint *)(unaff_r7 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 8);
              iVar5 = *(int *)(unaff_r7 + 0x18);
              *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 4);
              goto LAB_0c47ad80;
            }
            *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
          }
          if ((int)(uVar6 << 0x1a) < 0) {
LAB_0c47a9f2:
            if ((uVar6 & 0x40) == 0) goto LAB_0c47a92e;
            goto LAB_0c47a9f6;
          }
LAB_0c47aae6:
          if ((uVar6 & 0x40) == 0) goto LAB_0c47ab4a;
          iVar5 = *(int *)(unaff_r7 + 0xc);
          if ((int)((iVar4 - iVar5) - (uint)(uVar8 < uVar7)) < 0 !=
              (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar8 < uVar7))))
          goto LAB_0c47aaf4;
        }
        uVar7 = *(uint *)(unaff_r7 + 0x10);
        iVar4 = *(int *)(unaff_r7 + 0x18);
        bVar9 = uVar7 < *(uint *)(unaff_r7 + 8);
        iVar5 = *(int *)(unaff_r7 + 4);
        if ((int)((iVar4 - iVar5) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar9))) {
          *(int *)(unaff_r7 + 4) = iVar4;
          *(uint *)(unaff_r7 + 8) = uVar7;
          *(undefined4 **)(unaff_r7 + 0x14) = unaff_r4;
        }
      }
LAB_0c47a92e:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
    }
    if ((iVar4 <= unaff_r6) || (iVar4 = unaff_r9[0x10], unaff_r9 == (undefined4 *)0x20111350)) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      return iVar4;
    }
    unaff_r5 = unaff_r9[1];
    param_1 = 3;
    *(undefined4 *)(unaff_r7 + 0xc) = *unaff_r9;
    param_3 = 0x2cb8629c;
    param_2 = 0x2cba3ab8;
    unaff_r6 = unaff_r6 + 1;
    unaff_r10 = *(int *)(unaff_r7 + 0x30);
    unaff_r8 = *(int *)(unaff_r7 + 0x34);
    unaff_r4 = unaff_r9;
    unaff_r9 = (undefined4 *)(iVar4 + -0x3c);
  } while( true );
}


