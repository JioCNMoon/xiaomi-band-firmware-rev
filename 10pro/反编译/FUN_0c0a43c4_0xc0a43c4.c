// FUN_0c0a43c4 @ 0xc0a43c4  (thumb)

void FUN_0c0a43c4(int *param_1)

{
  undefined2 uVar1;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar2;
  
  if (*param_1 == 0x5f5f4654) {
    param_1[1] = 0x1c056e15;
    return;
  }
  FUN_0c0a9fa0(3,0x2cb38630,0x47,0x2cce5134,0x2cb34b24,0x2cb38608,0x2cb385f0);
  uVar2 = FUN_0c0a8480();
  uVar1 = (undefined2)uVar2;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  *(undefined2 *)((int)((ulonglong)uVar2 >> 0x20) + 0x30) = uVar1;
  *(int *)(unaff_r6 + unaff_r10) = unaff_r10;
  *(undefined2 *)(unaff_r6 + 0x30) = uVar1;
  FUN_0c07ee04(*(undefined4 *)((int)uVar2 + 8));
  return;
}


