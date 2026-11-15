//  @ 0xc467f82  (thumb)

void FUN_0c467f82(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  func_0x0c4860d8();
  uVar5 = func_0x0c486aa4();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 < (int)(uint)((uint)uVar5 < 0x10000)) {
    if (iVar4 < (int)(uint)((uint)uVar5 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)uVar5;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0xe) = uVar2;
  uVar5 = func_0x0c48632c(in_stack_00000038,in_stack_0000003c,0,0x40590000);
  func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40f00000);
  uVar5 = func_0x0c486aa4();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 < (int)(uint)((uint)uVar5 < 0x10000)) {
    if (iVar4 < (int)(uint)((uint)uVar5 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)uVar5;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x10) = uVar2;
  uVar5 = func_0x0c48632c(in_stack_00000048,in_stack_0000004c,0,0x40590000);
  func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40f00000);
  lVar6 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < 0x10000)) {
    if (lVar6 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)lVar6;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x14) = uVar2;
  uVar5 = func_0x0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x41f00000);
  lVar6 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar6 >> 0x20) < -1) {
    lVar6 = -0x100000000;
  }
  uVar3 = (undefined4)lVar6;
  if (0xffffffff < lVar6) {
    uVar3 = 0xffffffff;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x18) = (short)uVar3;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x16) =
       (short)((uint)uVar3 >> 0x10);
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(undefined2 *)(unaff_r5 + (uint)uVar1 * 0x1c + 0x1a) = unaff_r6;
  return;
}


