//  @ 0xc3690e4  (thumb)

void FUN_0c3690e4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 100) == 0) {
    func_0x0c35e5e0(3,0x2c71397f,0x2c71396e,0x24d);
  }
  else {
    func_0x0c094f54(param_1 + 0xc0);
    func_0x0c07813e(auStack_40,param_2);
    uStack_34 = *param_3;
    iStack_30 = param_3[1];
    if (iStack_30 != 0) {
      piVar7 = (int *)(iStack_30 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    uVar8 = *(uint *)(param_1 + 0xb8);
    uVar3 = *(uint *)(param_1 + 0xbc);
    uStack_2c = param_4;
    if (uVar3 <= uVar8) goto LAB_0c3691b0;
    if (uVar8 != 0) {
      func_0x0c46974e(uVar8,auStack_40);
      *(undefined4 *)(uVar8 + 0xc) = uStack_34;
      *(int *)(uVar8 + 0x10) = iStack_30;
      uStack_34 = 0;
      iStack_30 = 0;
      *(undefined4 *)(uVar8 + 0x14) = uStack_2c;
    }
    *(uint *)(param_1 + 0xb8) = uVar8 + 0x18;
    while( true ) {
      func_0x0c4697f6(auStack_40);
      func_0x0c094f70(param_1 + 0xc0);
      iVar4 = func_0x0c09ba60(param_1 + 0x74);
      if (iVar4 == 0) break;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c71396e,0x256,0x2c713a29,0x2c7139ba,0x2c5e8ede,0x2c7139af);
      uVar3 = func_0x0c064b8a(0x2c71199a,0x256,0);
LAB_0c3691b0:
      iVar4 = *(int *)(param_1 + 0xb4);
      uVar11 = CONCAT44(0xaaaaaaa,uVar3);
      uVar3 = ((int)(uVar8 - iVar4) >> 3) * -0x55555555 + 1;
      if (0xaaaaaaa < uVar3) {
        uVar11 = func_0x0c064b80();
      }
      uVar5 = (int)uVar11 - iVar4;
      uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((uVar5 < 0x7fffffe1) && (uVar8 = ((int)uVar5 >> 3) * 0x55555556, uVar8 < uVar3)) {
        uVar8 = uVar3;
      }
      func_0x0c471064(&iStack_54,uVar8);
      iVar4 = iStack_4c;
      if (iStack_4c != 0) {
        func_0x0c46974e(iStack_4c,auStack_40);
        *(undefined4 *)(iVar4 + 0xc) = uStack_34;
        *(int *)(iVar4 + 0x10) = iStack_30;
        uStack_34 = 0;
        iStack_30 = 0;
        *(undefined4 *)(iVar4 + 0x14) = uStack_2c;
      }
      iVar10 = *(int *)(param_1 + 0xb4);
      iVar9 = *(int *)(param_1 + 0xb8);
      iStack_4c = iVar4 + 0x18;
      while (iVar2 = iStack_50, iVar10 != iVar9) {
        iVar6 = iStack_50 + -0x18;
        func_0x0c46974e(iVar6,iVar9 + -0x18);
        *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(iVar9 + -0xc);
        *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(iVar9 + -8);
        *(undefined4 *)(iVar9 + -0xc) = 0;
        *(undefined4 *)(iVar9 + -8) = 0;
        *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(iVar9 + -4);
        iVar9 = iVar9 + -0x18;
        iStack_50 = iVar6;
      }
      iStack_4c = *(int *)(param_1 + 0xb8);
      iVar9 = *(int *)(param_1 + 0xb4);
      *(int *)(param_1 + 0xb8) = iVar4 + 0x18;
      uVar8 = *(uint *)(param_1 + 0xbc);
      *(int *)(param_1 + 0xb4) = iStack_50;
      *(uint *)(param_1 + 0xbc) = uStack_48;
      iStack_54 = iVar9;
      iStack_50 = iVar9;
      uStack_48 = uVar8;
      while (iStack_4c != iVar9) {
        iStack_4c = iStack_4c + -0x18;
        func_0x0c4697f6();
      }
      if (iVar9 != 0) {
        func_0x0c4908d4(iVar9,uVar8 - iVar9);
      }
    }
  }
  return;
}


