// FUN_0c362ab4 @ 0xc362ab4  (thumb)

undefined8 FUN_0c362ab4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar4;
  
  uVar4 = FUN_0c1520f8();
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = FUN_0c35c476();
  uVar3 = *(uint *)(unaff_r7 + 4);
  if (iVar1 != 0) {
    if (0xfffffff4 < uVar3) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0c3627a4();
  }
  FUN_0c35baf8();
  (**(code **)(*unaff_r5 + 0x8c))();
  (**(code **)(*unaff_r5 + 0x9c))();
  piVar2 = (int *)FUN_0c35e80c();
  (**(code **)(*piVar2 + 0x48))();
  FUN_0c3a9504();
  return 0x100000001;
}


