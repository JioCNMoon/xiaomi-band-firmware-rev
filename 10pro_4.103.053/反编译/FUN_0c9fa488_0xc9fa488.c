// FUN_0c9fa488 @ 0xc9fa488  (thumb)

int * FUN_0c9fa488(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint *unaff_r8;
  uint uVar8;
  int in_lr;
  bool bVar9;
  undefined8 uVar10;
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((piVar7 == (int *)0x0) || (iVar6 = *piVar7, iVar6 == 0)) {
    param_3 = (uint *)0x0;
    uVar10 = FUN_0ca3dfe4(0x2ccf7d70,0x2b7);
LAB_0c9fa5f6:
    piVar1 = (int *)uVar10;
    if ((int)((ulonglong)uVar10 >> 0x20) == 0x30a) {
      piVar1 = (int *)FUN_0ca279bc(piVar7 + 2);
      piVar5 = piVar1;
      if (-1 < (int)piVar1) {
        param_2 = 0x30a;
LAB_0c9fa612:
        piVar1 = (int *)FUN_0ca279bc(piVar7 + 10,param_2,param_3);
        piVar5 = piVar1;
      }
    }
    else {
LAB_0c9fa50e:
      piVar5 = (int *)0xffffffe7;
    }
LAB_0c9fa512:
    ExclusiveAccess(unaff_r8);
    bVar9 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
    if (!bVar9) {
      *unaff_r8 = 0x7fffffff;
      piVar1 = (int *)0x0;
    }
    if (bVar9 || piVar1 != (int *)0x0) {
      FUN_0ca67ffc(unaff_r8);
    }
    return piVar5;
  }
  unaff_r8 = (uint *)(iVar6 + 0xf8);
LAB_0c9fa4a8:
  piVar1 = *(int **)(iRam200b8060 + 0x34);
  uVar8 = *unaff_r8;
  if (uVar8 == 0x7fffffff) {
    bVar9 = (bool)hasExclusiveAccess(unaff_r8);
    in_lr = 1;
    if (bVar9) {
      in_lr = 0;
      *unaff_r8 = (uint)piVar1;
    }
  }
  if (uVar8 != 0x7fffffff || in_lr != 0) goto LAB_0c9fa684;
  piVar5 = (int *)0x0;
LAB_0c9fa4c6:
  uVar10 = CONCAT44(param_2,piVar1);
  if (0x12d < param_2) {
    if (0x308 < param_2) goto LAB_0c9fa5f6;
    if (0x306 < param_2) goto LAB_0c9fa612;
    if (param_2 != 0x306) goto LAB_0c9fa50e;
    piVar1 = (int *)FUN_0ca279bc(piVar7 + 2);
    piVar5 = piVar1;
    goto LAB_0c9fa512;
  }
  switch(param_2) {
  case 0x101:
    if (param_3 == (uint *)0x0) {
LAB_0c9fa558:
      piVar5 = (int *)0xffffffea;
      goto LAB_0c9fa512;
    }
    *param_3 = piVar7[0x14];
    param_3[1] = piVar7[0x16];
    param_3[3] = piVar7[0x15];
    break;
  case 0x102:
    if (param_3 == (uint *)0x0) goto LAB_0c9fa558;
    piVar7[0x14] = *param_3;
    piVar7[0x16] = param_3[1];
    piVar7[0x15] = param_3[3];
    break;
  default:
    goto LAB_0c9fa50e;
  case 0x118:
    if (((int)param_3 < 0) || (-1 < piVar7[0x13])) goto LAB_0c9fa558;
    piVar7[0x13] = (int)param_3;
    break;
  case 0x119:
    piVar7[0x13] = -1;
    break;
  case 299:
    if (param_3 == (uint *)0x0) goto LAB_0c9fa558;
    *param_3 = (uint)*(byte *)(iVar6 + 0xe3);
    break;
  case 300:
    if (param_3 == (uint *)0x0) {
      if (*(char *)(iVar6 + 0xe1) == '\0') goto LAB_0c9fa512;
      piVar1 = (int *)(iVar6 + 0xe8);
      param_3 = (uint *)*piVar1;
      if ((*(uint *)(iVar6 + 0xec) & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
        goto LAB_0c9fa678;
      }
      if ((int)param_3 < 0) {
LAB_0c9fa664:
        piVar1 = (int *)FUN_0ca67ffc();
        piVar5 = piVar1;
        if ((int)piVar1 < 0) goto LAB_0c9fa512;
      }
      else {
        if (param_3 == (uint *)0x7fffffff) {
          piVar5 = (int *)0xffffffb5;
          goto LAB_0c9fa512;
        }
        ExclusiveAccess(piVar1);
        puVar2 = (uint *)*piVar1;
        if (puVar2 == param_3) {
          *piVar1 = (int)param_3 + 1;
          piVar7 = (int *)0x0;
        }
        piVar5 = (int *)0x0;
        if (puVar2 != param_3 || piVar7 != (int *)0x0) goto LAB_0c9fa664;
      }
      *(undefined1 *)(iVar6 + 0xe1) = 0;
      goto LAB_0c9fa512;
    }
    if (*(char *)(iVar6 + 0xe1) != '\0') goto LAB_0c9fa512;
    piVar1 = (int *)(iVar6 + 0xe8);
    iVar4 = *piVar1;
    param_3 = (uint *)0x0;
    if ((*(uint *)(iVar6 + 0xec) & 4) == 0) {
      if (iVar4 < 1) {
LAB_0c9fa65a:
        piVar1 = (int *)FUN_0ca67ca8();
        piVar5 = piVar1;
        if ((int)piVar1 < 0) goto LAB_0c9fa512;
      }
      else {
        iVar3 = *piVar1;
        if (iVar3 == iVar4) {
          bVar9 = (bool)hasExclusiveAccess(piVar1);
          piVar7 = (int *)0x1;
          if (bVar9) {
            piVar7 = (int *)0x0;
            *piVar1 = iVar4 + -1;
          }
        }
        piVar5 = (int *)0x0;
        if (iVar3 != iVar4 || piVar7 != (int *)0x0) goto LAB_0c9fa65a;
      }
      *(undefined1 *)(iVar6 + 0xe1) = 1;
      goto LAB_0c9fa512;
    }
LAB_0c9fa678:
    FUN_0ca3dfe4(0x2ccdfc00,0x274);
    param_2 = extraout_r1;
LAB_0c9fa684:
    in_lr = 0xc9fa68f;
    piVar1 = (int *)FUN_0ca67ca8(unaff_r8);
    piVar5 = piVar1;
    if ((int)piVar1 < 0) goto code_r0x0c9fa698;
    goto LAB_0c9fa4c6;
  case 0x12d:
    if (param_3 == (uint *)0x0) goto LAB_0c9fa558;
    *param_3 = (uint)*(byte *)(iVar6 + 0xe1);
  }
  piVar5 = (int *)0x0;
  goto LAB_0c9fa512;
code_r0x0c9fa698:
  if ((piVar1 != (int *)0xfffffffc) && (piVar1 != (int *)0xffffff83)) {
    return piVar1;
  }
  goto LAB_0c9fa4a8;
}


