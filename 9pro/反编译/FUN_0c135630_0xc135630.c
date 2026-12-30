// FUN_0c135630 @ 0xc135630  (thumb)

undefined4 FUN_0c135630(int param_1,byte *param_2,uint param_3,int *param_4,undefined1 *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_2c [8];
  
  iVar5 = *(int *)(param_1 + 0xc);
  *param_4 = 0;
  iVar6 = (int)param_3 >> 0x1f;
  if ((((int)((uint)*(byte *)(param_1 + 0x66d) << 0x1b) < 0) &&
      (-1 < (int)((uint)*(byte *)(param_1 + 0x12d) << 0x1c))) &&
     (iVar3 = FUN_0c12f700(param_1,1,param_2,param_3), iVar3 != 0)) {
code_r0x0c135668:
    *param_5 = (char)iVar3;
    return 6;
  }
LAB_0c1356ba:
  if (param_3 == 0 && iVar6 == 0) {
    return 0;
  }
  switch(*(undefined1 *)(iVar5 + 0x20)) {
  case 0:
    bVar1 = *param_2;
    bVar2 = *(byte *)(iVar5 + 0x21);
    uVar7 = (uint)bVar2;
    if ((9 < bVar1 - 0x30) && (5 < (bVar1 & 0xffffffdf) - 0x41)) {
      if (uVar7 == 0) {
        return 2;
      }
      *(undefined1 *)(uVar7 + iVar5 + 0x22) = 0;
      iVar3 = alarm_enable_alarm(iVar5 + 0x22,auStack_2c,0x10,iVar5 + 0x18);
      if (iVar3 != 0) {
        return 2;
      }
      uVar4 = 1;
      goto code_r0x0c1356e2;
    }
    if (0xf < uVar7) {
      return 1;
    }
    bVar9 = param_3 == 0;
    param_3 = param_3 - 1;
    *(byte *)(iVar5 + uVar7 + 0x22) = bVar1;
    param_2 = param_2 + 1;
    iVar6 = iVar6 - (uint)bVar9;
    *(byte *)(iVar5 + 0x21) = bVar2 + 1;
    goto LAB_0c1356ba;
  case 1:
    if (*param_2 == 10) {
      uVar7 = *(uint *)(iVar5 + 0x18) | *(uint *)(iVar5 + 0x1c);
      bVar9 = uVar7 == 0;
      if (bVar9) {
        uVar7 = 5;
      }
      uVar4 = (undefined1)uVar7;
      if (!bVar9) {
        uVar4 = 2;
      }
      goto code_r0x0c135704;
    }
    break;
  case 2:
    uVar7 = *(uint *)(iVar5 + 0x18);
    iVar3 = *(int *)(iVar5 + 0x1c);
    if ((int)((iVar6 - iVar3) - (uint)(param_3 < uVar7)) < 0 !=
        (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(param_3 < uVar7)))) {
      uVar7 = param_3;
    }
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x66d) << 0x1b)) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x12d) << 0x1c))) {
      if (((*(byte *)(param_1 + 0x66d) & 0x20) == 0) && (*(int *)(param_1 + 0x104) != 0)) {
        iVar3 = FUN_0c12c2dc(param_1);
      }
      else {
        iVar3 = FUN_0c12f700(param_1,1,param_2,uVar7);
      }
      if (iVar3 != 0) goto code_r0x0c135668;
    }
    param_2 = param_2 + uVar7;
    *param_4 = *param_4 + uVar7;
    iVar8 = *(uint *)(iVar5 + 0x18) - uVar7;
    iVar3 = *(int *)(iVar5 + 0x1c) - (uint)(*(uint *)(iVar5 + 0x18) < uVar7);
    bVar9 = param_3 < uVar7;
    param_3 = param_3 - uVar7;
    *(int *)(iVar5 + 0x18) = iVar8;
    *(int *)(iVar5 + 0x1c) = iVar3;
    iVar6 = iVar6 - (uint)bVar9;
    if (iVar8 == 0 && iVar3 == 0) {
      uVar4 = 3;
      goto code_r0x0c1356e2;
    }
    goto LAB_0c1356ba;
  case 3:
    if (*param_2 == 10) {
      FUN_0c475744(*(undefined4 *)(param_1 + 0xc));
    }
    else if (*param_2 != 0xd) {
      return 3;
    }
    break;
  case 4:
    goto code_r0x0c13582c;
  case 5:
    iVar8 = iVar5 + 0x294;
    if ((*param_2 == 0xd) || (*param_2 == 10)) {
      if (*(int *)(iVar5 + 0x294) == 0) {
        uVar4 = 7;
        goto code_r0x0c1356e2;
      }
      iVar3 = FUN_0c13bfb4(iVar8,0x2c77f9e2,2);
      if (iVar3 != 0) {
        return 5;
      }
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x66d) << 0x1b)) &&
         (iVar3 = FUN_0c12f700(param_1,0x22,*(undefined4 *)(iVar5 + 0x294),
                               *(undefined4 *)(iVar5 + 0x298)), iVar3 != 0)) goto code_r0x0c135668;
      miwear_pb_msg_prepare_install(iVar8);
      *(undefined1 *)(iVar5 + 0x20) = 6;
      if (*param_2 == 10) goto LAB_0c1356ba;
    }
    else {
      iVar3 = FUN_0c13bfb4(iVar8,param_2,1);
      if (iVar3 != 0) {
        return 5;
      }
    }
    break;
  case 6:
    if (*param_2 != 10) {
      return 3;
    }
    uVar4 = 7;
code_r0x0c135704:
    *(undefined1 *)(iVar5 + 0x20) = uVar4;
    break;
  case 7:
    if (*param_2 == 0xd) {
      bVar9 = param_3 == 0;
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      iVar6 = iVar6 - (uint)bVar9;
    }
    else if (*param_2 != 10) {
      uVar4 = 5;
      goto code_r0x0c1356e2;
    }
    uVar4 = 4;
code_r0x0c1356e2:
    *(undefined1 *)(iVar5 + 0x20) = uVar4;
  default:
    goto LAB_0c1356ba;
  }
  bVar9 = param_3 == 0;
  param_3 = param_3 - 1;
  param_2 = param_2 + 1;
  iVar6 = iVar6 - (uint)bVar9;
  goto LAB_0c1356ba;
code_r0x0c13582c:
  if (*param_2 != 10) {
    return 3;
  }
  *(uint *)(iVar5 + 0x18) = param_3 - 1;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  return 0xffffffff;
}


