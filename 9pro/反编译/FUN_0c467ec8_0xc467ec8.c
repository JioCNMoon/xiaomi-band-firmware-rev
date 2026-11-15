//  @ 0xc467ec8  (thumb)

void FUN_0c467ec8(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  undefined8 uVar7;
  longlong lVar8;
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
  
  *(undefined2 *)(param_3 + 6) = param_4;
  uVar7 = func_0x0c48632c(param_1,param_2,0,0x40c38800);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41f00000);
  lVar8 = func_0x0c486aa4();
  iVar4 = (int)lVar8;
  if (lVar8 < 0x100000000) {
    if (lVar8 < -0x100000000) {
      iVar4 = 0;
    }
    if (lVar8 < 0) {
      iVar4 = -iVar4;
      unaff_r6 = unaff_r6 ^ 0x8000;
    }
    uVar6 = (undefined2)iVar4;
    uVar2 = (short)((uint)iVar4 >> 0x10);
  }
  else {
    uVar6 = 0xffff;
    uVar2 = uVar6;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0xc) = uVar6;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 10) = uVar2;
  uVar7 = func_0x0c48632c(in_stack_00000040,in_stack_00000044,0,0x408f4000);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41100000);
  uVar7 = func_0x0c486aa4();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar5 = (uint)uVar7;
  if (iVar4 < (int)(uint)(uVar5 < 0x40000)) {
    if (iVar4 < (int)(uint)(uVar5 == 0)) {
      *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x12) = 0;
      goto LAB_0c467f72;
    }
    uVar2 = (undefined2)uVar7;
    uVar1 = (ushort)(uVar5 >> 5) & 0xf800;
  }
  else {
    uVar1 = 0x1800;
    uVar2 = 0xffff;
  }
  unaff_r6 = uVar1 + unaff_r6;
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x12) = uVar2;
LAB_0c467f72:
  uVar7 = func_0x0c48632c(in_stack_00000030,in_stack_00000034,0,0x40590000);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f00000);
  uVar7 = func_0x0c486aa4();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar4 < (int)(uint)((uint)uVar7 < 0x10000)) {
    if (iVar4 < (int)(uint)((uint)uVar7 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)uVar7;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0xe) = uVar2;
  uVar7 = func_0x0c48632c(in_stack_00000038,in_stack_0000003c,0,0x40590000);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f00000);
  uVar7 = func_0x0c486aa4();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar4 < (int)(uint)((uint)uVar7 < 0x10000)) {
    if (iVar4 < (int)(uint)((uint)uVar7 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)uVar7;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x10) = uVar2;
  uVar7 = func_0x0c48632c(in_stack_00000048,in_stack_0000004c,0,0x40590000);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40f00000);
  lVar8 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar8 >> 0x20) < (int)(uint)((uint)lVar8 < 0x10000)) {
    if (lVar8 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)lVar8;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x14) = uVar2;
  uVar7 = func_0x0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41f00000);
  lVar8 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar8 >> 0x20) < -1) {
    lVar8 = -0x100000000;
  }
  uVar3 = (undefined4)lVar8;
  if (0xffffffff < lVar8) {
    uVar3 = 0xffffffff;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x18) = (short)uVar3;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x16) =
       (short)((uint)uVar3 >> 0x10);
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r5 + (uint)uVar1 * 0x1c + 0x1a) = unaff_r6;
  return;
}


