// FUN_0c2e78f4 @ 0xc2e78f4  (thumb)

void FUN_0c2e78f4(int param_1,int param_2,int param_3,int *param_4,char *param_5,int param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte abStack_3c [4];
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  piVar5 = *(int **)(param_2 + 8);
  iVar7 = (int)*(int **)(param_2 + 0xc) - (int)piVar5;
  uVar8 = -(iVar7 * 0x10000000 >> 0x1f);
  if (((*(char *)(param_1 + 8) == '\0') && (uVar8 != 0)) && (*param_5 == '\0')) {
    if (piVar5 == *(int **)(param_2 + 0xc)) {
      piVar5 = *(int **)(param_2 + 4);
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar5;
      if ((char)piVar5[1] == '\x01') {
        iVar4 = iVar4 + 0x2000 + (iVar4 >> 0x1f) >> 0xe;
      }
      else if ((char)piVar5[1] == '\x02') {
        iVar4 = iVar4 << 0x10;
      }
    }
    *param_4 = iVar4 + *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 0x218) + 0x220) * 0x10000;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xb0) + 0x224);
  uVar9 = (uint)bVar1;
  if (uVar9 == 0) {
    for (; uVar8 < (uint)(iVar7 >> 3); uVar8 = uVar8 + 2) {
      iVar4 = *(int *)(param_2 + 8);
      uVar3 = *(int *)(param_2 + 0xc) - iVar4 >> 3;
      if (uVar8 < uVar3) {
        cVar2 = *(char *)(iVar4 + uVar8 * 8 + 4);
        iStack_38 = *(int *)(iVar4 + uVar8 * 8);
        if (cVar2 == '\x01') {
          iStack_38 = iStack_38 + 0x2000 + (iStack_38 >> 0x1f) >> 0xe;
        }
        else if (cVar2 == '\x02') {
          iStack_38 = iStack_38 << 0x10;
        }
      }
      else {
        piVar5 = *(int **)(param_2 + 4);
        if ((piVar5 == (int *)0x0) || (*piVar5 != 0)) {
          iStack_38 = 0;
        }
        else {
          *piVar5 = 0x82;
          iVar4 = *(int *)(param_2 + 8);
          uVar3 = *(int *)(param_2 + 0xc) - iVar4 >> 3;
          iStack_38 = 0;
        }
      }
      iStack_38 = param_6 + iStack_38;
      uVar6 = uVar8 + 1;
      if (uVar6 < uVar3) {
        cVar2 = *(char *)(iVar4 + uVar6 * 8 + 4);
        param_6 = *(int *)(iVar4 + uVar6 * 8);
        if (cVar2 == '\x01') {
          param_6 = iStack_38 + (param_6 + 0x2000 + (param_6 >> 0x1f) >> 0xe);
        }
        else if (cVar2 == '\x02') {
          param_6 = iStack_38 + param_6 * 0x10000;
        }
        else {
          param_6 = iStack_38 + param_6;
        }
      }
      else {
        piVar5 = *(int **)(param_2 + 4);
        param_6 = iStack_38;
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0x82;
        }
      }
      iVar4 = *(int *)(param_3 + 0x14);
      abStack_3c[0] = bVar1;
      iStack_34 = param_6;
      uStack_30 = uVar9;
      uStack_2c = uVar9;
      if (iVar4 == *(int *)(param_3 + 0xc)) {
        iVar4 = FUN_0c2e2df4(param_3,iVar4 + *(int *)(param_3 + 0x10));
        if (iVar4 != 0) {
          iVar4 = *(int *)(param_3 + 0x14);
          goto LAB_0c2e7962;
        }
      }
      else {
LAB_0c2e7962:
        func_0x0c595e30(iVar4 * *(int *)(param_3 + 8) + *(int *)(param_3 + 0x1c),abStack_3c);
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
      }
    }
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
  }
  *param_5 = '\x01';
  return;
}


