// FUN_0c362a74 @ 0xc362a74  (thumb)

undefined8 FUN_0c362a74(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  if (in_CY && !in_ZR) {
    *unaff_r9 = *unaff_r9 + 1;
  }
  FUN_0c3627a4();
  (**(code **)(*unaff_r5 + 0x8c))();
  FUN_0c35baf8();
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


