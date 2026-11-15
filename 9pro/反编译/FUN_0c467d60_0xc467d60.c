//  @ 0xc467d60  (thumb)

void FUN_0c467d60(void)

{
  longlong lVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 in_r3;
  undefined2 uVar7;
  int unaff_r4;
  undefined2 *unaff_r5;
  short sVar8;
  ushort uVar9;
  undefined4 unaff_r6;
  short sVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  *unaff_r5 = in_r3;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  uVar11 = func_0x0c48632c(in_stack_00000018,in_stack_0000001c,0,0x40568000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x42400000);
  lVar12 = func_0x0c486aa4();
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  sVar10 = 0x1f;
  if (iVar5 < 0x20) {
    lVar1 = lVar12;
    if (iVar5 == -0x21 || iVar5 + 0x21 < 0 != SCARRY4(iVar5,0x21)) {
      lVar1 = -0x2000000000;
    }
    sVar10 = (short)((ulonglong)lVar1 >> 0x20);
    if (lVar12 < 0) {
      iVar5 = -(int)lVar1;
      sVar10 = (0x2000 - sVar10) - (ushort)((int)lVar1 != 0);
      uVar3 = (undefined2)iVar5;
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
    }
    else {
      uVar3 = (undefined2)lVar1;
      uVar7 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar7 = 0xffff;
    uVar3 = 0xffff;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 2] = uVar3;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 1] = uVar7;
  uVar11 = func_0x0c48632c(in_stack_00000020,in_stack_00000024,0,0x40668000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x42500000);
  lVar12 = func_0x0c486aa4();
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  if (iVar5 < 0x40) {
    lVar1 = lVar12;
    if (iVar5 == -0x41 || iVar5 + 0x41 < 0 != SCARRY4(iVar5,0x41)) {
      lVar1 = -0x4000000000;
    }
    if (lVar12 < 0) {
      iVar5 = -(int)lVar1;
      sVar10 = sVar10 + 0x4000;
      sVar8 = (-(short)((ulonglong)lVar1 >> 0x20) - (ushort)((int)lVar1 != 0)) * 0x20;
      uVar3 = (undefined2)iVar5;
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
    }
    else {
      sVar8 = (short)(((uint)((ulonglong)lVar1 >> 0x20) & 0x7ff) << 5);
      uVar3 = (undefined2)lVar1;
      uVar7 = (undefined2)((ulonglong)lVar1 >> 0x10);
    }
  }
  else {
    uVar7 = 0xffff;
    sVar8 = 0x7e0;
    uVar3 = 0xffff;
  }
  uVar9 = sVar8 + sVar10;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 4] = uVar3;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 3] = uVar7;
  uVar11 = func_0x0c48632c(in_stack_00000028,in_stack_0000002c,0,0x40c38800);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x41f00000);
  lVar12 = func_0x0c486aa4();
  iVar5 = (int)lVar12;
  if (lVar12 < 0x100000000) {
    if (lVar12 < -0x100000000) {
      iVar5 = 0;
    }
    if (lVar12 < 0) {
      iVar5 = -iVar5;
      uVar9 = uVar9 ^ 0x8000;
    }
    uVar7 = (undefined2)iVar5;
    uVar3 = (short)((uint)iVar5 >> 0x10);
  }
  else {
    uVar7 = 0xffff;
    uVar3 = uVar7;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 6] = uVar7;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 5] = uVar3;
  uVar11 = func_0x0c48632c(in_stack_00000040,in_stack_00000044,0,0x408f4000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x41100000);
  uVar11 = func_0x0c486aa4();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar6 = (uint)uVar11;
  if (iVar5 < (int)(uint)(uVar6 < 0x40000)) {
    if (iVar5 < (int)(uint)(uVar6 == 0)) {
      unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 9] = 0;
      goto LAB_0c467f72;
    }
    uVar3 = (undefined2)uVar11;
    uVar2 = (ushort)(uVar6 >> 5) & 0xf800;
  }
  else {
    uVar2 = 0x1800;
    uVar3 = 0xffff;
  }
  uVar9 = uVar2 + uVar9;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 9] = uVar3;
LAB_0c467f72:
  uVar11 = func_0x0c48632c(in_stack_00000030,in_stack_00000034,0,0x40590000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f00000);
  uVar11 = func_0x0c486aa4();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar5 < (int)(uint)((uint)uVar11 < 0x10000)) {
    if (iVar5 < (int)(uint)((uint)uVar11 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar11;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 7] = uVar3;
  uVar11 = func_0x0c48632c(in_stack_00000038,in_stack_0000003c,0,0x40590000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f00000);
  uVar11 = func_0x0c486aa4();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar5 < (int)(uint)((uint)uVar11 < 0x10000)) {
    if (iVar5 < (int)(uint)((uint)uVar11 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)uVar11;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 8] = uVar3;
  uVar11 = func_0x0c48632c(in_stack_00000048,in_stack_0000004c,0,0x40590000);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f00000);
  lVar12 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar12 >> 0x20) < (int)(uint)((uint)lVar12 < 0x10000)) {
    if (lVar12 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined2)lVar12;
    }
  }
  else {
    uVar3 = 0xffff;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 10] = uVar3;
  uVar11 = func_0x0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x41f00000);
  lVar12 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar12 >> 0x20) < -1) {
    lVar12 = -0x100000000;
  }
  uVar4 = (undefined4)lVar12;
  if (0xffffffff < lVar12) {
    uVar4 = 0xffffffff;
  }
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 0xc] = (short)uVar4;
  unaff_r5[(uint)*(ushort *)(unaff_r4 + 0x12) * 0xe + 0xb] = (short)((uint)uVar4 >> 0x10);
  uVar2 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar2 + 1;
  unaff_r5[(uint)uVar2 * 0xe + 0xd] = uVar9;
  return;
}


