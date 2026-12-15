// FUN_0c2611a0 @ 0xc2611a0  (thumb)

undefined4 FUN_0c2611a0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f)) {
    if ((((*(int *)(param_2 + 0x38) != 0) && (*(short *)(param_2 + 0x6c) != 0x602)) &&
        (*(char *)(param_2 + 0x6d) != '\x03')) && (*(char *)(param_2 + 0x6d) != '\x06')) {
      return 0;
    }
    iVar1 = *(int *)(param_2 + 0x88);
    if (iVar1 < 1) {
      return 0;
    }
    piVar6 = *(int **)(param_2 + 0x80);
LAB_0c2611c2:
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      iVar8 = 0;
      goto LAB_0c26124a;
    }
    iVar8 = 0;
    do {
      do {
        do {
          iVar7 = iVar8;
          iVar8 = iVar7 + 1;
          if (iVar1 == iVar8) {
            return 0;
          }
          iVar3 = piVar6[iVar8 * 4];
        } while (iVar3 == 0);
        iVar4 = 0;
        do {
          if (iVar3 == piVar6[iVar4 * 4]) goto LAB_0c2611f4;
          bVar9 = iVar7 != iVar4;
          iVar4 = iVar4 + 1;
        } while (bVar9);
LAB_0c26124a:
      } while (*(int *)(param_2 + 0x7c) < 1);
      iVar7 = 0;
      piVar5 = *(int **)(param_2 + 0x74);
      do {
        iVar7 = iVar7 + 1;
        if ((iVar3 == *piVar5) && (piVar5[1] == 0)) goto LAB_0c2611f4;
        piVar5 = piVar5 + 4;
      } while (iVar7 != *(int *)(param_2 + 0x7c));
    } while( true );
  }
  if ((*(int *)(param_2 + 0x38) == 0) && (*(int *)(param_2 + 0x40) != 0)) {
    uVar2 = 0x2cbe33a0;
  }
  else {
    if ((param_3 != 0x3c) && (param_3 != 0x4f)) {
      iVar1 = *(int *)(param_2 + 0x88);
      if (iVar1 < 1) {
        return 0;
      }
      iVar3 = 0;
      piVar6 = *(int **)(param_2 + 0x80);
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        if ((piVar6[iVar8] == 0x3c) || (piVar6[iVar8] == 0x4f)) {
          uVar2 = 0x2cbe3418;
          goto FUN_0c25ede8;
        }
      } while (iVar3 != iVar1);
      goto LAB_0c2611c2;
    }
    uVar2 = 0x2cbe33f0;
  }
  goto FUN_0c25ede8;
LAB_0c2611f4:
  uVar2 = 0x2cbe3440;
FUN_0c25ede8:
  iVar3 = *param_1;
  FUN_0c23cb50(iVar3,3,uVar2,&stack0xfffffff8,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c225c98(iVar3,iVar1,*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}


