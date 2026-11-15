//  @ 0xc468066  (thumb)

void FUN_0c468066(undefined2 param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x10) = param_1;
  uVar4 = func_0x0c48632c(in_stack_00000048,in_stack_0000004c,0,0x40590000);
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40f00000);
  lVar5 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar5 >> 0x20) < (int)(uint)((uint)lVar5 < 0x10000)) {
    if (lVar5 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)lVar5;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x14) = uVar2;
  uVar4 = func_0x0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41f00000);
  lVar5 = func_0x0c486aa4();
  if ((int)((ulonglong)lVar5 >> 0x20) < -1) {
    lVar5 = -0x100000000;
  }
  uVar3 = (undefined4)lVar5;
  if (0xffffffff < lVar5) {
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


