// FUN_0c1d43a8 @ 0xc1d43a8  (thumb)

undefined8 FUN_0c1d43a8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  puVar10 = *(undefined4 **)(param_3 + 0x20);
  if (puVar10 == (undefined4 *)0x0) {
    return 0x300000000;
  }
  if (*(int *)(puVar10[2] + 4) != 0) {
    return 0x300000000;
  }
  *(undefined4 *)(puVar10[2] + 4) = 1;
  iVar12 = *(ushort *)(param_3 + 6) - 0x2b;
  iVar1 = 0;
  if (in_stack_00000008 < 1) {
    iVar14 = 3;
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)*in_stack_0000000c;
    iVar14 = in_stack_0000000c[1];
    uVar6 = *puVar10;
    uVar7 = puVar10[1];
    if ((iVar12 != 0) || (iVar14 != -1)) goto LAB_0c1d4458;
    iVar1 = FUN_0c1b9850(param_1,0,piVar11,0xffffffff,uVar6,uVar7);
    if (iVar1 != 0) {
      ActResBP(param_1,0x2cb3b2dc);
LAB_0c1d4482:
      iVar1 = *(int *)(param_1 + 0x10);
      piVar11 = *(int **)(iVar1 + 0x80);
      uVar8 = *(uint *)(iVar1 + 0x84);
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x84) = 2;
      FUN_0c1d4070(param_1,1,*puVar10,puVar10[1],piVar11,uVar8,1);
      if (uVar8 < 0xfffffff5) {
        return 0x300000000;
      }
      iVar1 = *piVar11;
      *piVar11 = iVar1 + -1;
      if (0 < iVar1 + -1) {
        return 0x300000000;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar11,uVar8);
      return 0x300000000;
    }
    uVar15 = FUN_0c1c7794(param_1,0x81,piVar11,0xffffffff,0x81,uVar7,piVar11,0xffffffff,0);
    iVar4 = (int)(uVar15 >> 0x20);
    piVar2 = (int *)uVar15;
    if (iVar4 == 6) goto LAB_0c1d4482;
    iVar1 = iVar4;
    if (iVar4 == -1) {
      uVar8 = (uint)*(ushort *)((int)piVar2 + 6);
      if (uVar8 == 0xd) {
LAB_0c1d44c2:
        iVar9 = *(int *)(param_1 + 0x10);
LAB_0c1d44c4:
        piVar13 = (int *)*puVar10;
        uVar8 = puVar10[1];
        uVar16 = FUN_0c1d3ac4(param_1,0x30);
        piVar5 = (int *)((ulonglong)uVar16 >> 0x20);
        piVar3 = (int *)uVar16;
        if (piVar3 != (int *)0x0) {
          piVar3[4] = 3;
          piVar3[2] = param_1;
          piVar3[3] = (int)&UNK_0c2a8999;
          if (0xfffffff4 < uVar8) {
            *piVar13 = *piVar13 + 1;
          }
          piVar3[6] = (int)piVar13;
          piVar3[7] = uVar8;
          *piVar11 = *piVar11 + 1;
          piVar3[8] = (int)piVar11;
          piVar3[9] = -1;
          *piVar2 = *piVar2 + 1;
          piVar3[10] = (int)piVar2;
          piVar3[0xb] = -1;
          piVar5 = (int *)(iVar9 + 0xa0);
          iVar1 = *piVar5;
          *(int **)(iVar1 + 4) = piVar3;
          *piVar3 = iVar1;
          piVar3[1] = (int)piVar5;
          *(int **)(iVar9 + 0xa0) = piVar3;
        }
        FUN_0c1b8294(param_1,piVar5,piVar2,0xffffffff);
        return 0x300000000;
      }
      if (uVar8 == 0x29) {
        if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c1d44c2;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x10);
        iVar1 = *(int *)(iVar9 + 0x44) + uVar8 * 0x18;
        if (*(int *)(iVar1 + 0x10) != 0) goto LAB_0c1d44c4;
      }
    }
    else if (uVar15 < 0xfffffff500000000) goto LAB_0c1d4454;
    iVar9 = *piVar2;
    *piVar2 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar2,iVar4);
      uVar6 = *puVar10;
      uVar7 = puVar10[1];
      iVar1 = extraout_r1;
      goto LAB_0c1d4458;
    }
  }
LAB_0c1d4454:
  uVar6 = *puVar10;
  uVar7 = puVar10[1];
LAB_0c1d4458:
  FUN_0c1d4070(param_1,iVar1,uVar6,uVar7,piVar11,iVar14,iVar12);
  return 0x300000000;
}


