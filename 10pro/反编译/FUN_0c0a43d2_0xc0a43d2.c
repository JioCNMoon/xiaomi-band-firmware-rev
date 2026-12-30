// FUN_0c0a43d2 @ 0xc0a43d2  (thumb)

void FUN_0c0a43d2(void)

{
  undefined2 uVar1;
  int unaff_r6;
  int unaff_r10;
  undefined8 uVar2;
  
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


