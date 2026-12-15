// FUN_0c36e750 @ 0xc36e750  (thumb)

int * FUN_0c36e750(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r7;
  uint uVar9;
  int iVar10;
  undefined4 in_lr;
  
  iVar8 = *param_1;
  if ((int)param_2 < 0) {
    uVar3 = 0x2cda1f74;
    FUN_0ca4ef40(4,0,0x2cc05ca4,0x2cda1f74,0x71);
    FUN_0c36e67c(*(undefined4 *)(iVar8 + 0x554),param_1[0x1b]);
    if (-1 < param_1[0xc] << 0x13) {
      return (int *)0x0;
    }
    uVar9 = param_1[0xc] & 0xffffefff;
    param_1[0xc] = uVar9;
    FUN_0c279000(param_1[1],param_1 + 0x12,1,uVar9,uVar3,unaff_r4,unaff_r7,in_lr);
    uVar9 = param_1[0xc];
    if (((int)(uVar9 << 0x1d) < 0) && (param_1[0xc] = uVar9 & 0xfffffffb, (int)(uVar9 << 0x1c) < 0))
    {
      *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + -1;
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return (int *)0x0;
  }
  if (param_2 == 0) {
    return param_1;
  }
  uVar7 = *(uint *)(iVar8 + 0x540);
  uVar9 = param_2;
  if (0xb < uVar7) {
    do {
      uVar1 = FUN_0ca43ea0(*(undefined4 *)(iVar8 + 0x54c));
      do {
        iVar10 = *(int *)(iVar8 + 0x540) + -0xc;
        iVar6 = *param_3 + (param_2 - uVar9);
        iVar2 = *(int *)(iVar8 + 0x550) + 0xc;
        if (iVar10 + uVar9 < uVar1) {
          func_0x0c595e30(iVar2 + iVar10,iVar6,uVar9);
          iVar2 = *(int *)(iVar8 + 0x540) + uVar9;
          *(int *)(iVar8 + 0x540) = iVar2;
          piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc05d08,0x2cda1f74,0xa8,iVar2);
          return piVar5;
        }
        func_0x0c595e30(iVar2 + iVar10,iVar6,uVar1 - iVar10);
        FUN_0c36ef8c(*(undefined4 *)(iVar8 + 0x554),param_1,*(undefined4 *)(iVar8 + 0x550));
        FUN_0c36f0a4(*(undefined4 *)(iVar8 + 0x550));
        uVar7 = 0;
        uVar1 = (iVar10 + uVar9) - uVar1;
        *(undefined4 *)(iVar8 + 0x540) = 0;
        *(undefined4 *)(iVar8 + 0x544) = 0;
        *(undefined4 *)(iVar8 + 0x548) = 0;
        *(undefined4 *)(iVar8 + 0x54c) = 0;
        *(undefined4 *)(iVar8 + 0x550) = 0;
        if ((int)uVar1 < 1) {
          return (int *)(iVar8 + 0x544);
        }
        iVar2 = *param_3 + (param_2 - uVar1);
        if (uVar1 < 0xc) goto LAB_0c36e894;
LAB_0c36e7f2:
        func_0x0c595e30(iVar8 + 0x544 + uVar7,iVar2,0xc - uVar7);
        iVar2 = *(int *)(iVar8 + 0x540);
        *(undefined4 *)(iVar8 + 0x540) = 0xc;
        uVar9 = (uVar1 - 0xc) + iVar2;
        uVar3 = FUN_0ca43e80(*(undefined2 *)(iVar8 + 0x544));
        uVar4 = FUN_0ca43e80(*(undefined2 *)(iVar8 + 0x548));
        uVar1 = FUN_0ca43ea0(*(undefined4 *)(iVar8 + 0x54c));
        if (*(int *)(iVar8 + 0x550) != 0) {
          FUN_0c36f0a4(*(int *)(iVar8 + 0x550));
        }
        iVar2 = FUN_0c36f068(uVar3,uVar4,uVar1);
        *(int *)(iVar8 + 0x550) = iVar2;
        if (iVar2 == 0) {
          return (int *)0x0;
        }
      } while (uVar1 != 0);
    } while( true );
  }
  iVar2 = *param_3;
  uVar1 = param_2;
  if (0xb < param_2 + uVar7) goto LAB_0c36e7f2;
LAB_0c36e894:
  func_0x0c595e30(iVar8 + 0x544 + uVar7,iVar2,uVar1);
  iVar2 = uVar1 + *(int *)(iVar8 + 0x540);
  *(int *)(iVar8 + 0x540) = iVar2;
  piVar5 = (int *)FUN_0ca4ef40(6,0,0x2cc05cd4,0x2cda1f74,0x83,iVar2);
  return piVar5;
}


