// FUN_0c222870 @ 0xc222870  (thumb)

undefined8 FUN_0c222870(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong *in_stack_00000004;
  
  uVar4 = *(uint *)((int)in_stack_00000004 + 4);
  lVar6 = *in_stack_00000004;
  lVar1 = *in_stack_00000004;
  if (uVar4 < 0xfffffff5) {
    lVar1 = *in_stack_00000004;
    if (0x11 < uVar4 + 0xb) {
LAB_0c2228a4:
      uVar3 = (undefined4)lVar1;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
      iVar2 = FUN_0ca9d940(uVar3,iVar5,uVar3,iVar5);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = FUN_0ca9d8f0(uVar3,iVar5,0,0xc1e00000);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = FUN_0ca9d92c(uVar3,iVar5,0xffc00000,0x41dfffff);
      if (iVar2 != 0) {
        return 0x100000000;
      }
      iVar2 = FUN_0ca9d96c(uVar3,iVar5);
      goto LAB_0c22288c;
    }
    if (3 < (int)uVar4) {
      if (uVar4 != 6) goto LAB_0c2228f0;
      return 0x600000000;
    }
  }
  else {
    **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
    lVar6 = lVar1;
  }
  while (iVar2 = (int)lVar6, lVar6 < 0) {
LAB_0c2228f0:
    do {
      lVar6 = FUN_0c2217d4(param_1);
      iVar2 = (int)((ulonglong)lVar6 >> 0x20);
      if (iVar2 == 6) {
        return 0x600000000;
      }
      lVar1 = lVar6;
      if (0x11 < iVar2 + 0xbU) goto LAB_0c2228a4;
    } while (0x3ffffffff < lVar6);
  }
LAB_0c22288c:
  if ((1 < iVar2 - 1U) && (iVar2 != 4)) {
    return 0x100000000;
  }
  return 0x100000001;
}


