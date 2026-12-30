// FUN_0c20f6ac @ 0xc20f6ac  (thumb)

undefined8 FUN_0c20f6ac(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  bool bVar4;
  undefined8 uVar5;
  
  if (param_4 == 0xfffffffd) {
    FUN_0c1b8294();
    iVar2 = FUN_0c1e4218();
    if (((iVar2 < 0) || (iVar2 = FUN_0c1e8d40(), iVar2 < 0)) ||
       (uVar5 = FUN_0c1c4928(), (int)((ulonglong)uVar5 >> 0x20) == 6)) {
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
      uVar5 = 0x600000000;
    }
  }
  else {
    if ((0xfffffff4 < param_4) && (iVar2 = *param_1, *param_1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),param_2,param_1);
    }
    uVar5 = ActResBP();
  }
  return uVar5;
}


