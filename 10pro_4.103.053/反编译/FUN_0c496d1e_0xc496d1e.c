// FUN_0c496d1e @ 0xc496d1e  (thumb)

void FUN_0c496d1e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  
  if ((*(int *)(unaff_r4 + 0xc0) != *(int *)(unaff_r4 + 0xbc)) &&
     (FUN_0c496348(), *(char *)(unaff_r4 + 0xe5) == '\0')) {
    if ((*(char *)(unaff_r4 + 0x11b) != '\0') &&
       (8 < (uint)(*(int *)(unaff_r4 + 0xc0) - *(int *)(unaff_r4 + 0xbc)))) {
      FUN_0c496078();
    }
    iVar1 = FUN_0c495cfc();
    iVar2 = func_0x0c596478(*(undefined4 *)(unaff_r4 + 0x124));
    if ((iVar1 < iVar2) && (0 < iVar2)) {
      iVar4 = 0;
      do {
        while (uVar3 = func_0x0c597210(*(undefined4 *)(unaff_r4 + 0x124),iVar4), iVar1 == iVar4) {
          iVar4 = iVar1 + 1;
          func_0x0c596678(uVar3,1);
          if (iVar2 == iVar4) goto LAB_0c496d88;
        }
        iVar4 = iVar4 + 1;
        func_0x0c595f40();
      } while (iVar2 != iVar4);
    }
LAB_0c496d88:
    iVar1 = FUN_0c495cfc();
    if (iVar1 != *(int *)(unaff_r4 + 0xe0)) {
      *(float *)(unaff_r4 + 0x170) = *(float *)(unaff_r4 + 0x170) * 0.5;
      *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) * 0.5;
    }
  }
  return;
}


