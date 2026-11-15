// run_next_cb @ 0xc13bbdc  (thumb)

uint * run_next_cb(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  FUN_0c1309d0();
  uVar2 = *param_1;
  uVar7 = param_1[1];
  uVar1 = param_1[2];
  if (9 < param_3 - 1U) {
    return param_1;
  }
  switch(param_3) {
  case 1:
    puVar6 = (uint *)(param_2 + 0x720);
    goto code_r0x0c13bc0c;
  case 2:
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar7 = param_1[3];
    *(uint *)(param_2 + 0x710) = *param_1;
    *(uint *)(param_2 + 0x714) = uVar1;
    *(uint *)(param_2 + 0x718) = uVar2;
    *(uint *)(param_2 + 0x71c) = uVar7;
    *(byte *)(param_2 + 0x804) = *(byte *)(param_2 + 0x804) & 0xfd;
    return param_1;
  case 3:
    puVar6 = (uint *)(param_2 + 0x6d0);
    break;
  case 4:
    puVar6 = (uint *)(param_2 + 0x6d8);
    break;
  case 5:
    puVar6 = (uint *)(param_2 + 0x6e0);
    break;
  case 6:
    puVar6 = (uint *)(param_2 + 0x6e8);
    break;
  case 7:
    if ((int)((uint)*(byte *)(param_2 + 0x804) << 0x1e) < 0) {
      return param_1;
    }
    puVar6 = (uint *)(param_2 + 0x6f0);
    *(byte *)(param_2 + 0x804) = *(byte *)(param_2 + 0x804) | 2;
    break;
  case 8:
    goto LAB_0c13bc2e;
  case 9:
    puVar6 = (uint *)(param_2 + 0x730);
code_r0x0c13bc0c:
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar7 = param_1[3];
    *puVar6 = *param_1;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar7;
    return param_1;
  case 10:
    uVar9 = *(uint *)(param_2 + 0x708);
    uVar4 = uVar2 - *(uint *)(param_2 + 0x700);
    iVar8 = (uVar7 - *(int *)(param_2 + 0x704)) - (uint)(uVar2 < *(uint *)(param_2 + 0x700));
    if ((int)((0x863 - iVar8) - (uint)(0x7bd05af5 < uVar4)) < 0 ==
        (SBORROW4(0x863,iVar8) != SBORROW4(0x863 - iVar8,(uint)(0x7bd05af5 < uVar4)))) {
      if ((int)((iVar8 + 0x864) - (uint)(uVar4 < 0x842fa50b)) < 0 ==
          (SBORROW4(iVar8,-0x864) != SBORROW4(iVar8 + 0x864,(uint)(uVar4 < 0x842fa50b)))) {
        uVar2 = (uint)((ulonglong)uVar4 * 1000000);
        uVar7 = uVar2 + uVar1;
        iVar5 = uVar7 - uVar9;
        iVar8 = ((iVar8 * 1000000 + (int)((ulonglong)uVar4 * 1000000 >> 0x20) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1)) - ((int)uVar9 >> 0x1f)) -
                (uint)(uVar7 < uVar9);
      }
      else {
        iVar5 = 0;
        iVar8 = -0x80000000;
      }
    }
    else {
      iVar5 = -1;
      iVar8 = 0x7fffffff;
    }
    *(int *)(param_2 + 0x6f8) = iVar5;
    *(int *)(param_2 + 0x6fc) = iVar8;
    goto LAB_0c13bc2e;
  }
  uVar9 = *(uint *)(param_2 + 0x718);
  uVar4 = uVar2 - *(uint *)(param_2 + 0x710);
  iVar8 = (uVar7 - *(int *)(param_2 + 0x714)) - (uint)(uVar2 < *(uint *)(param_2 + 0x710));
  if ((int)((0x863 - iVar8) - (uint)(0x7bd05af5 < uVar4)) < 0 ==
      (SBORROW4(0x863,iVar8) != SBORROW4(0x863 - iVar8,(uint)(0x7bd05af5 < uVar4)))) {
    if ((int)((iVar8 + 0x864) - (uint)(uVar4 < 0x842fa50b)) < 0 ==
        (SBORROW4(iVar8,-0x864) != SBORROW4(iVar8 + 0x864,(uint)(uVar4 < 0x842fa50b)))) {
      uVar7 = (uint)((ulonglong)uVar4 * 1000000);
      uVar3 = uVar7 + uVar1;
      uVar2 = uVar3 - uVar9;
      iVar8 = ((iVar8 * 1000000 + (int)((ulonglong)uVar4 * 1000000 >> 0x20) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7,uVar1)) - ((int)uVar9 >> 0x1f)) -
              (uint)(uVar3 < uVar9);
    }
    else {
      uVar2 = 0;
      iVar8 = -0x80000000;
    }
  }
  else {
    uVar2 = 0xffffffff;
    iVar8 = 0x7fffffff;
  }
  bVar10 = uVar2 == 0;
  if (iVar8 < (int)(uint)bVar10) {
    uVar2 = 1;
  }
  uVar1 = *puVar6;
  if (iVar8 < (int)(uint)bVar10) {
    iVar8 = 0;
  }
  *puVar6 = uVar1 + uVar2;
  puVar6[1] = iVar8 + puVar6[1] + (uint)CARRY4(uVar1,uVar2);
LAB_0c13bc2e:
  return param_1;
}


