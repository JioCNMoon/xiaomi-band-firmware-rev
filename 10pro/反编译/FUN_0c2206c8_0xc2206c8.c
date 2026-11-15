// FUN_0c2206c8 @ 0xc2206c8  (FUN_0c3a2658)

int FUN_0c2206c8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_r5;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r6;
  uint unaff_r8;
  undefined8 uVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_18;
  
  iStack_18 = param_4;
  iVar2 = FUN_0c21c4fc(param_1 + 0x74,5);
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0x5c) & 2) == 0) goto LAB_0c220754;
    if (*(int *)(param_1 + 0x6c) == 0) {
LAB_0c220700:
      piVar6 = *(int **)(param_1 + 0x9c);
      if ((int *)(param_1 + 0x9c) != piVar6) {
        unaff_r6 = 0xffffff83;
        unaff_r5 = param_1 + 0xa4;
        do {
          iVar2 = *piVar6;
          *(int *)piVar6[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar6[1];
          piVar6[5] = -0x7d;
          *piVar6 = unaff_r5;
          puVar5 = *(undefined4 **)(param_1 + 0xa8);
          piVar6[1] = (int)puVar5;
          *puVar5 = piVar6;
          *(int **)(param_1 + 0xa8) = piVar6;
          piVar6 = *(int **)(param_1 + 0x9c);
        } while ((int *)(param_1 + 0x9c) != piVar6);
      }
      func_0x0c21fd88(param_1);
      iVar2 = func_0x0c21fe3c(param_1);
      param_4 = *(int *)(param_1 + 0x60);
      if (param_4 == 0) {
        return iVar2;
      }
      goto LAB_0c22075e;
    }
    param_4 = *(int *)(param_1 + 4);
    uVar4 = *(uint *)(param_4 + 0x10);
    if (uVar4 != 0) {
      *(uint *)(param_4 + 0x10) = uVar4 - 1;
      (**(code **)(*(int *)(param_1 + 0x6c) + 0x20))(*(int *)(param_1 + 0x6c),0xffffff83);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      unaff_r5 = 0;
      goto LAB_0c220700;
    }
  }
  else {
    func_0x0c124180(0x2cb3ea14,0x1d1,0);
LAB_0c220754:
    func_0x0c124180(0x2cb3ea14,0x1d2);
LAB_0c22075e:
    uVar4 = 0;
    func_0x0c124180(0x2cb3ea14,0x1de);
  }
  uVar9 = func_0x0c124180(0x2cb3ea14,0x1d5);
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  iStack_38 = param_4;
  iStack_34 = param_1;
  iStack_30 = unaff_r5;
  uStack_2c = unaff_r6;
  piStack_28 = &iStack_18;
  if ((~uVar4 & 1) == 0) {
    if (*(int *)(iVar2 + 0x40) != -1) goto LAB_0c22081a;
    unaff_r8 = *(uint *)(iVar2 + -0x18) & 1;
    if (unaff_r8 == 0) {
      uVar7 = *(undefined4 *)(iVar2 + 0x24);
      iVar3 = func_0x0c21be28(uVar7);
      if (iVar3 + 0x18U < 2) {
        iVar3 = *(int *)(iVar8 + 0x238);
        if (iVar3 != -1) {
          func_0x0c21bf58();
          *(undefined4 *)(iVar8 + 0x238) = 0xffffffff;
          do {
            while (iVar2 = func_0x0c21be28(uVar7), -1 < iVar2) {
              func_0x0c21bf58();
            }
          } while (iVar2 == -4);
          iVar3 = FUN_unresolved(0x2cb47aa8,1);
          if (-1 < iVar3) {
            *(int *)(iVar8 + 0x238) = iVar3;
            return iVar3;
          }
        }
      }
      else if (-1 < iVar3) {
        *(int *)(iVar2 + 0x40) = iVar3;
        iVar3 = (**(code **)(iVar2 + 0x38))(iVar2 + -0x74,0);
        if (*(int *)(iVar2 + 0x40) != -1) {
          iVar2 = FUN_0c21c32c(iVar8,iVar2,1);
          return iVar2;
        }
      }
      return iVar3;
    }
  }
  else {
    func_0x0c124180(0x2cb3ea14,0x20b,0);
    iVar2 = param_1;
LAB_0c22081a:
    func_0x0c124180(0x2cb3ea14,0x20c);
  }
  uVar7 = 0xc22082f;
  func_0x0c124180(0x2cb3ea14,0x20d);
  uVar4 = (uint)*(byte *)(unaff_r5 + 10);
  if (*(int *)(uVar4 + 4) != *(int *)(extraout_r1 + 4)) {
    func_0x0c124180(0x2cb3ea14,0x224,0,*(int *)(extraout_r1 + 4),iVar2,unaff_r5,unaff_r6,&iStack_38,
                    unaff_r8,uVar7);
    goto LAB_0c220916;
  }
  if (*(int *)(uVar4 + 0xb4) == -1) {
    return -0xb;
  }
  cVar1 = *(char *)(extraout_r1 + 8);
  if (cVar1 == '\f') {
LAB_0c2208ae:
    iVar2 = FUN_0c220654(extraout_r1,*(int *)(uVar4 + 0xb4),0xc000);
    if (iVar2 != 0) goto LAB_0c2208be;
LAB_0c220874:
    *(uint *)(extraout_r1 + 0x5c) = *(uint *)(extraout_r1 + 0x5c) | 0x2000;
    iVar8 = *(int *)(uVar4 + 0xb8);
    if (iVar8 == 0) {
      *(undefined4 *)(uVar4 + 0xb4) = 0xffffffff;
      func_0x0c21c1b0(*(undefined4 *)(uVar4 + 4),uVar4 + 0x74,1);
      return 0;
    }
    iVar2 = 0;
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 != '\a') {
        return -0x16;
      }
      goto LAB_0c2208ae;
    }
    iVar2 = func_0x0c224238(extraout_r1);
    if (iVar2 == 0) goto LAB_0c220874;
LAB_0c2208be:
    func_0x0c21bf58(*(undefined4 *)(uVar4 + 0xb4));
    iVar8 = *(int *)(uVar4 + 0xb8);
    if (iVar8 == 0) {
      *(undefined4 *)(uVar4 + 0xb4) = 0xffffffff;
      return iVar2;
    }
  }
  *(undefined4 *)(uVar4 + 0xb4) = *(undefined4 *)(iVar8 + 8);
  if (*(int *)(iVar8 + 4) != 0) {
    iVar3 = *(int *)(iVar8 + 4) + -1;
    *(int *)(iVar8 + 4) = iVar3;
    if (iVar3 == 0) {
      vg_deinit(iVar8);
      *(undefined4 *)(uVar4 + 0xb8) = 0;
      return iVar2;
    }
    func_0x0c4c7d80(iVar8 + 8,iVar8 + 0xc,iVar3 * 4);
    return iVar2;
  }
LAB_0c220916:
  func_0x0c124180(0x2cb3ea14,0x24f);
  return -0xb;
}


