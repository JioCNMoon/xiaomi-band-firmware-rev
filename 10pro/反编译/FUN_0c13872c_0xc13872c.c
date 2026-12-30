// FUN_0c13872c @ 0xc13872c  (thumb)

uint * FUN_0c13872c(int param_1,uint *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 extraout_r1_01;
  int iVar9;
  uint *unaff_r6;
  uint unaff_r8;
  uint *unaff_r9;
  uint uVar10;
  int iVar11;
  uint in_r12;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_30;
  
  if (param_2 == (uint *)0x0) {
    puVar4 = (uint *)FUN_0c138188(param_1,param_3);
    return puVar4;
  }
  iVar1 = FUN_0c138b7c();
  puVar4 = param_2;
  if (iVar1 == 0) {
    iVar1 = 0xc1388e3;
    FUN_0c124180(0x2cb2aa94,0x57,0);
    uVar6 = extraout_r1;
LAB_0c1388e2:
    uVar3 = in_r12;
    uVar5 = param_4;
    uVar12 = unaff_r8;
    in_r12 = uVar3;
    if (param_4 <= uVar3) goto LAB_0c1388ec;
    uVar10 = param_4 - uVar3;
LAB_0c1387f6:
    uVar13 = CONCAT44(uVar6,uVar3);
    if ((unaff_r6 == (uint *)0x0) || (unaff_r6[3] == 0)) {
      FUN_0c124180(0x2cb2aa94,0x103,0);
      goto LAB_0c138ae0;
    }
    uVar3 = unaff_r6[2];
    *(uint *)(unaff_r6[3] + 8) = uVar3;
    if (uVar3 != 0) {
      *(uint *)(uVar3 + 0xc) = unaff_r6[3];
    }
    if (uVar6 < uVar10 + 0x10) {
      unaff_r9 = (uint *)((int)unaff_r9 - uVar6);
      *(uint *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) + uVar6) - uVar10;
LAB_0c138830:
      param_4 = (uint)uVar13;
      uVar10 = (int)((ulonglong)uVar13 >> 0x20) + unaff_r8;
      unaff_r9[1] = unaff_r9[1] & 3 | uVar10 | 1;
LAB_0c138848:
      while (unaff_r6 = unaff_r9 + 2, puVar4 = unaff_r6, uVar12 = uVar10, param_4 != 0) {
LAB_0c1388ec:
        uVar10 = uVar12;
        unaff_r6 = puVar4;
        puVar4 = (uint *)(iVar1 + in_r12);
        if (*(int *)(iVar1 + 0xc) != 0) {
          iVar11 = *(int *)(iVar1 + 8);
          *(int *)(*(int *)(iVar1 + 0xc) + 8) = iVar11;
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
          }
          if (in_r12 < param_4 + 0x10) {
            *(uint *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) + in_r12) - param_4;
            unaff_r9[1] = unaff_r9[1] & 3 | uVar10 + in_r12;
          }
          else {
            unaff_r9[1] = unaff_r9[1] & 3 | uVar10 + param_4;
            if (param_4 < in_r12) {
              uVar6 = in_r12 - param_4;
              uVar10 = uVar10 + param_4 + (int)unaff_r9;
              *(uint *)(uVar10 + 4) = uVar6;
              *puVar4 = uVar6;
              if (uVar6 < 0x10) goto LAB_0c138b06;
              if (0x3fffff < uVar6) goto LAB_0c138ae8;
              iVar1 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
              iVar11 = iVar1 + 0x24;
              goto LAB_0c1389ba;
            }
          }
          puVar4[1] = puVar4[1] & 0xfffffffd;
          break;
        }
LAB_0c138afc:
        FUN_0c124180(0x2cb2aa94,0x14d);
LAB_0c138b06:
        uVar6 = 0;
        iVar1 = 0xc138b13;
        uVar13 = FUN_0c124180(0x2cb2a820,0x14e);
LAB_0c138b12:
        uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
        *(uint **)(uVar3 + 8) = unaff_r6;
        unaff_r6[2] = uVar6;
        unaff_r6[3] = uVar3;
        in_r12 = uStack_30;
        param_4 = (uint)uVar13;
      }
      goto LAB_0c13893a;
    }
LAB_0c138a3e:
    uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
    param_4 = (uint)uVar13;
    unaff_r9 = (uint *)((int)unaff_r9 - uVar10);
    if (uVar6 <= uVar10) goto LAB_0c138830;
    uVar6 = uVar6 - uVar10;
    uVar10 = uVar10 + unaff_r8;
    unaff_r6[1] = unaff_r6[1] & 3 | uVar6;
    *unaff_r9 = uVar6;
    unaff_r9[1] = uVar10 | 3;
    uVar6 = unaff_r6[1];
    uVar3 = uVar6 & 0xfffffffc;
    if (uVar3 < 0x10) goto LAB_0c138b06;
    if (-1 < (int)(uVar6 << 0x1f)) {
      if (uVar3 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar11 = iVar9 + 0x24;
      }
      else {
        iVar11 = 0x144;
        iVar9 = 0x120;
      }
      uVar6 = *(uint *)(iVar9 + param_1 + 0x2c);
      uVar12 = param_1 + iVar11;
      if (uVar6 == 0) {
        *(uint **)(iVar9 + param_1 + 0x2c) = unaff_r6;
        unaff_r6[2] = 0;
        unaff_r6[3] = param_1 + iVar11;
      }
      else {
        while( true ) {
          uVar7 = uVar6;
          uVar13 = CONCAT44(uVar7,param_4);
          uStack_30 = in_r12;
          if ((*(uint *)(uVar7 + 4) == 0) || (uVar3 <= (*(uint *)(uVar7 + 4) & 0xfffffffc))) break;
          uVar6 = *(uint *)(uVar7 + 8);
          uVar12 = uVar7;
          if (uVar6 == 0) goto LAB_0c138b12;
        }
        *(uint **)(uVar12 + 8) = unaff_r6;
        unaff_r6[2] = uVar7;
        unaff_r6[3] = uVar12;
        *(uint **)(uVar7 + 0xc) = unaff_r6;
      }
      goto LAB_0c138848;
    }
    iVar1 = 0;
    FUN_0c124180(0x2cb2a820,0x14f);
    uVar8 = extraout_r1_00;
  }
  else {
    if (*(int *)(param_1 + 0x15c) != 0) {
      puVar2 = (uint *)FUN_0c13724c(*(int *)(param_1 + 0x15c),param_2,param_3);
      if (puVar2 != (uint *)0x0) {
        return puVar2;
      }
      if ((param_3 <= *(uint *)(param_1 + 0x158)) ||
         (iVar1 = FUN_0c1373c0(*(undefined4 *)(param_1 + 0x15c),param_2), unaff_r6 = (uint *)0x0,
         -1 < iVar1)) {
        puVar4 = (uint *)FUN_0c138188(param_1,param_3);
        if (puVar4 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar5 = FUN_0c137ac8(param_1,param_2);
        if (uVar5 <= param_3) {
          param_3 = FUN_0c137ac8(param_1,param_2);
        }
        func_0x0c4c8db0(puVar4,param_2,param_3);
        FUN_0c137f04(param_1,param_2);
        return puVar4;
      }
    }
    if (param_3 < 0xc) {
      param_3 = 0xc;
    }
    uVar5 = param_3 + 0xb;
    uVar10 = uVar5 & 0xfffffff8;
    if (uVar10 < param_3) {
      FUN_0c124180(0x2cb2aa94,0x80,0x2cb22bec);
      puVar4 = (uint *)FUN_0c138188(&stack0x00000050,extraout_r1_01,&stack0x00000220);
      if (puVar4 != (uint *)0x0) {
        func_0x0c4c8980(puVar4,0,extraout_r1_01);
      }
      return puVar4;
    }
    iVar1 = FUN_0c137a70(param_1);
    unaff_r9 = param_2 + -2;
    if (iVar1 < 0) {
      FUN_0c124180(0x2cb2aa94,0x8b,0);
      goto LAB_0c1389f4;
    }
    uVar6 = param_2[-1];
    if ((~uVar6 & 1) != 0) {
      iVar1 = 0xc138a3f;
      uVar13 = FUN_0c124180(0x2cb2aa94,0x8c,0);
      goto LAB_0c138a3e;
    }
    unaff_r8 = uVar6 & 0xfffffffc;
    if (uVar10 <= unaff_r8) {
      if (uVar10 < unaff_r8) {
        *(uint *)(param_1 + 0x18) = (*(int *)(param_1 + 0x18) + uVar10) - unaff_r8;
        FUN_0c137b00(param_1,unaff_r9,uVar10);
      }
      FUN_0c137aa4(param_1);
      return param_2;
    }
    iVar1 = (int)unaff_r9 + unaff_r8;
    uVar5 = *(uint *)(iVar1 + 4);
    uVar3 = 0;
    if ((uVar5 & 1) != 0) {
      in_r12 = uVar3;
      if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0c1389f4;
LAB_0c1387c0:
      unaff_r6 = (uint *)((int)unaff_r9 - param_2[-2]);
      uVar5 = unaff_r6[1] << 0x1f;
      if ((int)uVar5 < 0) {
        FUN_0c124180(0x2cb2aa94,0xb7,0);
        goto LAB_0c138afc;
      }
      uVar6 = unaff_r6[1] & 0xfffffffc;
      uVar5 = in_r12 + uVar6;
LAB_0c1387d8:
      if (uVar5 + unaff_r8 < uVar10) {
LAB_0c1389f4:
        FUN_0c137aa4(param_1);
        puVar4 = (uint *)FUN_0c138188(param_1,param_3);
        if (puVar4 == (uint *)0x0) {
          return (uint *)0x0;
        }
        func_0x0c4c8db0(puVar4,param_2,unaff_r8 - 4);
        FUN_0c137f04(param_1,param_2);
        return puVar4;
      }
      uVar5 = uVar10 - unaff_r8;
      param_4 = uVar5;
      if (in_r12 <= uVar6) goto LAB_0c1388e2;
      uVar10 = uVar5;
      if ((uVar6 < uVar5) &&
         (uVar3 = uVar5 - uVar6, param_4 = uVar3, uVar10 = uVar6, uVar12 = unaff_r8, uVar6 == 0))
      goto LAB_0c1388ec;
      goto LAB_0c1387f6;
    }
    unaff_r6 = (uint *)(uVar5 << 0x1e);
    if (-1 < (int)unaff_r6) {
      uVar5 = uVar5 & 0xfffffffc;
      in_r12 = uVar5;
      if ((uVar6 & 2) != 0) goto LAB_0c1387c0;
      uVar6 = 0;
      unaff_r6 = (uint *)0x0;
      goto LAB_0c1387d8;
    }
LAB_0c138ae0:
    uVar6 = FUN_0c124180(0x2cb2aa94,0xaf);
LAB_0c138ae8:
    iVar11 = 0x144;
    iVar1 = 0x120;
LAB_0c1389ba:
    iVar1 = iVar1 + param_1;
    in_r12 = iVar11 + param_1;
    uVar3 = *(uint *)(iVar1 + 0x2c);
    if (*(uint *)(iVar1 + 0x2c) != 0) {
      do {
        uVar12 = uVar3;
        if ((*(uint *)(uVar12 + 4) == 0) || (uVar6 <= (*(uint *)(uVar12 + 4) & 0xfffffffc))) {
          *(uint *)(in_r12 + 8) = uVar10;
          *(uint *)(uVar10 + 8) = uVar12;
          *(uint *)(uVar10 + 0xc) = in_r12;
          *(uint *)(uVar12 + 0xc) = uVar10;
          goto LAB_0c13893a;
        }
        uVar3 = *(uint *)(uVar12 + 8);
        in_r12 = uVar12;
      } while (*(uint *)(uVar12 + 8) != 0);
      *(uint *)(uVar12 + 8) = uVar10;
      *(undefined4 *)(uVar10 + 8) = 0;
      *(uint *)(uVar10 + 0xc) = uVar12;
      goto LAB_0c13893a;
    }
    uVar8 = 0;
  }
  *(uint *)(iVar1 + 0x2c) = uVar10;
  *(undefined4 *)(uVar10 + 8) = uVar8;
  *(uint *)(uVar10 + 0xc) = in_r12;
LAB_0c13893a:
  uVar5 = uVar5 + *(int *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar5;
  if (*(uint *)(param_1 + 0x14) < uVar5) {
    *(uint *)(param_1 + 0x14) = uVar5;
  }
  FUN_0c137aa4(param_1);
  if (param_2 != unaff_r6) {
    func_0x0c4c8db0(unaff_r6,param_2,unaff_r8 - 4);
  }
  return unaff_r6;
}


