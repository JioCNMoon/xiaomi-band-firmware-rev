// FUN_0c77ab34 @ 0xc77ab34  (thumb)

void FUN_0c77ab34(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *unaff_r5;
  undefined4 *unaff_r6;
  
  if (((int)((uint)*(ushort *)(*(int *)*unaff_r6 + 6) << 0x1f) < 0) &&
     (iVar2 = FUN_0c77be00(), iVar2 != 0)) {
    uVar1 = *unaff_r5;
    *(undefined2 *)(iVar2 + 0xe) = 3;
    *(undefined2 *)(iVar2 + 0x10) = uVar1;
    unaff_r5[0x1a] = 0x30;
    FUN_0c77c2d8(1,iVar2,*(undefined4 *)(iVar2 + 8),0);
    FUN_0c72a0f0(0x2cc82f88,*unaff_r5);
  }
  FUN_0c745b38();
  return;
}


