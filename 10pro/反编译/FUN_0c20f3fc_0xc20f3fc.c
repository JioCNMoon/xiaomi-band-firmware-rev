// FUN_0c20f3fc @ 0xc20f3fc  (thumb)

undefined8 FUN_0c20f3fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  bool bVar4;
  undefined8 uVar5;
  
  iVar2 = -3;
  if (-1 < param_3 << 0x1a) {
    FUN_0c1b8294();
    iVar2 = FUN_0c1e4218();
    if ((-1 < iVar2) && (iVar2 = FUN_0c1e8d40(), -1 < iVar2)) {
      uVar5 = FUN_0c1c4928();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      param_1 = (undefined4)uVar5;
      if (iVar2 != 6) goto LAB_0c20f080;
    }
    iVar2 = *(int *)(unaff_r6 + 0xe4);
    iVar3 = *(int *)(iVar2 + 4);
    while (bVar4 = unaff_r6 + 0xe0 != iVar2, iVar1 = iVar2, iVar2 = iVar3, bVar4) {
      while (*(char *)(iVar1 + 0x4f) != '\0') {
        bVar4 = iVar2 == unaff_r6 + 0xe0;
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        if (bVar4) goto FUN_0c20f07c;
      }
      FUN_0c1ba660();
      iVar3 = *(int *)(iVar2 + 4);
    }
FUN_0c20f07c:
    param_1 = 0;
    iVar2 = 6;
  }
LAB_0c20f080:
  return CONCAT44(iVar2,param_1);
}


