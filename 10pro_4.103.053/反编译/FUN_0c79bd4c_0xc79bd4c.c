// FUN_0c79bd4c @ 0xc79bd4c  (thumb)

uint FUN_0c79bd4c(int param_1,uint *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_228 [256];
  undefined4 auStack_128 [65];
  
  if (cRam20111460 == '\0') {
    FUN_0c79a698();
  }
  if (param_1 == 0xffff) {
    uVar13 = 0x2cc8e9f0;
    iVar2 = 1;
    FUN_0ca46938(auStack_228,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
  }
  else {
    uVar13 = 0x2cc966e4;
    iVar2 = param_1;
    FUN_0ca46938(auStack_228,0x100,0x2cc9794c,0x2cc8ea2c,0x2cc966e4,param_1,1);
  }
  iVar2 = FUN_0ca46938(auStack_128,0x100,0x2cbe62ec,auStack_228,uVar13,iVar2);
  if (iVar2 - 5U < 0xfb) {
    FUN_0ca2a488(auStack_128);
  }
  uVar3 = FUN_0c79a50c(auStack_228,param_2,param_3);
  if (0 < (int)uVar3) {
    if (uVar3 < 8) {
      if (param_1 != 0xffff) {
        return uVar3;
      }
      if (param_2 == (uint *)0x0) {
        return uVar3;
      }
    }
    else {
      if (*(char *)((int)param_2 + 5) == '\0') {
        FUN_0ca4ef40(6,0,0x2cc97958,0x2cca1904,0x2cde26c8,0,1);
        *(undefined1 *)((int)param_2 + 5) = 1;
        if ((param_1 == 0xffff) && (7 < param_3)) {
          FUN_0c79aaf8(param_2,param_3);
        }
        goto LAB_0c79be54;
      }
      if (param_1 != 0xffff) {
        return uVar3;
      }
    }
    if (param_3 < 8) {
      return uVar3;
    }
    iVar2 = FUN_0c79aaf8(param_2,param_3);
    if (iVar2 == 0) {
      return uVar3;
    }
LAB_0c79be54:
    FUN_0c79a574(auStack_228,param_2,*param_2 * 0x12 + 8);
    return uVar3;
  }
  if (param_1 != 0xffff) {
    uVar3 = FUN_0c79a770(param_1,param_2,param_3);
    if ((int)uVar3 < 1) {
      return uVar3;
    }
    FUN_0ca4ef40(6,0,0x2cc97ac8,0x2cca1904,0x2cde26c8,param_1,uVar3);
    if ((iRam20111454 != 0) && (iRam20111458 != 0)) {
      FUN_0c79a2b4(param_2);
    }
    iVar2 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar2 == 0)) {
      FUN_0c79a3e0(param_2);
    }
    uVar3 = *param_2;
    if ((param_1 == 0xd0) && (7 < param_3)) {
      if (uVar3 != 0) {
        uVar4 = 0;
        do {
          iVar2 = uVar4 * 0x12;
          uVar4 = uVar4 + 1;
          if (*(int *)((int)param_2 + iVar2 + 8) == 0x45) goto LAB_0c79be0a;
        } while (uVar4 != uVar3);
      }
      auStack_128[0] = 0;
      iVar2 = FUN_0c54c8ac(0x2cc978d0,auStack_128);
      if (iVar2 == 0) {
        uVar3 = *param_2;
        if (uVar3 != 0) {
          uVar4 = 0;
          do {
            uVar6 = uVar4 + 1;
            if (*(int *)((int)param_2 + uVar4 * 0x12 + 8) == 0x45) {
              iVar2 = (int)param_2 + uVar4 * 0x12 + 8;
              goto LAB_0c79c14e;
            }
            uVar4 = uVar6;
          } while (uVar3 != uVar6);
        }
        if (uVar3 < (param_3 - 8) / 0x12) {
          iVar7 = uVar3 * 0x12;
          iVar2 = iVar7 + 8 + (int)param_2;
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 8) = 0;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          *(undefined2 *)(iVar2 + 0x10) = 0;
          *(undefined1 *)((int)param_2 + iVar7 + 8) = 0x45;
          *(undefined1 *)((int)param_2 + iVar7 + 9) = 0;
          *(undefined1 *)((int)param_2 + iVar7 + 10) = 0;
          *(undefined1 *)((int)param_2 + iVar7 + 0xb) = 0;
          *param_2 = *param_2 + 1;
LAB_0c79c14e:
          *(undefined4 *)(iVar2 + 6) = auStack_128[0];
          uVar3 = *param_2;
        }
        else {
          FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar3,(param_3 - 8) / 0x12,0x45);
          uVar3 = *param_2;
        }
      }
      else {
        uVar3 = *param_2;
      }
    }
LAB_0c79be0a:
    uVar3 = uVar3 * 0x12 + 8;
    *(undefined2 *)(param_2 + 1) = 0x101;
    FUN_0c79a574(auStack_228,param_2,uVar3);
    return uVar3;
  }
  if ((param_2 == (uint *)0x0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  if (cRam20111461 != '\0') {
    FUN_0ca46938(auStack_128,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
    iVar2 = FUN_0c79abec();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    uVar3 = FUN_0c79a50c(auStack_128,param_2,param_3);
    return uVar3;
  }
  FUN_0ca46938(auStack_128,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
  iVar2 = FUN_0c79a770(0xffff,param_2,param_3);
  if (0 < iVar2) {
    if ((iRam20111454 != 0) && (iRam20111458 != 0)) {
      FUN_0c79a2b4(param_2);
    }
    uVar4 = param_3 - 8;
    if (uVar4 < 0x36) {
      uVar3 = 0;
    }
    uVar6 = *param_2;
    uVar8 = uVar4 / 0x12;
    if (0x35 < uVar4) {
      uVar3 = uVar8 - 2;
    }
    if (uVar3 < uVar6) {
      FUN_0ca4ef40(4,0,0x2cc97990,0x2cca1904,0x2cde2688,uVar6,uVar3,uVar8,2);
      *param_2 = uVar3;
      uVar6 = uVar3;
    }
    piVar9 = (int *)0x2cde2678;
LAB_0c79bfc8:
    if (uVar6 != 0) {
      uVar3 = 0;
      do {
        if (*(int *)((int)param_2 + uVar3 * 0x12 + 8) == *piVar9) {
          uVar4 = 0;
          iVar2 = piVar9[1];
          goto LAB_0c79bff6;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar6);
    }
    goto LAB_0c79c040;
  }
  iVar2 = FUN_0c79abec();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  uVar3 = FUN_0c79a50c(auStack_128,param_2,param_3);
  iVar2 = iRam2011145c;
  if (((int)uVar3 < 1) || (iRam2011145c == 0)) {
    cRam20111461 = 0 < (int)uVar3;
    return uVar3;
  }
  if (param_3 < 8) {
    return 0xffffffff;
  }
  if ((param_3 - 8) / 0x12 < *param_2) {
    *param_2 = (param_3 - 8) / 0x12;
  }
  FUN_0c79b258(param_2,iVar2,param_3);
  FUN_0c79aaf8(param_2,param_3);
  *(undefined2 *)(param_2 + 1) = 0x101;
  uVar4 = *param_2 * 0x12 + 8;
  FUN_0c79a574(auStack_128,param_2,uVar4);
  uVar13 = 0x2cc97a8c;
  uVar3 = *param_2;
  goto LAB_0c79c116;
  while (uVar4 != uVar6) {
LAB_0c79bff6:
    iVar11 = uVar4 * 0x12;
    iVar7 = uVar4 * 0x12;
    uVar4 = uVar4 + 1;
    if (iVar2 == *(int *)((int)param_2 + iVar7 + 8)) {
      puVar12 = (undefined4 *)(iVar11 + 8 + (int)param_2);
      goto LAB_0c79c012;
    }
  }
  if (uVar4 < uVar8) {
    puVar12 = (undefined4 *)(uVar4 * 0x12 + 8 + (int)param_2);
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    *(undefined2 *)(puVar12 + 4) = 0;
    *(int *)((int)param_2 + uVar4 * 0x12 + 8) = iVar2;
    *param_2 = *param_2 + 1;
LAB_0c79c012:
    uVar5 = *(undefined4 *)((int)param_2 + uVar3 * 0x12 + 8);
    uVar10 = *(undefined4 *)((int)param_2 + uVar3 * 0x12 + 0xc);
    uVar13 = *(undefined4 *)((int)param_2 + uVar3 * 0x12 + 0x10);
    puVar12[3] = *(undefined4 *)((int)param_2 + uVar3 * 0x12 + 0x14);
    puVar12[1] = uVar10;
    uVar10 = *puVar12;
    puVar12[2] = uVar13;
    *puVar12 = uVar5;
    uVar1 = *(undefined2 *)((int)param_2 + uVar3 * 0x12 + 0x18);
    *puVar12 = uVar10;
    *(undefined2 *)(puVar12 + 4) = uVar1;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar4,uVar8,iVar2);
    FUN_0ca4ef40(3,0,0x2cc979e0,0x2cca1904,0x2cde2688,iVar2,*param_2,uVar8);
  }
LAB_0c79c040:
  piVar9 = piVar9 + 2;
  if (piVar9 == (int *)0x2cde2688) goto LAB_0c79c15a;
  uVar6 = *param_2;
  goto LAB_0c79bfc8;
LAB_0c79c15a:
  if (iRam2011145c == 0) {
    if (7 < param_3) goto LAB_0c79c16a;
  }
  else if (param_3 < 8) {
    FUN_0ca4ef40(3,0,0x2cc97a24,0x2cca1904,0x2cde2624,param_3,8);
  }
  else {
    FUN_0c79b258(param_2,iRam2011145c,param_3);
LAB_0c79c16a:
    FUN_0c79aaf8(param_2,param_3);
  }
  uVar4 = *param_2 * 0x12 + 8;
  *(undefined2 *)(param_2 + 1) = 0x101;
  FUN_0c79a574(auStack_128,param_2,uVar4);
  uVar3 = *param_2;
  uVar13 = 0x2cc97a58;
LAB_0c79c116:
  cRam20111461 = 1;
  FUN_0ca4ef40(6,0,uVar13,0x2cca1904,0x2cde2688,uVar3);
  return uVar4;
}


