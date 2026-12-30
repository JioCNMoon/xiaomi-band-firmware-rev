// FUN_0c620588 @ 0xc620588  (thumb)

uint FUN_0c620588(int param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  bVar1 = *(byte *)(param_2 + 1);
  bVar2 = *(byte *)(param_3 + 1);
  if (((bVar1 ^ bVar2) & 0x3f) != 0) {
    if ((((bVar1 ^ bVar2) & 0xf) == 0) && ((bVar1 & 0xf) == 3)) {
      if (bVar1 == 3) {
        lVar10 = *param_2;
LAB_0c62064c:
        if (bVar2 == 3) {
          lVar11 = *param_3;
LAB_0c6206aa:
          return (uint)(lVar10 == lVar11);
        }
        if (bVar2 == 0x13) {
          lVar11 = *param_3;
          uVar6 = *(undefined4 *)((int)param_3 + 4);
          uVar9 = FUN_0c685308((int)lVar11);
          uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar8 = (undefined4)uVar9;
          iVar4 = FUN_0c67e37c((int)lVar11,uVar6,uVar8,uVar7);
          if (((iVar4 != 0) && (iVar4 = FUN_0c67e3b8(uVar8,uVar7,0,0xc3e00000), iVar4 != 0)) &&
             (iVar4 = FUN_0c67e390(uVar8,uVar7,0,0x43e00000), iVar4 != 0)) {
            lVar11 = _fusion_center_update_device(uVar8,uVar7);
            goto LAB_0c6206aa;
          }
        }
      }
      else if (bVar1 == 0x13) {
        lVar10 = *param_2;
        uVar6 = *(undefined4 *)((int)param_2 + 4);
        uVar9 = FUN_0c685308((int)lVar10);
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar8 = (undefined4)uVar9;
        iVar4 = FUN_0c67e37c((int)lVar10,uVar6,uVar8,uVar7);
        if (((iVar4 != 0) && (iVar4 = FUN_0c67e3b8(uVar8,uVar7,0,0xc3e00000), iVar4 != 0)) &&
           (iVar4 = FUN_0c67e390(uVar8,uVar7,0,0x43e00000), iVar4 != 0)) {
          lVar10 = _fusion_center_update_device(uVar8,uVar7);
          goto LAB_0c62064c;
        }
      }
    }
    goto LAB_0c6205ae;
  }
  switch(bVar1 & 0x3f) {
  case 0:
  case 1:
  case 0x11:
    return 1;
  default:
    return (uint)((int)*param_2 == (int)*param_3);
  case 3:
    uVar3 = (uint)(*(int *)((int)param_2 + 4) == *(int *)((int)param_3 + 4) &&
                  (int)*param_2 == (int)*param_3);
    break;
  case 5:
    iVar4 = (int)*param_3;
    if ((int)*param_2 == iVar4) {
      return 1;
    }
    if (param_1 == 0) goto LAB_0c6205ae;
    iVar5 = *(int *)((int)*param_2 + 0x18);
    if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 6) << 0x1a) < 0)) {
code_r0x0c62072c:
      iVar4 = *(int *)(iVar4 + 0x18);
      goto joined_r0x0c620702;
    }
    iVar4 = FUN_0c61e808(iVar5,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
    if (iVar4 == 0) {
      iVar4 = (int)*param_3;
      goto code_r0x0c62072c;
    }
    goto code_r0x0c620750;
  case 7:
    iVar4 = (int)*param_3;
    if ((int)*param_2 == iVar4) {
      return 1;
    }
    if (param_1 == 0) goto LAB_0c6205ae;
    iVar5 = *(int *)((int)*param_2 + 0xc);
    if ((iVar5 != 0) && (-1 < (int)((uint)*(byte *)(iVar5 + 6) << 0x1a))) {
      iVar4 = FUN_0c61e808(iVar5,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc));
      if (iVar4 != 0) goto code_r0x0c620750;
      iVar4 = (int)*param_3;
    }
    iVar4 = *(int *)(iVar4 + 0xc);
joined_r0x0c620702:
    if (((iVar4 == 0) || ((int)((uint)*(byte *)(iVar4 + 6) << 0x1a) < 0)) ||
       (iVar4 = FUN_0c61e808(iVar4,5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc)), iVar4 == 0))
    goto LAB_0c6205ae;
code_r0x0c620750:
    FUN_0c61e944(param_1,iVar4,param_2,param_3,*(undefined4 *)(param_1 + 0xc));
    bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
    if (bVar1 == 1) {
LAB_0c6205ae:
      uVar3 = 0;
    }
    else {
      uVar3 = bVar1 & 0xf;
      if ((bVar1 & 0xf) != 0) {
        uVar3 = 1;
      }
    }
    break;
  case 0x13:
    uVar3 = FUN_0c67e37c((int)*param_2,*(undefined4 *)((int)param_2 + 4),(int)*param_3,
                         *(undefined4 *)((int)param_3 + 4));
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    break;
  case 0x14:
    uVar3 = FUN_0c61d1f0((int)*param_2,(int)*param_3);
  }
  return uVar3;
}


